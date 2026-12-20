"""Add the LAN and shared-storage permissions to the pinned APK manifest."""
from struct import pack, unpack_from, pack_into

PERMISSIONS = (
    "android.permission.INTERNET",
    "android.permission.MANAGE_EXTERNAL_STORAGE",
    "android.permission.WRITE_EXTERNAL_STORAGE",
)


def add_permissions(data, version_name):
    chunks = []
    names = None
    ids = None
    offset = 8
    while offset < len(data):
        kind, header, size = unpack_from("<HHI", data, offset)
        chunk = bytes(data[offset:offset + size])
        if kind == 1:
            count, styles, flags, start, _ = unpack_from("<IIIII", chunk, 8)
            assert not styles and not flags & 0x100
            names = []
            for index in range(count):
                pos = start + unpack_from("<I", chunk, header + index * 4)[0]
                length = unpack_from("<H", chunk, pos)[0]
                assert length < 0x8000
                names.append(chunk[pos + 2:pos + 2 + length * 2].decode("utf-16le"))
        elif kind == 0x0180:
            ids = list(unpack_from(f"<{(size - header) // 4}I", chunk, header))
        chunks.append((kind, chunk))
        offset += size
    assert names is not None and ids is not None and offset == len(data)
    assert names.count("0.5.2") == 1
    names[names.index("0.5.2")] = version_name

    legacy = len(names)
    names.append("requestLegacyExternalStorage")
    ids.extend([0] * (legacy - len(ids)))
    ids.append(0x01010603)
    tag = len(names)
    names.extend(("uses-permission", *PERMISSIONS))
    offsets = []
    strings = bytearray()
    for name in names:
        encoded = name.encode("utf-16le")
        offsets.append(len(strings))
        strings += pack("<H", len(encoded) // 2) + encoded + b"\0\0"
    while len(strings) % 4:
        strings += b"\0"
    start = 28 + 4 * len(names)
    pool = (pack("<HHI", 1, 28, start + len(strings)) + pack("<IIIII", len(names), 0, 0, start, 0)
            + pack(f"<{len(names)}I", *offsets) + strings)

    uri = names.index("http://schemas.android.com/apk/res/android")
    name_attr = names.index("name")
    permissions = bytearray()
    for index in range(tag + 1, len(names)):
        permissions += pack("<HHIII", 0x102, 16, 56, 1, 0xffffffff)
        permissions += pack("<IIHHHHHH", 0xffffffff, tag, 20, 20, 1, 0, 0, 0)
        permissions += pack("<IIIHBBI", uri, name_attr, index, 8, 0, 3, index)
        permissions += pack("<HHIIIII", 0x103, 16, 24, 1, 0xffffffff, 0xffffffff, tag)

    body = bytearray()
    inserted = False
    for kind, chunk in chunks:
        if kind == 1:
            chunk = pool
        if kind == 0x0180:
            chunk = pack("<HHI", kind, 8, 8 + 4 * len(ids)) + pack(f"<{len(ids)}I", *ids)
        if kind == 0x102 and names[unpack_from("<I", chunk, 20)[0]] == "application":
            assert not inserted
            body += permissions
            inserted = True
            start, stride, count = unpack_from("<HHH", chunk, 24)
            assert stride == 20 and (16 + start + count * stride) == len(chunk)
            chunk = bytearray(chunk)
            attribute = pack("<IIIHBBI", uri, legacy, 0xffffffff, 8, 0, 0x12, 0xffffffff)
            chunk += attribute
            pack_into("<I", chunk, 4, len(chunk))
            pack_into("<H", chunk, 28, count + 1)
        body += chunk
    assert inserted
    return pack("<HHI", 3, 8, 8 + len(body)) + body

