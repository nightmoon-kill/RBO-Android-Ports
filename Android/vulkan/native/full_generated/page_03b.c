/* Generated native EX3 code. No runtime x86 decoder. */
#include "full_semantics.h"
#include "full_math.h"
unsigned full_page_03b(unsigned budget,uint32_t stop){
unsigned n=0;goto dispatch;dispatch: if(n==budget||cpu.eip==stop)return n;switch(cpu.eip){
case 0x0043c000u:goto L0043c000;
case 0x0043c004u:goto L0043c004;
case 0x0043c009u:goto L0043c009;
case 0x0043c00eu:goto L0043c00e;
case 0x0043c011u:goto L0043c011;
case 0x0043c016u:goto L0043c016;
case 0x0043c018u:goto L0043c018;
case 0x0043c01au:goto L0043c01a;
case 0x0043c01fu:goto L0043c01f;
case 0x0043c022u:goto L0043c022;
case 0x0043c024u:goto L0043c024;
case 0x0043c025u:goto L0043c025;
case 0x0043c027u:goto L0043c027;
case 0x0043c02cu:goto L0043c02c;
case 0x0043c02du:goto L0043c02d;
case 0x0043c032u:goto L0043c032;
case 0x0043c033u:goto L0043c033;
case 0x0043c038u:goto L0043c038;
case 0x0043c03bu:goto L0043c03b;
case 0x0043c03cu:goto L0043c03c;
case 0x0043c041u:goto L0043c041;
case 0x0043c042u:goto L0043c042;
case 0x0043c047u:goto L0043c047;
case 0x0043c048u:goto L0043c048;
case 0x0043c04du:goto L0043c04d;
case 0x0043c050u:goto L0043c050;
case 0x0043c051u:goto L0043c051;
case 0x0043c052u:goto L0043c052;
case 0x0043c053u:goto L0043c053;
case 0x0043c054u:goto L0043c054;
case 0x0043c055u:goto L0043c055;
case 0x0043c056u:goto L0043c056;
case 0x0043c057u:goto L0043c057;
case 0x0043c058u:goto L0043c058;
case 0x0043c059u:goto L0043c059;
case 0x0043c05au:goto L0043c05a;
case 0x0043c05bu:goto L0043c05b;
case 0x0043c05cu:goto L0043c05c;
case 0x0043c05du:goto L0043c05d;
case 0x0043c05eu:goto L0043c05e;
case 0x0043c05fu:goto L0043c05f;
case 0x0043c060u:goto L0043c060;
case 0x0043c065u:goto L0043c065;
case 0x0043c068u:goto L0043c068;
case 0x0043c06au:goto L0043c06a;
case 0x0043c06bu:goto L0043c06b;
case 0x0043c06du:goto L0043c06d;
case 0x0043c077u:goto L0043c077;
case 0x0043c079u:goto L0043c079;
case 0x0043c07eu:goto L0043c07e;
case 0x0043c080u:goto L0043c080;
case 0x0043c085u:goto L0043c085;
case 0x0043c08au:goto L0043c08a;
case 0x0043c08cu:goto L0043c08c;
case 0x0043c091u:goto L0043c091;
case 0x0043c093u:goto L0043c093;
case 0x0043c098u:goto L0043c098;
case 0x0043c09du:goto L0043c09d;
case 0x0043c0a2u:goto L0043c0a2;
case 0x0043c0a7u:goto L0043c0a7;
case 0x0043c0acu:goto L0043c0ac;
case 0x0043c0b1u:goto L0043c0b1;
case 0x0043c0b6u:goto L0043c0b6;
case 0x0043c0b9u:goto L0043c0b9;
case 0x0043c0bau:goto L0043c0ba;
case 0x0043c0bbu:goto L0043c0bb;
case 0x0043c0bcu:goto L0043c0bc;
case 0x0043c0bdu:goto L0043c0bd;
case 0x0043c0beu:goto L0043c0be;
case 0x0043c0bfu:goto L0043c0bf;
case 0x0043c0c0u:goto L0043c0c0;
case 0x0043c0c5u:goto L0043c0c5;
case 0x0043c0c8u:goto L0043c0c8;
case 0x0043c0cau:goto L0043c0ca;
case 0x0043c0cfu:goto L0043c0cf;
case 0x0043c0d0u:goto L0043c0d0;
case 0x0043c0d2u:goto L0043c0d2;
case 0x0043c0d4u:goto L0043c0d4;
case 0x0043c0d6u:goto L0043c0d6;
case 0x0043c0d7u:goto L0043c0d7;
case 0x0043c0dcu:goto L0043c0dc;
case 0x0043c0e1u:goto L0043c0e1;
case 0x0043c0e2u:goto L0043c0e2;
case 0x0043c0e3u:goto L0043c0e3;
case 0x0043c0e4u:goto L0043c0e4;
case 0x0043c0e5u:goto L0043c0e5;
case 0x0043c0e6u:goto L0043c0e6;
case 0x0043c0e7u:goto L0043c0e7;
case 0x0043c0e8u:goto L0043c0e8;
case 0x0043c0e9u:goto L0043c0e9;
case 0x0043c0eau:goto L0043c0ea;
case 0x0043c0ebu:goto L0043c0eb;
case 0x0043c0ecu:goto L0043c0ec;
case 0x0043c0edu:goto L0043c0ed;
case 0x0043c0eeu:goto L0043c0ee;
case 0x0043c0efu:goto L0043c0ef;
case 0x0043c0f0u:goto L0043c0f0;
case 0x0043c0f1u:goto L0043c0f1;
case 0x0043c0f3u:goto L0043c0f3;
case 0x0043c0f4u:goto L0043c0f4;
case 0x0043c0f9u:goto L0043c0f9;
case 0x0043c0fcu:goto L0043c0fc;
case 0x0043c0ffu:goto L0043c0ff;
case 0x0043c101u:goto L0043c101;
case 0x0043c102u:goto L0043c102;
case 0x0043c107u:goto L0043c107;
case 0x0043c10au:goto L0043c10a;
case 0x0043c10bu:goto L0043c10b;
case 0x0043c10eu:goto L0043c10e;
case 0x0043c110u:goto L0043c110;
case 0x0043c111u:goto L0043c111;
case 0x0043c112u:goto L0043c112;
case 0x0043c113u:goto L0043c113;
case 0x0043c114u:goto L0043c114;
case 0x0043c115u:goto L0043c115;
case 0x0043c116u:goto L0043c116;
case 0x0043c117u:goto L0043c117;
case 0x0043c118u:goto L0043c118;
case 0x0043c119u:goto L0043c119;
case 0x0043c11au:goto L0043c11a;
case 0x0043c11bu:goto L0043c11b;
case 0x0043c11cu:goto L0043c11c;
case 0x0043c11du:goto L0043c11d;
case 0x0043c11eu:goto L0043c11e;
case 0x0043c11fu:goto L0043c11f;
case 0x0043c120u:goto L0043c120;
case 0x0043c121u:goto L0043c121;
case 0x0043c123u:goto L0043c123;
case 0x0043c124u:goto L0043c124;
case 0x0043c129u:goto L0043c129;
case 0x0043c12cu:goto L0043c12c;
case 0x0043c12fu:goto L0043c12f;
case 0x0043c131u:goto L0043c131;
case 0x0043c132u:goto L0043c132;
case 0x0043c137u:goto L0043c137;
case 0x0043c13cu:goto L0043c13c;
case 0x0043c13du:goto L0043c13d;
case 0x0043c13eu:goto L0043c13e;
case 0x0043c143u:goto L0043c143;
case 0x0043c145u:goto L0043c145;
case 0x0043c146u:goto L0043c146;
case 0x0043c14bu:goto L0043c14b;
case 0x0043c14cu:goto L0043c14c;
case 0x0043c14du:goto L0043c14d;
case 0x0043c152u:goto L0043c152;
case 0x0043c154u:goto L0043c154;
case 0x0043c155u:goto L0043c155;
case 0x0043c15au:goto L0043c15a;
case 0x0043c15bu:goto L0043c15b;
case 0x0043c15cu:goto L0043c15c;
case 0x0043c161u:goto L0043c161;
case 0x0043c164u:goto L0043c164;
case 0x0043c165u:goto L0043c165;
case 0x0043c168u:goto L0043c168;
case 0x0043c16au:goto L0043c16a;
case 0x0043c16bu:goto L0043c16b;
case 0x0043c16cu:goto L0043c16c;
case 0x0043c16du:goto L0043c16d;
case 0x0043c16eu:goto L0043c16e;
case 0x0043c16fu:goto L0043c16f;
case 0x0043c170u:goto L0043c170;
case 0x0043c172u:goto L0043c172;
case 0x0043c177u:goto L0043c177;
case 0x0043c17au:goto L0043c17a;
case 0x0043c17fu:goto L0043c17f;
case 0x0043c180u:goto L0043c180;
case 0x0043c181u:goto L0043c181;
case 0x0043c183u:goto L0043c183;
case 0x0043c184u:goto L0043c184;
case 0x0043c185u:goto L0043c185;
case 0x0043c186u:goto L0043c186;
case 0x0043c18au:goto L0043c18a;
case 0x0043c18bu:goto L0043c18b;
case 0x0043c18eu:goto L0043c18e;
case 0x0043c190u:goto L0043c190;
case 0x0043c192u:goto L0043c192;
case 0x0043c194u:goto L0043c194;
case 0x0043c195u:goto L0043c195;
case 0x0043c19bu:goto L0043c19b;
case 0x0043c1a0u:goto L0043c1a0;
case 0x0043c1a5u:goto L0043c1a5;
case 0x0043c1aau:goto L0043c1aa;
case 0x0043c1adu:goto L0043c1ad;
case 0x0043c1b3u:goto L0043c1b3;
case 0x0043c1b8u:goto L0043c1b8;
case 0x0043c1bau:goto L0043c1ba;
case 0x0043c1c0u:goto L0043c1c0;
case 0x0043c1c5u:goto L0043c1c5;
case 0x0043c1c8u:goto L0043c1c8;
case 0x0043c1cau:goto L0043c1ca;
case 0x0043c1cfu:goto L0043c1cf;
case 0x0043c1d0u:goto L0043c1d0;
case 0x0043c1d3u:goto L0043c1d3;
case 0x0043c1d5u:goto L0043c1d5;
case 0x0043c1dcu:goto L0043c1dc;
case 0x0043c1e1u:goto L0043c1e1;
case 0x0043c1e4u:goto L0043c1e4;
case 0x0043c1e6u:goto L0043c1e6;
case 0x0043c1e7u:goto L0043c1e7;
case 0x0043c1e9u:goto L0043c1e9;
case 0x0043c1ebu:goto L0043c1eb;
case 0x0043c1f0u:goto L0043c1f0;
case 0x0043c1f2u:goto L0043c1f2;
case 0x0043c1f7u:goto L0043c1f7;
case 0x0043c1f9u:goto L0043c1f9;
case 0x0043c1feu:goto L0043c1fe;
case 0x0043c201u:goto L0043c201;
case 0x0043c206u:goto L0043c206;
case 0x0043c207u:goto L0043c207;
case 0x0043c209u:goto L0043c209;
case 0x0043c20eu:goto L0043c20e;
case 0x0043c210u:goto L0043c210;
case 0x0043c215u:goto L0043c215;
case 0x0043c218u:goto L0043c218;
case 0x0043c21du:goto L0043c21d;
case 0x0043c21eu:goto L0043c21e;
case 0x0043c220u:goto L0043c220;
case 0x0043c225u:goto L0043c225;
case 0x0043c228u:goto L0043c228;
case 0x0043c22du:goto L0043c22d;
case 0x0043c232u:goto L0043c232;
case 0x0043c233u:goto L0043c233;
case 0x0043c235u:goto L0043c235;
case 0x0043c23au:goto L0043c23a;
case 0x0043c23du:goto L0043c23d;
case 0x0043c242u:goto L0043c242;
case 0x0043c244u:goto L0043c244;
case 0x0043c245u:goto L0043c245;
case 0x0043c24au:goto L0043c24a;
case 0x0043c24fu:goto L0043c24f;
case 0x0043c254u:goto L0043c254;
case 0x0043c257u:goto L0043c257;
case 0x0043c259u:goto L0043c259;
case 0x0043c25eu:goto L0043c25e;
case 0x0043c261u:goto L0043c261;
case 0x0043c263u:goto L0043c263;
case 0x0043c264u:goto L0043c264;
case 0x0043c266u:goto L0043c266;
case 0x0043c26bu:goto L0043c26b;
case 0x0043c26du:goto L0043c26d;
case 0x0043c26fu:goto L0043c26f;
case 0x0043c271u:goto L0043c271;
case 0x0043c276u:goto L0043c276;
case 0x0043c279u:goto L0043c279;
case 0x0043c27bu:goto L0043c27b;
case 0x0043c27du:goto L0043c27d;
case 0x0043c282u:goto L0043c282;
case 0x0043c287u:goto L0043c287;
case 0x0043c289u:goto L0043c289;
case 0x0043c28bu:goto L0043c28b;
case 0x0043c290u:goto L0043c290;
case 0x0043c295u:goto L0043c295;
case 0x0043c298u:goto L0043c298;
case 0x0043c29au:goto L0043c29a;
case 0x0043c29fu:goto L0043c29f;
case 0x0043c2a1u:goto L0043c2a1;
case 0x0043c2a3u:goto L0043c2a3;
case 0x0043c2a5u:goto L0043c2a5;
case 0x0043c2aau:goto L0043c2aa;
case 0x0043c2adu:goto L0043c2ad;
case 0x0043c2afu:goto L0043c2af;
case 0x0043c2b1u:goto L0043c2b1;
case 0x0043c2b6u:goto L0043c2b6;
case 0x0043c2bbu:goto L0043c2bb;
case 0x0043c2bdu:goto L0043c2bd;
case 0x0043c2c2u:goto L0043c2c2;
case 0x0043c2c4u:goto L0043c2c4;
case 0x0043c2c9u:goto L0043c2c9;
case 0x0043c2ccu:goto L0043c2cc;
case 0x0043c2d1u:goto L0043c2d1;
case 0x0043c2d4u:goto L0043c2d4;
case 0x0043c2d6u:goto L0043c2d6;
case 0x0043c2dbu:goto L0043c2db;
case 0x0043c2deu:goto L0043c2de;
case 0x0043c2e0u:goto L0043c2e0;
case 0x0043c2e1u:goto L0043c2e1;
case 0x0043c2e7u:goto L0043c2e7;
case 0x0043c2e8u:goto L0043c2e8;
case 0x0043c2eau:goto L0043c2ea;
case 0x0043c2efu:goto L0043c2ef;
case 0x0043c2f2u:goto L0043c2f2;
case 0x0043c2f4u:goto L0043c2f4;
case 0x0043c2f9u:goto L0043c2f9;
case 0x0043c2fbu:goto L0043c2fb;
case 0x0043c300u:goto L0043c300;
case 0x0043c302u:goto L0043c302;
case 0x0043c307u:goto L0043c307;
case 0x0043c30au:goto L0043c30a;
case 0x0043c30fu:goto L0043c30f;
case 0x0043c310u:goto L0043c310;
case 0x0043c312u:goto L0043c312;
case 0x0043c317u:goto L0043c317;
case 0x0043c318u:goto L0043c318;
case 0x0043c31au:goto L0043c31a;
case 0x0043c31fu:goto L0043c31f;
case 0x0043c321u:goto L0043c321;
case 0x0043c326u:goto L0043c326;
case 0x0043c329u:goto L0043c329;
case 0x0043c32eu:goto L0043c32e;
case 0x0043c32fu:goto L0043c32f;
case 0x0043c334u:goto L0043c334;
case 0x0043c335u:goto L0043c335;
case 0x0043c337u:goto L0043c337;
case 0x0043c339u:goto L0043c339;
case 0x0043c33cu:goto L0043c33c;
case 0x0043c33fu:goto L0043c33f;
case 0x0043c340u:goto L0043c340;
case 0x0043c345u:goto L0043c345;
case 0x0043c34au:goto L0043c34a;
case 0x0043c34cu:goto L0043c34c;
case 0x0043c352u:goto L0043c352;
case 0x0043c357u:goto L0043c357;
case 0x0043c35cu:goto L0043c35c;
case 0x0043c361u:goto L0043c361;
case 0x0043c366u:goto L0043c366;
case 0x0043c368u:goto L0043c368;
case 0x0043c36eu:goto L0043c36e;
case 0x0043c373u:goto L0043c373;
case 0x0043c376u:goto L0043c376;
case 0x0043c37cu:goto L0043c37c;
case 0x0043c37du:goto L0043c37d;
case 0x0043c383u:goto L0043c383;
case 0x0043c384u:goto L0043c384;
case 0x0043c38au:goto L0043c38a;
case 0x0043c38cu:goto L0043c38c;
case 0x0043c391u:goto L0043c391;
case 0x0043c393u:goto L0043c393;
case 0x0043c398u:goto L0043c398;
case 0x0043c39bu:goto L0043c39b;
case 0x0043c3a0u:goto L0043c3a0;
case 0x0043c3a3u:goto L0043c3a3;
case 0x0043c3a5u:goto L0043c3a5;
case 0x0043c3a6u:goto L0043c3a6;
case 0x0043c3acu:goto L0043c3ac;
case 0x0043c3aeu:goto L0043c3ae;
case 0x0043c3b3u:goto L0043c3b3;
case 0x0043c3b5u:goto L0043c3b5;
case 0x0043c3bau:goto L0043c3ba;
case 0x0043c3bdu:goto L0043c3bd;
case 0x0043c3beu:goto L0043c3be;
case 0x0043c3c0u:goto L0043c3c0;
case 0x0043c3c1u:goto L0043c3c1;
case 0x0043c3c3u:goto L0043c3c3;
case 0x0043c3c4u:goto L0043c3c4;
case 0x0043c3c6u:goto L0043c3c6;
case 0x0043c3cbu:goto L0043c3cb;
case 0x0043c3ccu:goto L0043c3cc;
case 0x0043c3ceu:goto L0043c3ce;
case 0x0043c3d3u:goto L0043c3d3;
case 0x0043c3d6u:goto L0043c3d6;
case 0x0043c3dbu:goto L0043c3db;
case 0x0043c3dcu:goto L0043c3dc;
case 0x0043c3deu:goto L0043c3de;
case 0x0043c3e3u:goto L0043c3e3;
case 0x0043c3e6u:goto L0043c3e6;
case 0x0043c3ebu:goto L0043c3eb;
case 0x0043c3ecu:goto L0043c3ec;
case 0x0043c3eeu:goto L0043c3ee;
case 0x0043c3f3u:goto L0043c3f3;
case 0x0043c3f6u:goto L0043c3f6;
case 0x0043c3fbu:goto L0043c3fb;
case 0x0043c3fcu:goto L0043c3fc;
case 0x0043c401u:goto L0043c401;
case 0x0043c406u:goto L0043c406;
case 0x0043c409u:goto L0043c409;
case 0x0043c40bu:goto L0043c40b;
case 0x0043c40du:goto L0043c40d;
case 0x0043c412u:goto L0043c412;
case 0x0043c415u:goto L0043c415;
case 0x0043c41au:goto L0043c41a;
case 0x0043c41bu:goto L0043c41b;
case 0x0043c420u:goto L0043c420;
case 0x0043c423u:goto L0043c423;
case 0x0043c425u:goto L0043c425;
case 0x0043c426u:goto L0043c426;
case 0x0043c42bu:goto L0043c42b;
case 0x0043c42eu:goto L0043c42e;
case 0x0043c430u:goto L0043c430;
case 0x0043c431u:goto L0043c431;
case 0x0043c433u:goto L0043c433;
case 0x0043c434u:goto L0043c434;
case 0x0043c439u:goto L0043c439;
case 0x0043c43cu:goto L0043c43c;
case 0x0043c43fu:goto L0043c43f;
case 0x0043c441u:goto L0043c441;
case 0x0043c442u:goto L0043c442;
case 0x0043c447u:goto L0043c447;
case 0x0043c44au:goto L0043c44a;
case 0x0043c44bu:goto L0043c44b;
case 0x0043c44eu:goto L0043c44e;
case 0x0043c450u:goto L0043c450;
case 0x0043c451u:goto L0043c451;
case 0x0043c456u:goto L0043c456;
case 0x0043c457u:goto L0043c457;
case 0x0043c45cu:goto L0043c45c;
case 0x0043c45du:goto L0043c45d;
case 0x0043c462u:goto L0043c462;
case 0x0043c463u:goto L0043c463;
case 0x0043c468u:goto L0043c468;
case 0x0043c46au:goto L0043c46a;
case 0x0043c46cu:goto L0043c46c;
case 0x0043c471u:goto L0043c471;
case 0x0043c476u:goto L0043c476;
case 0x0043c47bu:goto L0043c47b;
case 0x0043c480u:goto L0043c480;
case 0x0043c485u:goto L0043c485;
case 0x0043c48au:goto L0043c48a;
case 0x0043c48fu:goto L0043c48f;
case 0x0043c494u:goto L0043c494;
case 0x0043c497u:goto L0043c497;
case 0x0043c499u:goto L0043c499;
case 0x0043c49bu:goto L0043c49b;
case 0x0043c4a0u:goto L0043c4a0;
case 0x0043c4a5u:goto L0043c4a5;
case 0x0043c4a7u:goto L0043c4a7;
case 0x0043c4acu:goto L0043c4ac;
case 0x0043c4afu:goto L0043c4af;
case 0x0043c4b4u:goto L0043c4b4;
case 0x0043c4b7u:goto L0043c4b7;
case 0x0043c4b9u:goto L0043c4b9;
case 0x0043c4bbu:goto L0043c4bb;
case 0x0043c4c0u:goto L0043c4c0;
case 0x0043c4c3u:goto L0043c4c3;
case 0x0043c4c8u:goto L0043c4c8;
case 0x0043c4cdu:goto L0043c4cd;
case 0x0043c4d2u:goto L0043c4d2;
case 0x0043c4d7u:goto L0043c4d7;
case 0x0043c4dcu:goto L0043c4dc;
case 0x0043c4e1u:goto L0043c4e1;
case 0x0043c4e6u:goto L0043c4e6;
case 0x0043c4e8u:goto L0043c4e8;
case 0x0043c4eau:goto L0043c4ea;
case 0x0043c4ecu:goto L0043c4ec;
case 0x0043c4f1u:goto L0043c4f1;
case 0x0043c4f4u:goto L0043c4f4;
case 0x0043c4f9u:goto L0043c4f9;
case 0x0043c4fbu:goto L0043c4fb;
case 0x0043c4fdu:goto L0043c4fd;
case 0x0043c4ffu:goto L0043c4ff;
case 0x0043c504u:goto L0043c504;
case 0x0043c507u:goto L0043c507;
case 0x0043c50cu:goto L0043c50c;
case 0x0043c50du:goto L0043c50d;
case 0x0043c512u:goto L0043c512;
case 0x0043c513u:goto L0043c513;
case 0x0043c514u:goto L0043c514;
case 0x0043c515u:goto L0043c515;
case 0x0043c518u:goto L0043c518;
case 0x0043c51au:goto L0043c51a;
case 0x0043c51bu:goto L0043c51b;
case 0x0043c51du:goto L0043c51d;
case 0x0043c520u:goto L0043c520;
case 0x0043c522u:goto L0043c522;
case 0x0043c523u:goto L0043c523;
case 0x0043c529u:goto L0043c529;
case 0x0043c52au:goto L0043c52a;
case 0x0043c52bu:goto L0043c52b;
case 0x0043c52cu:goto L0043c52c;
case 0x0043c52du:goto L0043c52d;
case 0x0043c52eu:goto L0043c52e;
case 0x0043c52fu:goto L0043c52f;
case 0x0043c530u:goto L0043c530;
case 0x0043c532u:goto L0043c532;
case 0x0043c537u:goto L0043c537;
case 0x0043c53au:goto L0043c53a;
case 0x0043c53du:goto L0043c53d;
case 0x0043c53fu:goto L0043c53f;
case 0x0043c549u:goto L0043c549;
case 0x0043c54eu:goto L0043c54e;
case 0x0043c54fu:goto L0043c54f;
case 0x0043c551u:goto L0043c551;
case 0x0043c556u:goto L0043c556;
case 0x0043c559u:goto L0043c559;
case 0x0043c55cu:goto L0043c55c;
case 0x0043c55eu:goto L0043c55e;
case 0x0043c563u:goto L0043c563;
case 0x0043c568u:goto L0043c568;
case 0x0043c56du:goto L0043c56d;
case 0x0043c572u:goto L0043c572;
case 0x0043c574u:goto L0043c574;
case 0x0043c576u:goto L0043c576;
case 0x0043c57bu:goto L0043c57b;
case 0x0043c57eu:goto L0043c57e;
case 0x0043c583u:goto L0043c583;
case 0x0043c588u:goto L0043c588;
case 0x0043c589u:goto L0043c589;
case 0x0043c58au:goto L0043c58a;
case 0x0043c58bu:goto L0043c58b;
case 0x0043c58cu:goto L0043c58c;
case 0x0043c58du:goto L0043c58d;
case 0x0043c58eu:goto L0043c58e;
case 0x0043c58fu:goto L0043c58f;
case 0x0043c590u:goto L0043c590;
case 0x0043c595u:goto L0043c595;
case 0x0043c59au:goto L0043c59a;
case 0x0043c59fu:goto L0043c59f;
case 0x0043c5a4u:goto L0043c5a4;
case 0x0043c5a6u:goto L0043c5a6;
case 0x0043c5abu:goto L0043c5ab;
case 0x0043c5acu:goto L0043c5ac;
case 0x0043c5b1u:goto L0043c5b1;
case 0x0043c5b6u:goto L0043c5b6;
case 0x0043c5bbu:goto L0043c5bb;
case 0x0043c5beu:goto L0043c5be;
case 0x0043c5bfu:goto L0043c5bf;
case 0x0043c5c0u:goto L0043c5c0;
case 0x0043c5c5u:goto L0043c5c5;
case 0x0043c5cau:goto L0043c5ca;
case 0x0043c5cfu:goto L0043c5cf;
case 0x0043c5d4u:goto L0043c5d4;
case 0x0043c5d5u:goto L0043c5d5;
case 0x0043c5d6u:goto L0043c5d6;
case 0x0043c5d7u:goto L0043c5d7;
case 0x0043c5d8u:goto L0043c5d8;
case 0x0043c5d9u:goto L0043c5d9;
case 0x0043c5dau:goto L0043c5da;
case 0x0043c5dbu:goto L0043c5db;
case 0x0043c5dcu:goto L0043c5dc;
case 0x0043c5ddu:goto L0043c5dd;
case 0x0043c5deu:goto L0043c5de;
case 0x0043c5dfu:goto L0043c5df;
case 0x0043c5e0u:goto L0043c5e0;
case 0x0043c5e5u:goto L0043c5e5;
case 0x0043c5eau:goto L0043c5ea;
case 0x0043c5ebu:goto L0043c5eb;
case 0x0043c5ecu:goto L0043c5ec;
case 0x0043c5edu:goto L0043c5ed;
case 0x0043c5eeu:goto L0043c5ee;
case 0x0043c5efu:goto L0043c5ef;
case 0x0043c5f0u:goto L0043c5f0;
case 0x0043c5f5u:goto L0043c5f5;
case 0x0043c5fau:goto L0043c5fa;
case 0x0043c5ffu:goto L0043c5ff;
case 0x0043c600u:goto L0043c600;
case 0x0043c605u:goto L0043c605;
case 0x0043c60au:goto L0043c60a;
case 0x0043c60bu:goto L0043c60b;
case 0x0043c60cu:goto L0043c60c;
case 0x0043c60du:goto L0043c60d;
case 0x0043c60eu:goto L0043c60e;
case 0x0043c60fu:goto L0043c60f;
case 0x0043c610u:goto L0043c610;
case 0x0043c611u:goto L0043c611;
case 0x0043c616u:goto L0043c616;
case 0x0043c61au:goto L0043c61a;
case 0x0043c61du:goto L0043c61d;
case 0x0043c61fu:goto L0043c61f;
case 0x0043c624u:goto L0043c624;
case 0x0043c629u:goto L0043c629;
case 0x0043c62eu:goto L0043c62e;
case 0x0043c633u:goto L0043c633;
case 0x0043c638u:goto L0043c638;
case 0x0043c63du:goto L0043c63d;
case 0x0043c642u:goto L0043c642;
case 0x0043c645u:goto L0043c645;
case 0x0043c647u:goto L0043c647;
case 0x0043c64cu:goto L0043c64c;
case 0x0043c651u:goto L0043c651;
case 0x0043c654u:goto L0043c654;
case 0x0043c656u:goto L0043c656;
case 0x0043c65bu:goto L0043c65b;
case 0x0043c660u:goto L0043c660;
case 0x0043c665u:goto L0043c665;
case 0x0043c66au:goto L0043c66a;
case 0x0043c66du:goto L0043c66d;
case 0x0043c66eu:goto L0043c66e;
case 0x0043c670u:goto L0043c670;
case 0x0043c675u:goto L0043c675;
case 0x0043c67au:goto L0043c67a;
case 0x0043c67fu:goto L0043c67f;
case 0x0043c684u:goto L0043c684;
case 0x0043c686u:goto L0043c686;
case 0x0043c68bu:goto L0043c68b;
case 0x0043c68cu:goto L0043c68c;
case 0x0043c68du:goto L0043c68d;
case 0x0043c68eu:goto L0043c68e;
case 0x0043c68fu:goto L0043c68f;
case 0x0043c690u:goto L0043c690;
case 0x0043c692u:goto L0043c692;
case 0x0043c697u:goto L0043c697;
case 0x0043c69au:goto L0043c69a;
case 0x0043c69fu:goto L0043c69f;
case 0x0043c6a0u:goto L0043c6a0;
case 0x0043c6a1u:goto L0043c6a1;
case 0x0043c6a5u:goto L0043c6a5;
case 0x0043c6a7u:goto L0043c6a7;
case 0x0043c6a8u:goto L0043c6a8;
case 0x0043c6aau:goto L0043c6aa;
case 0x0043c6afu:goto L0043c6af;
case 0x0043c6b1u:goto L0043c6b1;
case 0x0043c6b6u:goto L0043c6b6;
case 0x0043c6bbu:goto L0043c6bb;
case 0x0043c6c0u:goto L0043c6c0;
case 0x0043c6c3u:goto L0043c6c3;
case 0x0043c6c8u:goto L0043c6c8;
case 0x0043c6cau:goto L0043c6ca;
case 0x0043c6ccu:goto L0043c6cc;
case 0x0043c6d1u:goto L0043c6d1;
case 0x0043c6d2u:goto L0043c6d2;
case 0x0043c6d7u:goto L0043c6d7;
case 0x0043c6d9u:goto L0043c6d9;
case 0x0043c6dcu:goto L0043c6dc;
case 0x0043c6deu:goto L0043c6de;
case 0x0043c6e0u:goto L0043c6e0;
case 0x0043c6e2u:goto L0043c6e2;
case 0x0043c6e6u:goto L0043c6e6;
case 0x0043c6e8u:goto L0043c6e8;
case 0x0043c6eeu:goto L0043c6ee;
case 0x0043c6f4u:goto L0043c6f4;
case 0x0043c6f5u:goto L0043c6f5;
case 0x0043c6f6u:goto L0043c6f6;
case 0x0043c6fbu:goto L0043c6fb;
case 0x0043c700u:goto L0043c700;
case 0x0043c705u:goto L0043c705;
case 0x0043c70au:goto L0043c70a;
case 0x0043c70fu:goto L0043c70f;
case 0x0043c711u:goto L0043c711;
case 0x0043c713u:goto L0043c713;
case 0x0043c716u:goto L0043c716;
case 0x0043c71au:goto L0043c71a;
case 0x0043c71cu:goto L0043c71c;
case 0x0043c71du:goto L0043c71d;
case 0x0043c722u:goto L0043c722;
case 0x0043c723u:goto L0043c723;
case 0x0043c725u:goto L0043c725;
case 0x0043c728u:goto L0043c728;
case 0x0043c72bu:goto L0043c72b;
case 0x0043c72cu:goto L0043c72c;
case 0x0043c731u:goto L0043c731;
case 0x0043c734u:goto L0043c734;
case 0x0043c735u:goto L0043c735;
case 0x0043c738u:goto L0043c738;
case 0x0043c73au:goto L0043c73a;
case 0x0043c73cu:goto L0043c73c;
case 0x0043c73du:goto L0043c73d;
case 0x0043c73eu:goto L0043c73e;
case 0x0043c73fu:goto L0043c73f;
case 0x0043c740u:goto L0043c740;
case 0x0043c743u:goto L0043c743;
case 0x0043c747u:goto L0043c747;
case 0x0043c748u:goto L0043c748;
case 0x0043c749u:goto L0043c749;
case 0x0043c74eu:goto L0043c74e;
case 0x0043c750u:goto L0043c750;
case 0x0043c751u:goto L0043c751;
case 0x0043c755u:goto L0043c755;
case 0x0043c759u:goto L0043c759;
case 0x0043c75bu:goto L0043c75b;
case 0x0043c75cu:goto L0043c75c;
case 0x0043c760u:goto L0043c760;
case 0x0043c764u:goto L0043c764;
case 0x0043c766u:goto L0043c766;
case 0x0043c76bu:goto L0043c76b;
case 0x0043c76fu:goto L0043c76f;
case 0x0043c773u:goto L0043c773;
case 0x0043c775u:goto L0043c775;
case 0x0043c77au:goto L0043c77a;
case 0x0043c77eu:goto L0043c77e;
case 0x0043c782u:goto L0043c782;
case 0x0043c784u:goto L0043c784;
case 0x0043c786u:goto L0043c786;
case 0x0043c788u:goto L0043c788;
case 0x0043c78au:goto L0043c78a;
case 0x0043c78cu:goto L0043c78c;
case 0x0043c78fu:goto L0043c78f;
case 0x0043c793u:goto L0043c793;
case 0x0043c796u:goto L0043c796;
case 0x0043c798u:goto L0043c798;
case 0x0043c79bu:goto L0043c79b;
case 0x0043c7a1u:goto L0043c7a1;
case 0x0043c7a5u:goto L0043c7a5;
case 0x0043c7a8u:goto L0043c7a8;
case 0x0043c7abu:goto L0043c7ab;
case 0x0043c7aeu:goto L0043c7ae;
case 0x0043c7b0u:goto L0043c7b0;
case 0x0043c7b2u:goto L0043c7b2;
case 0x0043c7b5u:goto L0043c7b5;
case 0x0043c7b9u:goto L0043c7b9;
case 0x0043c7bbu:goto L0043c7bb;
case 0x0043c7bdu:goto L0043c7bd;
case 0x0043c7c1u:goto L0043c7c1;
case 0x0043c7c3u:goto L0043c7c3;
case 0x0043c7c5u:goto L0043c7c5;
case 0x0043c7c8u:goto L0043c7c8;
case 0x0043c7ceu:goto L0043c7ce;
case 0x0043c7d2u:goto L0043c7d2;
case 0x0043c7d5u:goto L0043c7d5;
case 0x0043c7d9u:goto L0043c7d9;
case 0x0043c7dbu:goto L0043c7db;
case 0x0043c7ddu:goto L0043c7dd;
case 0x0043c7e1u:goto L0043c7e1;
case 0x0043c7e3u:goto L0043c7e3;
case 0x0043c7e5u:goto L0043c7e5;
case 0x0043c7ebu:goto L0043c7eb;
case 0x0043c7edu:goto L0043c7ed;
case 0x0043c7efu:goto L0043c7ef;
case 0x0043c7f3u:goto L0043c7f3;
case 0x0043c7f7u:goto L0043c7f7;
case 0x0043c7fbu:goto L0043c7fb;
case 0x0043c7ffu:goto L0043c7ff;
case 0x0043c800u:goto L0043c800;
case 0x0043c803u:goto L0043c803;
case 0x0043c807u:goto L0043c807;
case 0x0043c80bu:goto L0043c80b;
case 0x0043c80fu:goto L0043c80f;
case 0x0043c811u:goto L0043c811;
case 0x0043c813u:goto L0043c813;
case 0x0043c817u:goto L0043c817;
case 0x0043c81bu:goto L0043c81b;
case 0x0043c81du:goto L0043c81d;
case 0x0043c81fu:goto L0043c81f;
case 0x0043c823u:goto L0043c823;
case 0x0043c825u:goto L0043c825;
case 0x0043c82bu:goto L0043c82b;
case 0x0043c831u:goto L0043c831;
case 0x0043c834u:goto L0043c834;
case 0x0043c83au:goto L0043c83a;
case 0x0043c83du:goto L0043c83d;
case 0x0043c83fu:goto L0043c83f;
case 0x0043c841u:goto L0043c841;
case 0x0043c845u:goto L0043c845;
case 0x0043c847u:goto L0043c847;
case 0x0043c849u:goto L0043c849;
case 0x0043c84fu:goto L0043c84f;
case 0x0043c851u:goto L0043c851;
case 0x0043c853u:goto L0043c853;
case 0x0043c857u:goto L0043c857;
case 0x0043c85bu:goto L0043c85b;
case 0x0043c85fu:goto L0043c85f;
case 0x0043c863u:goto L0043c863;
case 0x0043c867u:goto L0043c867;
case 0x0043c86du:goto L0043c86d;
case 0x0043c86fu:goto L0043c86f;
case 0x0043c871u:goto L0043c871;
case 0x0043c875u:goto L0043c875;
case 0x0043c879u:goto L0043c879;
case 0x0043c87du:goto L0043c87d;
case 0x0043c881u:goto L0043c881;
case 0x0043c887u:goto L0043c887;
case 0x0043c88au:goto L0043c88a;
case 0x0043c890u:goto L0043c890;
case 0x0043c894u:goto L0043c894;
case 0x0043c89au:goto L0043c89a;
case 0x0043c89eu:goto L0043c89e;
case 0x0043c8a0u:goto L0043c8a0;
case 0x0043c8a6u:goto L0043c8a6;
case 0x0043c8aau:goto L0043c8aa;
case 0x0043c8acu:goto L0043c8ac;
case 0x0043c8b2u:goto L0043c8b2;
case 0x0043c8b6u:goto L0043c8b6;
case 0x0043c8b8u:goto L0043c8b8;
case 0x0043c8bbu:goto L0043c8bb;
case 0x0043c8c1u:goto L0043c8c1;
case 0x0043c8c5u:goto L0043c8c5;
case 0x0043c8cbu:goto L0043c8cb;
case 0x0043c8cfu:goto L0043c8cf;
case 0x0043c8d1u:goto L0043c8d1;
case 0x0043c8d7u:goto L0043c8d7;
case 0x0043c8dbu:goto L0043c8db;
case 0x0043c8ddu:goto L0043c8dd;
case 0x0043c8e3u:goto L0043c8e3;
case 0x0043c8e7u:goto L0043c8e7;
case 0x0043c8e9u:goto L0043c8e9;
case 0x0043c8ebu:goto L0043c8eb;
case 0x0043c8eeu:goto L0043c8ee;
case 0x0043c8f0u:goto L0043c8f0;
case 0x0043c8f3u:goto L0043c8f3;
case 0x0043c8f6u:goto L0043c8f6;
case 0x0043c8f9u:goto L0043c8f9;
case 0x0043c8ffu:goto L0043c8ff;
case 0x0043c903u:goto L0043c903;
case 0x0043c909u:goto L0043c909;
case 0x0043c90du:goto L0043c90d;
case 0x0043c90fu:goto L0043c90f;
case 0x0043c915u:goto L0043c915;
case 0x0043c919u:goto L0043c919;
case 0x0043c91bu:goto L0043c91b;
case 0x0043c921u:goto L0043c921;
case 0x0043c925u:goto L0043c925;
case 0x0043c927u:goto L0043c927;
case 0x0043c92bu:goto L0043c92b;
case 0x0043c92eu:goto L0043c92e;
case 0x0043c934u:goto L0043c934;
case 0x0043c938u:goto L0043c938;
case 0x0043c93eu:goto L0043c93e;
case 0x0043c942u:goto L0043c942;
case 0x0043c944u:goto L0043c944;
case 0x0043c94au:goto L0043c94a;
case 0x0043c94eu:goto L0043c94e;
case 0x0043c950u:goto L0043c950;
case 0x0043c956u:goto L0043c956;
case 0x0043c95au:goto L0043c95a;
case 0x0043c95cu:goto L0043c95c;
case 0x0043c95eu:goto L0043c95e;
case 0x0043c961u:goto L0043c961;
case 0x0043c964u:goto L0043c964;
case 0x0043c967u:goto L0043c967;
case 0x0043c96au:goto L0043c96a;
case 0x0043c96du:goto L0043c96d;
case 0x0043c970u:goto L0043c970;
case 0x0043c974u:goto L0043c974;
case 0x0043c978u:goto L0043c978;
case 0x0043c97cu:goto L0043c97c;
case 0x0043c982u:goto L0043c982;
case 0x0043c985u:goto L0043c985;
case 0x0043c989u:goto L0043c989;
case 0x0043c98du:goto L0043c98d;
case 0x0043c991u:goto L0043c991;
case 0x0043c997u:goto L0043c997;
case 0x0043c99au:goto L0043c99a;
case 0x0043c99du:goto L0043c99d;
case 0x0043c9a0u:goto L0043c9a0;
case 0x0043c9a3u:goto L0043c9a3;
case 0x0043c9a6u:goto L0043c9a6;
case 0x0043c9a9u:goto L0043c9a9;
case 0x0043c9afu:goto L0043c9af;
case 0x0043c9b3u:goto L0043c9b3;
case 0x0043c9b9u:goto L0043c9b9;
case 0x0043c9bdu:goto L0043c9bd;
case 0x0043c9bfu:goto L0043c9bf;
case 0x0043c9c5u:goto L0043c9c5;
case 0x0043c9c9u:goto L0043c9c9;
case 0x0043c9cbu:goto L0043c9cb;
case 0x0043c9d1u:goto L0043c9d1;
case 0x0043c9d5u:goto L0043c9d5;
case 0x0043c9d7u:goto L0043c9d7;
case 0x0043c9dbu:goto L0043c9db;
case 0x0043c9deu:goto L0043c9de;
case 0x0043c9e4u:goto L0043c9e4;
case 0x0043c9e8u:goto L0043c9e8;
case 0x0043c9eeu:goto L0043c9ee;
case 0x0043c9f2u:goto L0043c9f2;
case 0x0043c9f4u:goto L0043c9f4;
case 0x0043c9fau:goto L0043c9fa;
case 0x0043c9feu:goto L0043c9fe;
case 0x0043ca00u:goto L0043ca00;
case 0x0043ca06u:goto L0043ca06;
case 0x0043ca0au:goto L0043ca0a;
case 0x0043ca0cu:goto L0043ca0c;
case 0x0043ca0eu:goto L0043ca0e;
case 0x0043ca11u:goto L0043ca11;
case 0x0043ca14u:goto L0043ca14;
case 0x0043ca17u:goto L0043ca17;
case 0x0043ca1au:goto L0043ca1a;
case 0x0043ca1du:goto L0043ca1d;
case 0x0043ca20u:goto L0043ca20;
case 0x0043ca26u:goto L0043ca26;
case 0x0043ca2au:goto L0043ca2a;
case 0x0043ca30u:goto L0043ca30;
case 0x0043ca34u:goto L0043ca34;
case 0x0043ca36u:goto L0043ca36;
case 0x0043ca3cu:goto L0043ca3c;
case 0x0043ca40u:goto L0043ca40;
case 0x0043ca42u:goto L0043ca42;
case 0x0043ca48u:goto L0043ca48;
case 0x0043ca4cu:goto L0043ca4c;
case 0x0043ca4eu:goto L0043ca4e;
case 0x0043ca51u:goto L0043ca51;
case 0x0043ca57u:goto L0043ca57;
case 0x0043ca5bu:goto L0043ca5b;
case 0x0043ca61u:goto L0043ca61;
case 0x0043ca65u:goto L0043ca65;
case 0x0043ca67u:goto L0043ca67;
case 0x0043ca6du:goto L0043ca6d;
case 0x0043ca71u:goto L0043ca71;
case 0x0043ca73u:goto L0043ca73;
case 0x0043ca79u:goto L0043ca79;
case 0x0043ca7du:goto L0043ca7d;
case 0x0043ca7fu:goto L0043ca7f;
case 0x0043ca82u:goto L0043ca82;
case 0x0043ca85u:goto L0043ca85;
case 0x0043ca88u:goto L0043ca88;
case 0x0043ca8bu:goto L0043ca8b;
case 0x0043ca8eu:goto L0043ca8e;
case 0x0043ca91u:goto L0043ca91;
case 0x0043ca95u:goto L0043ca95;
case 0x0043ca99u:goto L0043ca99;
case 0x0043ca9du:goto L0043ca9d;
case 0x0043caa3u:goto L0043caa3;
case 0x0043caa7u:goto L0043caa7;
case 0x0043caa9u:goto L0043caa9;
case 0x0043caacu:goto L0043caac;
case 0x0043caafu:goto L0043caaf;
case 0x0043cab2u:goto L0043cab2;
case 0x0043cab5u:goto L0043cab5;
case 0x0043cab9u:goto L0043cab9;
case 0x0043cabdu:goto L0043cabd;
case 0x0043cac1u:goto L0043cac1;
case 0x0043cac7u:goto L0043cac7;
case 0x0043cacbu:goto L0043cacb;
case 0x0043cacfu:goto L0043cacf;
case 0x0043cad1u:goto L0043cad1;
case 0x0043cad4u:goto L0043cad4;
case 0x0043cadau:goto L0043cada;
case 0x0043cadeu:goto L0043cade;
case 0x0043cae4u:goto L0043cae4;
case 0x0043cae8u:goto L0043cae8;
case 0x0043caeau:goto L0043caea;
case 0x0043caf0u:goto L0043caf0;
case 0x0043caf4u:goto L0043caf4;
case 0x0043caf6u:goto L0043caf6;
case 0x0043cafcu:goto L0043cafc;
case 0x0043cb00u:goto L0043cb00;
case 0x0043cb02u:goto L0043cb02;
case 0x0043cb05u:goto L0043cb05;
case 0x0043cb0bu:goto L0043cb0b;
case 0x0043cb0fu:goto L0043cb0f;
case 0x0043cb15u:goto L0043cb15;
case 0x0043cb19u:goto L0043cb19;
case 0x0043cb1bu:goto L0043cb1b;
case 0x0043cb21u:goto L0043cb21;
case 0x0043cb25u:goto L0043cb25;
case 0x0043cb27u:goto L0043cb27;
case 0x0043cb2du:goto L0043cb2d;
case 0x0043cb31u:goto L0043cb31;
case 0x0043cb33u:goto L0043cb33;
case 0x0043cb36u:goto L0043cb36;
case 0x0043cb39u:goto L0043cb39;
case 0x0043cb3cu:goto L0043cb3c;
case 0x0043cb3fu:goto L0043cb3f;
case 0x0043cb42u:goto L0043cb42;
case 0x0043cb46u:goto L0043cb46;
case 0x0043cb49u:goto L0043cb49;
case 0x0043cb4fu:goto L0043cb4f;
case 0x0043cb53u:goto L0043cb53;
case 0x0043cb59u:goto L0043cb59;
case 0x0043cb5du:goto L0043cb5d;
case 0x0043cb5fu:goto L0043cb5f;
case 0x0043cb65u:goto L0043cb65;
case 0x0043cb69u:goto L0043cb69;
case 0x0043cb6bu:goto L0043cb6b;
case 0x0043cb71u:goto L0043cb71;
case 0x0043cb75u:goto L0043cb75;
case 0x0043cb77u:goto L0043cb77;
case 0x0043cb7bu:goto L0043cb7b;
case 0x0043cb7eu:goto L0043cb7e;
case 0x0043cb84u:goto L0043cb84;
case 0x0043cb88u:goto L0043cb88;
case 0x0043cb8eu:goto L0043cb8e;
case 0x0043cb92u:goto L0043cb92;
case 0x0043cb94u:goto L0043cb94;
case 0x0043cb9au:goto L0043cb9a;
case 0x0043cb9eu:goto L0043cb9e;
case 0x0043cba0u:goto L0043cba0;
case 0x0043cba6u:goto L0043cba6;
case 0x0043cbaau:goto L0043cbaa;
case 0x0043cbacu:goto L0043cbac;
case 0x0043cbaeu:goto L0043cbae;
case 0x0043cbb1u:goto L0043cbb1;
case 0x0043cbb4u:goto L0043cbb4;
case 0x0043cbb6u:goto L0043cbb6;
case 0x0043cbb9u:goto L0043cbb9;
case 0x0043cbbdu:goto L0043cbbd;
case 0x0043cbbeu:goto L0043cbbe;
case 0x0043cbbfu:goto L0043cbbf;
case 0x0043cbc0u:goto L0043cbc0;
case 0x0043cbc1u:goto L0043cbc1;
case 0x0043cbc4u:goto L0043cbc4;
case 0x0043cbc7u:goto L0043cbc7;
case 0x0043cbcau:goto L0043cbca;
case 0x0043cbcdu:goto L0043cbcd;
case 0x0043cbcfu:goto L0043cbcf;
case 0x0043cbd2u:goto L0043cbd2;
case 0x0043cbd4u:goto L0043cbd4;
case 0x0043cbd7u:goto L0043cbd7;
case 0x0043cbd8u:goto L0043cbd8;
case 0x0043cbd9u:goto L0043cbd9;
case 0x0043cbdau:goto L0043cbda;
case 0x0043cbdbu:goto L0043cbdb;
case 0x0043cbdcu:goto L0043cbdc;
case 0x0043cbddu:goto L0043cbdd;
case 0x0043cbdeu:goto L0043cbde;
case 0x0043cbdfu:goto L0043cbdf;
case 0x0043cbe0u:goto L0043cbe0;
case 0x0043cbe4u:goto L0043cbe4;
case 0x0043cbe7u:goto L0043cbe7;
case 0x0043cbe9u:goto L0043cbe9;
case 0x0043cbedu:goto L0043cbed;
case 0x0043cbeeu:goto L0043cbee;
case 0x0043cbf3u:goto L0043cbf3;
case 0x0043cbf9u:goto L0043cbf9;
case 0x0043cbfbu:goto L0043cbfb;
case 0x0043cc01u:goto L0043cc01;
case 0x0043cc04u:goto L0043cc04;
case 0x0043cc07u:goto L0043cc07;
case 0x0043cc0au:goto L0043cc0a;
case 0x0043cc0bu:goto L0043cc0b;
case 0x0043cc0du:goto L0043cc0d;
case 0x0043cc0fu:goto L0043cc0f;
case 0x0043cc12u:goto L0043cc12;
case 0x0043cc14u:goto L0043cc14;
case 0x0043cc16u:goto L0043cc16;
case 0x0043cc1cu:goto L0043cc1c;
case 0x0043cc1fu:goto L0043cc1f;
case 0x0043cc21u:goto L0043cc21;
case 0x0043cc27u:goto L0043cc27;
case 0x0043cc2au:goto L0043cc2a;
case 0x0043cc30u:goto L0043cc30;
case 0x0043cc33u:goto L0043cc33;
case 0x0043cc35u:goto L0043cc35;
case 0x0043cc37u:goto L0043cc37;
case 0x0043cc3au:goto L0043cc3a;
case 0x0043cc3cu:goto L0043cc3c;
case 0x0043cc3eu:goto L0043cc3e;
case 0x0043cc44u:goto L0043cc44;
case 0x0043cc47u:goto L0043cc47;
case 0x0043cc49u:goto L0043cc49;
case 0x0043cc4fu:goto L0043cc4f;
case 0x0043cc52u:goto L0043cc52;
case 0x0043cc58u:goto L0043cc58;
case 0x0043cc5bu:goto L0043cc5b;
case 0x0043cc5du:goto L0043cc5d;
case 0x0043cc5fu:goto L0043cc5f;
case 0x0043cc62u:goto L0043cc62;
case 0x0043cc64u:goto L0043cc64;
case 0x0043cc66u:goto L0043cc66;
case 0x0043cc6cu:goto L0043cc6c;
case 0x0043cc6fu:goto L0043cc6f;
case 0x0043cc71u:goto L0043cc71;
case 0x0043cc73u:goto L0043cc73;
case 0x0043cc77u:goto L0043cc77;
case 0x0043cc7cu:goto L0043cc7c;
case 0x0043cc7du:goto L0043cc7d;
case 0x0043cc80u:goto L0043cc80;
case 0x0043cc83u:goto L0043cc83;
case 0x0043cc86u:goto L0043cc86;
case 0x0043cc88u:goto L0043cc88;
case 0x0043cc8au:goto L0043cc8a;
case 0x0043cc8du:goto L0043cc8d;
case 0x0043cc90u:goto L0043cc90;
case 0x0043cc93u:goto L0043cc93;
case 0x0043cc94u:goto L0043cc94;
case 0x0043cc97u:goto L0043cc97;
case 0x0043cc99u:goto L0043cc99;
case 0x0043cc9cu:goto L0043cc9c;
case 0x0043cc9fu:goto L0043cc9f;
case 0x0043cca2u:goto L0043cca2;
case 0x0043cca5u:goto L0043cca5;
case 0x0043ccabu:goto L0043ccab;
case 0x0043ccaeu:goto L0043ccae;
case 0x0043ccb1u:goto L0043ccb1;
case 0x0043ccb4u:goto L0043ccb4;
case 0x0043ccbau:goto L0043ccba;
case 0x0043ccbcu:goto L0043ccbc;
case 0x0043ccbfu:goto L0043ccbf;
case 0x0043ccc1u:goto L0043ccc1;
case 0x0043ccc4u:goto L0043ccc4;
case 0x0043ccc7u:goto L0043ccc7;
case 0x0043cccbu:goto L0043cccb;
case 0x0043ccceu:goto L0043ccce;
case 0x0043ccd1u:goto L0043ccd1;
case 0x0043ccd4u:goto L0043ccd4;
case 0x0043ccd7u:goto L0043ccd7;
case 0x0043ccdau:goto L0043ccda;
case 0x0043ccddu:goto L0043ccdd;
case 0x0043cce1u:goto L0043cce1;
case 0x0043cce4u:goto L0043cce4;
case 0x0043cce6u:goto L0043cce6;
case 0x0043cce9u:goto L0043cce9;
case 0x0043ccecu:goto L0043ccec;
case 0x0043cceeu:goto L0043ccee;
case 0x0043ccf0u:goto L0043ccf0;
case 0x0043ccf2u:goto L0043ccf2;
case 0x0043ccf5u:goto L0043ccf5;
case 0x0043ccf8u:goto L0043ccf8;
case 0x0043ccfau:goto L0043ccfa;
case 0x0043ccfdu:goto L0043ccfd;
case 0x0043ccffu:goto L0043ccff;
case 0x0043cd05u:goto L0043cd05;
case 0x0043cd08u:goto L0043cd08;
case 0x0043cd09u:goto L0043cd09;
case 0x0043cd0au:goto L0043cd0a;
case 0x0043cd0bu:goto L0043cd0b;
case 0x0043cd0cu:goto L0043cd0c;
case 0x0043cd0du:goto L0043cd0d;
case 0x0043cd0eu:goto L0043cd0e;
case 0x0043cd0fu:goto L0043cd0f;
case 0x0043cd10u:goto L0043cd10;
case 0x0043cd15u:goto L0043cd15;
case 0x0043cd17u:goto L0043cd17;
case 0x0043cd19u:goto L0043cd19;
case 0x0043cd1eu:goto L0043cd1e;
case 0x0043cd22u:goto L0043cd22;
case 0x0043cd23u:goto L0043cd23;
case 0x0043cd28u:goto L0043cd28;
case 0x0043cd2bu:goto L0043cd2b;
case 0x0043cd2du:goto L0043cd2d;
case 0x0043cd2fu:goto L0043cd2f;
case 0x0043cd31u:goto L0043cd31;
case 0x0043cd32u:goto L0043cd32;
case 0x0043cd33u:goto L0043cd33;
case 0x0043cd34u:goto L0043cd34;
case 0x0043cd35u:goto L0043cd35;
case 0x0043cd36u:goto L0043cd36;
case 0x0043cd37u:goto L0043cd37;
case 0x0043cd38u:goto L0043cd38;
case 0x0043cd39u:goto L0043cd39;
case 0x0043cd3au:goto L0043cd3a;
case 0x0043cd3bu:goto L0043cd3b;
case 0x0043cd3cu:goto L0043cd3c;
case 0x0043cd3du:goto L0043cd3d;
case 0x0043cd3eu:goto L0043cd3e;
case 0x0043cd3fu:goto L0043cd3f;
case 0x0043cd40u:goto L0043cd40;
case 0x0043cd41u:goto L0043cd41;
case 0x0043cd42u:goto L0043cd42;
case 0x0043cd43u:goto L0043cd43;
case 0x0043cd48u:goto L0043cd48;
case 0x0043cd4cu:goto L0043cd4c;
case 0x0043cd52u:goto L0043cd52;
case 0x0043cd59u:goto L0043cd59;
case 0x0043cd5au:goto L0043cd5a;
case 0x0043cd5fu:goto L0043cd5f;
case 0x0043cd61u:goto L0043cd61;
case 0x0043cd64u:goto L0043cd64;
case 0x0043cd66u:goto L0043cd66;
case 0x0043cd6cu:goto L0043cd6c;
case 0x0043cd72u:goto L0043cd72;
case 0x0043cd74u:goto L0043cd74;
case 0x0043cd76u:goto L0043cd76;
case 0x0043cd78u:goto L0043cd78;
case 0x0043cd79u:goto L0043cd79;
case 0x0043cd7cu:goto L0043cd7c;
case 0x0043cd7eu:goto L0043cd7e;
case 0x0043cd80u:goto L0043cd80;
case 0x0043cd83u:goto L0043cd83;
case 0x0043cd85u:goto L0043cd85;
case 0x0043cd8au:goto L0043cd8a;
case 0x0043cd8cu:goto L0043cd8c;
case 0x0043cd8fu:goto L0043cd8f;
case 0x0043cd91u:goto L0043cd91;
case 0x0043cd97u:goto L0043cd97;
case 0x0043cd9du:goto L0043cd9d;
case 0x0043cd9fu:goto L0043cd9f;
case 0x0043cda1u:goto L0043cda1;
case 0x0043cda3u:goto L0043cda3;
case 0x0043cda4u:goto L0043cda4;
case 0x0043cda7u:goto L0043cda7;
case 0x0043cda9u:goto L0043cda9;
case 0x0043cdabu:goto L0043cdab;
case 0x0043cdaeu:goto L0043cdae;
case 0x0043cdb0u:goto L0043cdb0;
case 0x0043cdb5u:goto L0043cdb5;
case 0x0043cdb7u:goto L0043cdb7;
case 0x0043cdbau:goto L0043cdba;
case 0x0043cdbcu:goto L0043cdbc;
case 0x0043cdc2u:goto L0043cdc2;
case 0x0043cdc8u:goto L0043cdc8;
case 0x0043cdcau:goto L0043cdca;
case 0x0043cdccu:goto L0043cdcc;
case 0x0043cdceu:goto L0043cdce;
case 0x0043cdd1u:goto L0043cdd1;
case 0x0043cdd3u:goto L0043cdd3;
case 0x0043cdd5u:goto L0043cdd5;
case 0x0043cdd8u:goto L0043cdd8;
case 0x0043cddau:goto L0043cdda;
case 0x0043cddfu:goto L0043cddf;
case 0x0043cde1u:goto L0043cde1;
case 0x0043cde3u:goto L0043cde3;
case 0x0043cde5u:goto L0043cde5;
case 0x0043cde7u:goto L0043cde7;
case 0x0043cdecu:goto L0043cdec;
case 0x0043cdf2u:goto L0043cdf2;
case 0x0043cdf5u:goto L0043cdf5;
case 0x0043cdf8u:goto L0043cdf8;
case 0x0043cdfeu:goto L0043cdfe;
case 0x0043ce01u:goto L0043ce01;
case 0x0043ce03u:goto L0043ce03;
case 0x0043ce09u:goto L0043ce09;
case 0x0043ce0bu:goto L0043ce0b;
case 0x0043ce0cu:goto L0043ce0c;
case 0x0043ce0eu:goto L0043ce0e;
case 0x0043ce11u:goto L0043ce11;
case 0x0043ce16u:goto L0043ce16;
case 0x0043ce18u:goto L0043ce18;
case 0x0043ce1au:goto L0043ce1a;
case 0x0043ce1bu:goto L0043ce1b;
case 0x0043ce20u:goto L0043ce20;
case 0x0043ce22u:goto L0043ce22;
case 0x0043ce25u:goto L0043ce25;
case 0x0043ce27u:goto L0043ce27;
case 0x0043ce2du:goto L0043ce2d;
case 0x0043ce33u:goto L0043ce33;
case 0x0043ce35u:goto L0043ce35;
case 0x0043ce37u:goto L0043ce37;
case 0x0043ce39u:goto L0043ce39;
case 0x0043ce3au:goto L0043ce3a;
case 0x0043ce3du:goto L0043ce3d;
case 0x0043ce3fu:goto L0043ce3f;
case 0x0043ce41u:goto L0043ce41;
case 0x0043ce44u:goto L0043ce44;
case 0x0043ce46u:goto L0043ce46;
case 0x0043ce4bu:goto L0043ce4b;
case 0x0043ce4du:goto L0043ce4d;
case 0x0043ce50u:goto L0043ce50;
case 0x0043ce52u:goto L0043ce52;
case 0x0043ce58u:goto L0043ce58;
case 0x0043ce5eu:goto L0043ce5e;
case 0x0043ce60u:goto L0043ce60;
case 0x0043ce62u:goto L0043ce62;
case 0x0043ce64u:goto L0043ce64;
case 0x0043ce67u:goto L0043ce67;
case 0x0043ce69u:goto L0043ce69;
case 0x0043ce6bu:goto L0043ce6b;
case 0x0043ce6eu:goto L0043ce6e;
case 0x0043ce70u:goto L0043ce70;
case 0x0043ce72u:goto L0043ce72;
case 0x0043ce74u:goto L0043ce74;
case 0x0043ce76u:goto L0043ce76;
case 0x0043ce7cu:goto L0043ce7c;
case 0x0043ce7du:goto L0043ce7d;
case 0x0043ce7fu:goto L0043ce7f;
case 0x0043ce87u:goto L0043ce87;
case 0x0043ce89u:goto L0043ce89;
case 0x0043ce8au:goto L0043ce8a;
case 0x0043ce8fu:goto L0043ce8f;
case 0x0043ce91u:goto L0043ce91;
case 0x0043ce94u:goto L0043ce94;
case 0x0043ce96u:goto L0043ce96;
case 0x0043ce9cu:goto L0043ce9c;
case 0x0043ce9eu:goto L0043ce9e;
case 0x0043cea0u:goto L0043cea0;
case 0x0043cea2u:goto L0043cea2;
case 0x0043cea4u:goto L0043cea4;
case 0x0043cea5u:goto L0043cea5;
case 0x0043cea8u:goto L0043cea8;
case 0x0043ceaau:goto L0043ceaa;
case 0x0043ceacu:goto L0043ceac;
case 0x0043ceafu:goto L0043ceaf;
case 0x0043ceb1u:goto L0043ceb1;
case 0x0043ceb6u:goto L0043ceb6;
case 0x0043ceb8u:goto L0043ceb8;
case 0x0043cebbu:goto L0043cebb;
case 0x0043cebdu:goto L0043cebd;
case 0x0043cec3u:goto L0043cec3;
case 0x0043cec5u:goto L0043cec5;
case 0x0043cec7u:goto L0043cec7;
case 0x0043cec9u:goto L0043cec9;
case 0x0043cecbu:goto L0043cecb;
case 0x0043ceceu:goto L0043cece;
case 0x0043ced0u:goto L0043ced0;
case 0x0043ced2u:goto L0043ced2;
case 0x0043ced5u:goto L0043ced5;
case 0x0043ced7u:goto L0043ced7;
case 0x0043cedeu:goto L0043cede;
case 0x0043cee0u:goto L0043cee0;
case 0x0043cee3u:goto L0043cee3;
case 0x0043cee6u:goto L0043cee6;
case 0x0043cee7u:goto L0043cee7;
case 0x0043ceecu:goto L0043ceec;
case 0x0043ceeeu:goto L0043ceee;
case 0x0043cef1u:goto L0043cef1;
case 0x0043cef3u:goto L0043cef3;
case 0x0043cef9u:goto L0043cef9;
case 0x0043cefbu:goto L0043cefb;
case 0x0043cf00u:goto L0043cf00;
case 0x0043cf01u:goto L0043cf01;
case 0x0043cf02u:goto L0043cf02;
case 0x0043cf04u:goto L0043cf04;
case 0x0043cf05u:goto L0043cf05;
case 0x0043cf06u:goto L0043cf06;
case 0x0043cf08u:goto L0043cf08;
case 0x0043cf0au:goto L0043cf0a;
case 0x0043cf0cu:goto L0043cf0c;
case 0x0043cf0fu:goto L0043cf0f;
case 0x0043cf11u:goto L0043cf11;
case 0x0043cf13u:goto L0043cf13;
case 0x0043cf16u:goto L0043cf16;
case 0x0043cf18u:goto L0043cf18;
case 0x0043cf19u:goto L0043cf19;
case 0x0043cf1au:goto L0043cf1a;
case 0x0043cf1fu:goto L0043cf1f;
case 0x0043cf20u:goto L0043cf20;
case 0x0043cf21u:goto L0043cf21;
case 0x0043cf22u:goto L0043cf22;
case 0x0043cf23u:goto L0043cf23;
case 0x0043cf24u:goto L0043cf24;
case 0x0043cf25u:goto L0043cf25;
case 0x0043cf26u:goto L0043cf26;
case 0x0043cf27u:goto L0043cf27;
case 0x0043cf28u:goto L0043cf28;
case 0x0043cf29u:goto L0043cf29;
case 0x0043cf2au:goto L0043cf2a;
case 0x0043cf2bu:goto L0043cf2b;
case 0x0043cf2cu:goto L0043cf2c;
case 0x0043cf2du:goto L0043cf2d;
case 0x0043cf2eu:goto L0043cf2e;
case 0x0043cf2fu:goto L0043cf2f;
case 0x0043cf30u:goto L0043cf30;
case 0x0043cf35u:goto L0043cf35;
case 0x0043cf36u:goto L0043cf36;
case 0x0043cf37u:goto L0043cf37;
case 0x0043cf39u:goto L0043cf39;
case 0x0043cf3bu:goto L0043cf3b;
case 0x0043cf3du:goto L0043cf3d;
case 0x0043cf43u:goto L0043cf43;
case 0x0043cf45u:goto L0043cf45;
case 0x0043cf47u:goto L0043cf47;
case 0x0043cf49u:goto L0043cf49;
case 0x0043cf4cu:goto L0043cf4c;
case 0x0043cf4eu:goto L0043cf4e;
case 0x0043cf50u:goto L0043cf50;
case 0x0043cf52u:goto L0043cf52;
case 0x0043cf54u:goto L0043cf54;
case 0x0043cf57u:goto L0043cf57;
case 0x0043cf5cu:goto L0043cf5c;
case 0x0043cf5fu:goto L0043cf5f;
case 0x0043cf64u:goto L0043cf64;
case 0x0043cf6au:goto L0043cf6a;
case 0x0043cf6bu:goto L0043cf6b;
case 0x0043cf6du:goto L0043cf6d;
case 0x0043cf6fu:goto L0043cf6f;
case 0x0043cf71u:goto L0043cf71;
case 0x0043cf73u:goto L0043cf73;
case 0x0043cf74u:goto L0043cf74;
case 0x0043cf79u:goto L0043cf79;
case 0x0043cf7cu:goto L0043cf7c;
case 0x0043cf82u:goto L0043cf82;
case 0x0043cf87u:goto L0043cf87;
case 0x0043cf89u:goto L0043cf89;
case 0x0043cf8bu:goto L0043cf8b;
case 0x0043cf8cu:goto L0043cf8c;
case 0x0043cf91u:goto L0043cf91;
case 0x0043cf94u:goto L0043cf94;
case 0x0043cf9au:goto L0043cf9a;
case 0x0043cfa0u:goto L0043cfa0;
case 0x0043cfa2u:goto L0043cfa2;
case 0x0043cfa4u:goto L0043cfa4;
case 0x0043cfa9u:goto L0043cfa9;
case 0x0043cfabu:goto L0043cfab;
case 0x0043cfadu:goto L0043cfad;
case 0x0043cfafu:goto L0043cfaf;
case 0x0043cfb2u:goto L0043cfb2;
case 0x0043cfb4u:goto L0043cfb4;
case 0x0043cfb6u:goto L0043cfb6;
case 0x0043cfb7u:goto L0043cfb7;
case 0x0043cfbcu:goto L0043cfbc;
case 0x0043cfc2u:goto L0043cfc2;
case 0x0043cfc5u:goto L0043cfc5;
case 0x0043cfc8u:goto L0043cfc8;
case 0x0043cfceu:goto L0043cfce;
case 0x0043cfd3u:goto L0043cfd3;
case 0x0043cfd4u:goto L0043cfd4;
case 0x0043cfd6u:goto L0043cfd6;
case 0x0043cfd8u:goto L0043cfd8;
case 0x0043cfdau:goto L0043cfda;
case 0x0043cfdcu:goto L0043cfdc;
case 0x0043cfddu:goto L0043cfdd;
case 0x0043cfe2u:goto L0043cfe2;
case 0x0043cfe5u:goto L0043cfe5;
case 0x0043cfebu:goto L0043cfeb;
case 0x0043cff0u:goto L0043cff0;
case 0x0043cff2u:goto L0043cff2;
case 0x0043cff4u:goto L0043cff4;
case 0x0043cff5u:goto L0043cff5;
case 0x0043cffau:goto L0043cffa;
case 0x0043cffdu:goto L0043cffd;
default:full_stop(cpu.eip,"instruction address not in static map");return n;}
L0043c000:{ /* in al, dx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c000u,"\xec",1),0)){
if(full_patch_step(0x0043c000u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c001u;
full_stop(0x0043c000u,"unsupported core opcode ec");return n;}
L0043c004:{ /* push 0x492f9c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c004u,"\x68\x9c\x2f\x49\x00",5),0)){
if(full_patch_step(0x0043c004u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c009u;
uint32_t v=0x00492f9cu;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c009;
}
L0043c009:{ /* call 0x439e50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c009u,"\xe8\x42\xde\xff\xff",5),0)){
if(full_patch_step(0x0043c009u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c00eu;
uint32_t target=0x00439e50u;
push32(0x0043c00eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c00e:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c00eu,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c00eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c011u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c011;
}
L0043c011:{ /* call 0x43c060 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c011u,"\xe8\x4a\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c011u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c016u;
uint32_t target=0x0043c060u;
push32(0x0043c016u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c060;
}
L0043c016:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c016u,"\x85\xc0",2),0)){
if(full_patch_step(0x0043c016u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c018u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c018;
}
L0043c018:{ /* jne 0x43c050 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c018u,"\x75\x36",2),0)){
if(full_patch_step(0x0043c018u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c01au;
if(cond(5))cpu.eip=0x0043c050u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c050u)goto L0043c050;
goto L0043c01a;
}
L0043c01a:{ /* call 0x433fb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c01au,"\xe8\x91\x7f\xff\xff",5),0)){
if(full_patch_step(0x0043c01au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c01fu;
uint32_t target=0x00433fb0u;
push32(0x0043c01fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c01f:{ /* sub eax, 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c01fu,"\x83\xe8\x00",3),0)){
if(full_patch_step(0x0043c01fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c022u;
uint32_t a=getreg(4,0),b=0x00000000u;
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c022;
}
L0043c022:{ /* je 0x43c03c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c022u,"\x74\x18",2),0)){
if(full_patch_step(0x0043c022u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c024u;
if(cond(4))cpu.eip=0x0043c03cu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c03cu)goto L0043c03c;
goto L0043c024;
}
L0043c024:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c024u,"\x48",1),0)){
if(full_patch_step(0x0043c024u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c025u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c025;
}
L0043c025:{ /* jne 0x43c050 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c025u,"\x75\x29",2),0)){
if(full_patch_step(0x0043c025u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c027u;
if(cond(5))cpu.eip=0x0043c050u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c050u)goto L0043c050;
goto L0043c027;
}
L0043c027:{ /* call 0x433fc0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c027u,"\xe8\x94\x7f\xff\xff",5),0)){
if(full_patch_step(0x0043c027u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c02cu;
uint32_t target=0x00433fc0u;
push32(0x0043c02cu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c02c:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c02cu,"\x50",1),0)){
if(full_patch_step(0x0043c02cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c02du;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c02d;
}
L0043c02d:{ /* call 0x4387d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c02du,"\xe8\x9e\xc7\xff\xff",5),0)){
if(full_patch_step(0x0043c02du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c032u;
uint32_t target=0x004387d0u;
push32(0x0043c032u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c032:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c032u,"\x50",1),0)){
if(full_patch_step(0x0043c032u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c033u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c033;
}
L0043c033:{ /* call 0x435120 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c033u,"\xe8\xe8\x90\xff\xff",5),0)){
if(full_patch_step(0x0043c033u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c038u;
uint32_t target=0x00435120u;
push32(0x0043c038u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c038:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c038u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c038u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c03bu;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c03b;
}
L0043c03b:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c03bu,"\xc3",1),0)){
if(full_patch_step(0x0043c03bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c03cu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c03c:{ /* call 0x433fc0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c03cu,"\xe8\x7f\x7f\xff\xff",5),0)){
if(full_patch_step(0x0043c03cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c041u;
uint32_t target=0x00433fc0u;
push32(0x0043c041u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c041:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c041u,"\x50",1),0)){
if(full_patch_step(0x0043c041u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c042u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c042;
}
L0043c042:{ /* call 0x4387d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c042u,"\xe8\x89\xc7\xff\xff",5),0)){
if(full_patch_step(0x0043c042u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c047u;
uint32_t target=0x004387d0u;
push32(0x0043c047u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c047:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c047u,"\x50",1),0)){
if(full_patch_step(0x0043c047u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c048u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c048;
}
L0043c048:{ /* call 0x434670 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c048u,"\xe8\x23\x86\xff\xff",5),0)){
if(full_patch_step(0x0043c048u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c04du;
uint32_t target=0x00434670u;
push32(0x0043c04du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c04d:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c04du,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c04du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c050u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c050;
}
L0043c050:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c050u,"\xc3",1),0)){
if(full_patch_step(0x0043c050u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c051u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c051:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c051u,"\x90",1),0)){
if(full_patch_step(0x0043c051u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c052u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c052;
}
L0043c052:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c052u,"\x90",1),0)){
if(full_patch_step(0x0043c052u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c053u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c053;
}
L0043c053:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c053u,"\x90",1),0)){
if(full_patch_step(0x0043c053u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c054u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c054;
}
L0043c054:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c054u,"\x90",1),0)){
if(full_patch_step(0x0043c054u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c055u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c055;
}
L0043c055:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c055u,"\x90",1),0)){
if(full_patch_step(0x0043c055u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c056u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c056;
}
L0043c056:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c056u,"\x90",1),0)){
if(full_patch_step(0x0043c056u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c057u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c057;
}
L0043c057:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c057u,"\x90",1),0)){
if(full_patch_step(0x0043c057u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c058u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c058;
}
L0043c058:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c058u,"\x90",1),0)){
if(full_patch_step(0x0043c058u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c059u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c059;
}
L0043c059:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c059u,"\x90",1),0)){
if(full_patch_step(0x0043c059u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c05au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c05a;
}
L0043c05a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c05au,"\x90",1),0)){
if(full_patch_step(0x0043c05au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c05bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c05b;
}
L0043c05b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c05bu,"\x90",1),0)){
if(full_patch_step(0x0043c05bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c05cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c05c;
}
L0043c05c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c05cu,"\x90",1),0)){
if(full_patch_step(0x0043c05cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c05du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c05d;
}
L0043c05d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c05du,"\x90",1),0)){
if(full_patch_step(0x0043c05du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c05eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c05e;
}
L0043c05e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c05eu,"\x90",1),0)){
if(full_patch_step(0x0043c05eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c05fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c05f;
}
L0043c05f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c05fu,"\x90",1),0)){
if(full_patch_step(0x0043c05fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c060u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c060;
}
L0043c060:{ /* call 0x433fb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c060u,"\xe8\x4b\x7f\xff\xff",5),0)){
if(full_patch_step(0x0043c060u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c065u;
uint32_t target=0x00433fb0u;
push32(0x0043c065u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c065:{ /* sub eax, 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c065u,"\x83\xe8\x00",3),0)){
if(full_patch_step(0x0043c065u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c068u;
uint32_t a=getreg(4,0),b=0x00000000u;
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c068;
}
L0043c068:{ /* je 0x43c080 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c068u,"\x74\x16",2),0)){
if(full_patch_step(0x0043c068u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c06au;
if(cond(4))cpu.eip=0x0043c080u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c080u)goto L0043c080;
goto L0043c06a;
}
L0043c06a:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c06au,"\x48",1),0)){
if(full_patch_step(0x0043c06au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c06bu;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c06b;
}
L0043c06b:{ /* je 0x43c079 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c06bu,"\x74\x0c",2),0)){
if(full_patch_step(0x0043c06bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c06du;
if(cond(4))cpu.eip=0x0043c079u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c079u)goto L0043c079;
goto L0043c06d;
}
L0043c06d:{ /* mov dword ptr [0xbc7e00], 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c06du,"\xc7\x05\x00\x7e\xbc\x00\x00\x00\x00\x00",10),0)){
if(full_patch_step(0x0043c06du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c077u;
uint32_t ea=(uint32_t)(0x00bc7e00u);
wrm(4,ea,0x00000000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c077;
}
L0043c077:{ /* jmp 0x43c08a */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c077u,"\xeb\x11",2),0)){
if(full_patch_step(0x0043c077u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c079u;
uint32_t target=0x0043c08au;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c08a;
}
L0043c079:{ /* call 0x4365d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c079u,"\xe8\x52\xa5\xff\xff",5),0)){
if(full_patch_step(0x0043c079u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c07eu;
uint32_t target=0x004365d0u;
push32(0x0043c07eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c07e:{ /* jmp 0x43c085 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c07eu,"\xeb\x05",2),0)){
if(full_patch_step(0x0043c07eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c080u;
uint32_t target=0x0043c085u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c085;
}
L0043c080:{ /* call 0x4345c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c080u,"\xe8\x3b\x85\xff\xff",5),0)){
if(full_patch_step(0x0043c080u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c085u;
uint32_t target=0x004345c0u;
push32(0x0043c085u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c085:{ /* mov dword ptr [0xbc7e00], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c085u,"\xa3\x00\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c085u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c08au;
uint32_t ea=(uint32_t)(0x00bc7e00u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c08a;
}
L0043c08a:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c08au,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c08au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c08cu;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c08c;
}
L0043c08c:{ /* call 0x436700 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c08cu,"\xe8\x6f\xa6\xff\xff",5),0)){
if(full_patch_step(0x0043c08cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c091u;
uint32_t target=0x00436700u;
push32(0x0043c091u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c091:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c091u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c091u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c093u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c093;
}
L0043c093:{ /* mov dword ptr [0xbc7e10], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c093u,"\xa3\x10\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c093u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c098u;
uint32_t ea=(uint32_t)(0x00bc7e10u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c098;
}
L0043c098:{ /* call 0x436700 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c098u,"\xe8\x63\xa6\xff\xff",5),0)){
if(full_patch_step(0x0043c098u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c09du;
uint32_t target=0x00436700u;
push32(0x0043c09du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c09d:{ /* mov dword ptr [0xbc7e14], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c09du,"\xa3\x14\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c09du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0a2u;
uint32_t ea=(uint32_t)(0x00bc7e14u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0a2;
}
L0043c0a2:{ /* call 0x436b70 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0a2u,"\xe8\xc9\xaa\xff\xff",5),0)){
if(full_patch_step(0x0043c0a2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0a7u;
uint32_t target=0x00436b70u;
push32(0x0043c0a7u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c0a7:{ /* push 0xbc7df8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0a7u,"\x68\xf8\x7d\xbc\x00",5),0)){
if(full_patch_step(0x0043c0a7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0acu;
uint32_t v=0x00bc7df8u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0ac;
}
L0043c0ac:{ /* mov dword ptr [0xbc7e1c], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0acu,"\xa3\x1c\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c0acu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0b1u;
uint32_t ea=(uint32_t)(0x00bc7e1cu);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0b1;
}
L0043c0b1:{ /* call 0x435380 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0b1u,"\xe8\xca\x92\xff\xff",5),0)){
if(full_patch_step(0x0043c0b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0b6u;
uint32_t target=0x00435380u;
push32(0x0043c0b6u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c0b6:{ /* add esp, 0xc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0b6u,"\x83\xc4\x0c",3),0)){
if(full_patch_step(0x0043c0b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0b9u;
uint32_t a=getreg(4,4),b=0x0000000cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0b9;
}
L0043c0b9:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0b9u,"\xc3",1),0)){
if(full_patch_step(0x0043c0b9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0bau;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c0ba:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0bau,"\x90",1),0)){
if(full_patch_step(0x0043c0bau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0bbu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0bb;
}
L0043c0bb:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0bbu,"\x90",1),0)){
if(full_patch_step(0x0043c0bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0bcu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0bc;
}
L0043c0bc:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0bcu,"\x90",1),0)){
if(full_patch_step(0x0043c0bcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0bdu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0bd;
}
L0043c0bd:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0bdu,"\x90",1),0)){
if(full_patch_step(0x0043c0bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0beu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0be;
}
L0043c0be:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0beu,"\x90",1),0)){
if(full_patch_step(0x0043c0beu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0bfu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0bf;
}
L0043c0bf:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0bfu,"\x90",1),0)){
if(full_patch_step(0x0043c0bfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0c0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0c0;
}
L0043c0c0:{ /* call 0x4385f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0c0u,"\xe8\x2b\xc5\xff\xff",5),0)){
if(full_patch_step(0x0043c0c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0c5u;
uint32_t target=0x004385f0u;
push32(0x0043c0c5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c0c5:{ /* cmp eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0c5u,"\x83\xf8\x02",3),0)){
if(full_patch_step(0x0043c0c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0c8u;
uint32_t a=getreg(4,0),b=0x00000002u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0c8;
}
L0043c0c8:{ /* jne 0x43c0d7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0c8u,"\x75\x0d",2),0)){
if(full_patch_step(0x0043c0c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0cau;
if(cond(5))cpu.eip=0x0043c0d7u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c0d7u)goto L0043c0d7;
goto L0043c0ca;
}
L0043c0ca:{ /* call 0x438f80 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0cau,"\xe8\xb1\xce\xff\xff",5),0)){
if(full_patch_step(0x0043c0cau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0cfu;
uint32_t target=0x00438f80u;
push32(0x0043c0cfu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c0cf:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0cfu,"\x48",1),0)){
if(full_patch_step(0x0043c0cfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0d0u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0d0;
}
L0043c0d0:{ /* neg eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0d0u,"\xf7\xd8",2),0)){
if(full_patch_step(0x0043c0d0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0d2u;
setreg(4,0,alu(5,0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0d2;
}
L0043c0d2:{ /* sbb eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0d2u,"\x1b\xc0",2),0)){
if(full_patch_step(0x0043c0d2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0d4u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(3,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0d4;
}
L0043c0d4:{ /* neg eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0d4u,"\xf7\xd8",2),0)){
if(full_patch_step(0x0043c0d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0d6u;
setreg(4,0,alu(5,0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0d6;
}
L0043c0d6:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0d6u,"\xc3",1),0)){
if(full_patch_step(0x0043c0d6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0d7u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c0d7:{ /* call 0x43bff0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0d7u,"\xe8\x14\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c0d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0dcu;
uint32_t target=0x0043bff0u;
push32(0x0043c0dcu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c0dc:{ /* mov eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0dcu,"\xb8\x02\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c0dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e1u;
setreg(4,0,0x00000002u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e1;
}
L0043c0e1:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e1u,"\xc3",1),0)){
if(full_patch_step(0x0043c0e1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e2u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c0e2:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e2u,"\x90",1),0)){
if(full_patch_step(0x0043c0e2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e3u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e3;
}
L0043c0e3:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e3u,"\x90",1),0)){
if(full_patch_step(0x0043c0e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e4u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e4;
}
L0043c0e4:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e4u,"\x90",1),0)){
if(full_patch_step(0x0043c0e4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e5u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e5;
}
L0043c0e5:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e5u,"\x90",1),0)){
if(full_patch_step(0x0043c0e5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e6u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e6;
}
L0043c0e6:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e6u,"\x90",1),0)){
if(full_patch_step(0x0043c0e6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e7u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e7;
}
L0043c0e7:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e7u,"\x90",1),0)){
if(full_patch_step(0x0043c0e7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e8u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e8;
}
L0043c0e8:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e8u,"\x90",1),0)){
if(full_patch_step(0x0043c0e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0e9u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0e9;
}
L0043c0e9:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0e9u,"\x90",1),0)){
if(full_patch_step(0x0043c0e9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0eau;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0ea;
}
L0043c0ea:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0eau,"\x90",1),0)){
if(full_patch_step(0x0043c0eau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0ebu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0eb;
}
L0043c0eb:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0ebu,"\x90",1),0)){
if(full_patch_step(0x0043c0ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0ecu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0ec;
}
L0043c0ec:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0ecu,"\x90",1),0)){
if(full_patch_step(0x0043c0ecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0edu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0ed;
}
L0043c0ed:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0edu,"\x90",1),0)){
if(full_patch_step(0x0043c0edu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0eeu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0ee;
}
L0043c0ee:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0eeu,"\x90",1),0)){
if(full_patch_step(0x0043c0eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0efu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0ef;
}
L0043c0ef:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0efu,"\x90",1),0)){
if(full_patch_step(0x0043c0efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0f0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0f0;
}
L0043c0f0:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0f0u,"\x56",1),0)){
if(full_patch_step(0x0043c0f0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0f1u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0f1;
}
L0043c0f1:{ /* xor esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0f1u,"\x33\xf6",2),0)){
if(full_patch_step(0x0043c0f1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0f3u;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(6,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0f3;
}
L0043c0f3:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0f3u,"\x56",1),0)){
if(full_patch_step(0x0043c0f3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0f4u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0f4;
}
L0043c0f4:{ /* call 0x4567a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0f4u,"\xe8\xa7\xa6\x01\x00",5),0)){
if(full_patch_step(0x0043c0f4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0f9u;
uint32_t target=0x004567a0u;
push32(0x0043c0f9u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c0f9:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0f9u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c0f9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0fcu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0fc;
}
L0043c0fc:{ /* cmp eax, -1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0fcu,"\x83\xf8\xff",3),0)){
if(full_patch_step(0x0043c0fcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c0ffu;
uint32_t a=getreg(4,0),b=0xffffffffu;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0ff;
}
L0043c0ff:{ /* je 0x43c10a */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c0ffu,"\x74\x09",2),0)){
if(full_patch_step(0x0043c0ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c101u;
if(cond(4))cpu.eip=0x0043c10au;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c10au)goto L0043c10a;
goto L0043c101;
}
L0043c101:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c101u,"\x56",1),0)){
if(full_patch_step(0x0043c101u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c102u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c102;
}
L0043c102:{ /* call 0x456630 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c102u,"\xe8\x29\xa5\x01\x00",5),0)){
if(full_patch_step(0x0043c102u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c107u;
uint32_t target=0x00456630u;
push32(0x0043c107u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c107:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c107u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c107u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c10au;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c10a;
}
L0043c10a:{ /* inc esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c10au,"\x46",1),0)){
if(full_patch_step(0x0043c10au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c10bu;
setreg(4,6,incdec(0,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c10b;
}
L0043c10b:{ /* cmp esi, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c10bu,"\x83\xfe\x03",3),0)){
if(full_patch_step(0x0043c10bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c10eu;
uint32_t a=getreg(4,6),b=0x00000003u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c10e;
}
L0043c10e:{ /* jl 0x43c0f3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c10eu,"\x7c\xe3",2),0)){
if(full_patch_step(0x0043c10eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c110u;
if(cond(12))cpu.eip=0x0043c0f3u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c0f3u)goto L0043c0f3;
goto L0043c110;
}
L0043c110:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c110u,"\x5e",1),0)){
if(full_patch_step(0x0043c110u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c111u;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c111;
}
L0043c111:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c111u,"\xc3",1),0)){
if(full_patch_step(0x0043c111u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c112u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c112:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c112u,"\x90",1),0)){
if(full_patch_step(0x0043c112u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c113u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c113;
}
L0043c113:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c113u,"\x90",1),0)){
if(full_patch_step(0x0043c113u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c114u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c114;
}
L0043c114:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c114u,"\x90",1),0)){
if(full_patch_step(0x0043c114u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c115u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c115;
}
L0043c115:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c115u,"\x90",1),0)){
if(full_patch_step(0x0043c115u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c116u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c116;
}
L0043c116:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c116u,"\x90",1),0)){
if(full_patch_step(0x0043c116u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c117u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c117;
}
L0043c117:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c117u,"\x90",1),0)){
if(full_patch_step(0x0043c117u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c118u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c118;
}
L0043c118:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c118u,"\x90",1),0)){
if(full_patch_step(0x0043c118u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c119u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c119;
}
L0043c119:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c119u,"\x90",1),0)){
if(full_patch_step(0x0043c119u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c11au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c11a;
}
L0043c11a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c11au,"\x90",1),0)){
if(full_patch_step(0x0043c11au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c11bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c11b;
}
L0043c11b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c11bu,"\x90",1),0)){
if(full_patch_step(0x0043c11bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c11cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c11c;
}
L0043c11c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c11cu,"\x90",1),0)){
if(full_patch_step(0x0043c11cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c11du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c11d;
}
L0043c11d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c11du,"\x90",1),0)){
if(full_patch_step(0x0043c11du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c11eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c11e;
}
L0043c11e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c11eu,"\x90",1),0)){
if(full_patch_step(0x0043c11eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c11fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c11f;
}
L0043c11f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c11fu,"\x90",1),0)){
if(full_patch_step(0x0043c11fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c120u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c120;
}
L0043c120:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c120u,"\x56",1),0)){
if(full_patch_step(0x0043c120u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c121u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c121;
}
L0043c121:{ /* xor esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c121u,"\x33\xf6",2),0)){
if(full_patch_step(0x0043c121u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c123u;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(6,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c123;
}
L0043c123:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c123u,"\x56",1),0)){
if(full_patch_step(0x0043c123u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c124u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c124;
}
L0043c124:{ /* call 0x4567a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c124u,"\xe8\x77\xa6\x01\x00",5),0)){
if(full_patch_step(0x0043c124u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c129u;
uint32_t target=0x004567a0u;
push32(0x0043c129u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c129:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c129u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c129u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c12cu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c12c;
}
L0043c12c:{ /* cmp eax, -1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c12cu,"\x83\xf8\xff",3),0)){
if(full_patch_step(0x0043c12cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c12fu;
uint32_t a=getreg(4,0),b=0xffffffffu;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c12f;
}
L0043c12f:{ /* je 0x43c164 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c12fu,"\x74\x33",2),0)){
if(full_patch_step(0x0043c12fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c131u;
if(cond(4))cpu.eip=0x0043c164u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c164u)goto L0043c164;
goto L0043c131;
}
L0043c131:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c131u,"\x56",1),0)){
if(full_patch_step(0x0043c131u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c132u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c132;
}
L0043c132:{ /* call 0x456510 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c132u,"\xe8\xd9\xa3\x01\x00",5),0)){
if(full_patch_step(0x0043c132u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c137u;
uint32_t target=0x00456510u;
push32(0x0043c137u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c137:{ /* call 0x4365d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c137u,"\xe8\x94\xa4\xff\xff",5),0)){
if(full_patch_step(0x0043c137u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c13cu;
uint32_t target=0x004365d0u;
push32(0x0043c13cu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c13c:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c13cu,"\x50",1),0)){
if(full_patch_step(0x0043c13cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c13du;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c13d;
}
L0043c13d:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c13du,"\x56",1),0)){
if(full_patch_step(0x0043c13du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c13eu;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c13e;
}
L0043c13e:{ /* call 0x456540 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c13eu,"\xe8\xfd\xa3\x01\x00",5),0)){
if(full_patch_step(0x0043c13eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c143u;
uint32_t target=0x00456540u;
push32(0x0043c143u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c143:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c143u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c143u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c145u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c145;
}
L0043c145:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c145u,"\x56",1),0)){
if(full_patch_step(0x0043c145u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c146u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c146;
}
L0043c146:{ /* call 0x435910 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c146u,"\xe8\xc5\x97\xff\xff",5),0)){
if(full_patch_step(0x0043c146u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c14bu;
uint32_t target=0x00435910u;
push32(0x0043c14bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c14b:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c14bu,"\x50",1),0)){
if(full_patch_step(0x0043c14bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c14cu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c14c;
}
L0043c14c:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c14cu,"\x56",1),0)){
if(full_patch_step(0x0043c14cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c14du;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c14d;
}
L0043c14d:{ /* call 0x456590 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c14du,"\xe8\x3e\xa4\x01\x00",5),0)){
if(full_patch_step(0x0043c14du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c152u;
uint32_t target=0x00456590u;
push32(0x0043c152u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c152:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c152u,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c152u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c154u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c154;
}
L0043c154:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c154u,"\x56",1),0)){
if(full_patch_step(0x0043c154u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c155u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c155;
}
L0043c155:{ /* call 0x435910 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c155u,"\xe8\xb6\x97\xff\xff",5),0)){
if(full_patch_step(0x0043c155u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c15au;
uint32_t target=0x00435910u;
push32(0x0043c15au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c15a:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c15au,"\x50",1),0)){
if(full_patch_step(0x0043c15au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c15bu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c15b;
}
L0043c15b:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c15bu,"\x56",1),0)){
if(full_patch_step(0x0043c15bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c15cu;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c15c;
}
L0043c15c:{ /* call 0x4565e0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c15cu,"\xe8\x7f\xa4\x01\x00",5),0)){
if(full_patch_step(0x0043c15cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c161u;
uint32_t target=0x004565e0u;
push32(0x0043c161u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c161:{ /* add esp, 0x2c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c161u,"\x83\xc4\x2c",3),0)){
if(full_patch_step(0x0043c161u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c164u;
uint32_t a=getreg(4,4),b=0x0000002cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c164;
}
L0043c164:{ /* inc esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c164u,"\x46",1),0)){
if(full_patch_step(0x0043c164u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c165u;
setreg(4,6,incdec(0,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c165;
}
L0043c165:{ /* cmp esi, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c165u,"\x83\xfe\x03",3),0)){
if(full_patch_step(0x0043c165u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c168u;
uint32_t a=getreg(4,6),b=0x00000003u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c168;
}
L0043c168:{ /* jl 0x43c123 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c168u,"\x7c\xb9",2),0)){
if(full_patch_step(0x0043c168u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c16au;
if(cond(12))cpu.eip=0x0043c123u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c123u)goto L0043c123;
goto L0043c16a;
}
L0043c16a:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c16au,"\x5e",1),0)){
if(full_patch_step(0x0043c16au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c16bu;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c16b;
}
L0043c16b:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c16bu,"\xc3",1),0)){
if(full_patch_step(0x0043c16bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c16cu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c16c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c16cu,"\x90",1),0)){
if(full_patch_step(0x0043c16cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c16du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c16d;
}
L0043c16d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c16du,"\x90",1),0)){
if(full_patch_step(0x0043c16du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c16eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c16e;
}
L0043c16e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c16eu,"\x90",1),0)){
if(full_patch_step(0x0043c16eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c16fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c16f;
}
L0043c16f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c16fu,"\x90",1),0)){
if(full_patch_step(0x0043c16fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c170u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c170;
}
L0043c170:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c170u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c170u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c172u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c172;
}
L0043c172:{ /* call 0x437490 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c172u,"\xe8\x19\xb3\xff\xff",5),0)){
if(full_patch_step(0x0043c172u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c177u;
uint32_t target=0x00437490u;
push32(0x0043c177u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c177:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c177u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c177u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c17au;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c17a;
}
L0043c17a:{ /* call 0x43dac0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c17au,"\xe8\x41\x19\x00\x00",5),0)){
if(full_patch_step(0x0043c17au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c17fu;
uint32_t target=0x0043dac0u;
push32(0x0043c17fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c17f:{ /* call 0x43c530 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c17fu,"\xe8\xac\x03\x00\x00",5),0)){
if(full_patch_step(0x0043c17fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c184u;
uint32_t target=0x0043c530u;
push32(0x0043c184u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c530;
}
L0043c180:{ /* lodsb al, byte ptr [esi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c180u,"\xac",1),0)){
if(full_patch_step(0x0043c180u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c181u;
strop(0xac,0,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c181;
}
L0043c181:{ /* add eax, dword ptr [eax] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c181u,"\x03\x00",2),0)){
if(full_patch_step(0x0043c181u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c183u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u);
uint32_t a=getreg(4,0),b=rdm(4,ea);
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c183;
}
L0043c183:{ /* add byte ptr [eax + 0xf], cl */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c183u,"\x00\x48\x0f",3),0)){
if(full_patch_step(0x0043c183u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c186u;
uint32_t ea=(uint32_t)(0x0000000fu+cpu.r[0]*1u);
uint32_t a=rdm(1,ea),b=getreg(1,1);
uint32_t r=ALU(0,a,b,1);
wrm(1,ea,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c186;
}
L0043c184:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c184u,"\x48",1),0)){
if(full_patch_step(0x0043c184u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c185u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c185;
}
L0043c185:{ /* je 0x43c507 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c185u,"\x0f\x84\x7c\x03\x00\x00",6),0)){
if(full_patch_step(0x0043c185u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c18bu;
if(cond(4))cpu.eip=0x0043c507u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c507u)goto L0043c507;
goto L0043c18b;
}
L0043c186:{ /* test byte ptr [ebx + eax], bh */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c186u,"\x84\x7c\x03\x00",4),0)){
if(full_patch_step(0x0043c186u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c18au;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[3]*1u+cpu.r[0]*1u);
uint32_t a=rdm(1,ea),b=getreg(1,7);
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c18a;
}
L0043c18a:{ /* add byte ptr [ebx - 0x7bf0fd18], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c18au,"\x00\x83\xe8\x02\x0f\x84",6),0)){
if(full_patch_step(0x0043c18au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c190u;
uint32_t ea=(uint32_t)(0x840f02e8u+cpu.r[3]*1u);
uint32_t a=rdm(1,ea),b=getreg(1,0);
uint32_t r=ALU(0,a,b,1);
wrm(1,ea,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c190;
}
L0043c18b:{ /* sub eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c18bu,"\x83\xe8\x02",3),0)){
if(full_patch_step(0x0043c18bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c18eu;
uint32_t a=getreg(4,0),b=0x00000002u;
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c18e;
}
L0043c18e:{ /* je 0x43c50d */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c18eu,"\x0f\x84\x79\x03\x00\x00",6),0)){
if(full_patch_step(0x0043c18eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c194u;
if(cond(4))cpu.eip=0x0043c50du;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c50du)goto L0043c50d;
goto L0043c194;
}
L0043c190:{ /* jns 0x43c195 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c190u,"\x79\x03",2),0)){
if(full_patch_step(0x0043c190u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c192u;
if(cond(9))cpu.eip=0x0043c195u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c195u)goto L0043c195;
goto L0043c192;
}
L0043c192:{ /* add byte ptr [eax], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c192u,"\x00\x00",2),0)){
if(full_patch_step(0x0043c192u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c194u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u);
uint32_t a=rdm(1,ea),b=getreg(1,0);
uint32_t r=ALU(0,a,b,1);
wrm(1,ea,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c194;
}
L0043c194:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c194u,"\x48",1),0)){
if(full_patch_step(0x0043c194u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c195u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c195;
}
L0043c195:{ /* je 0x43c22d */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c195u,"\x0f\x84\x92\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c195u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c19bu;
if(cond(4))cpu.eip=0x0043c22du;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c22du)goto L0043c22d;
goto L0043c19b;
}
L0043c19b:{ /* call 0x43da00 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c19bu,"\xe8\x60\x18\x00\x00",5),0)){
if(full_patch_step(0x0043c19bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1a0u;
uint32_t target=0x0043da00u;
push32(0x0043c1a0u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1a0:{ /* call 0x4383b0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1a0u,"\xe8\x0b\xc2\xff\xff",5),0)){
if(full_patch_step(0x0043c1a0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1a5u;
uint32_t target=0x004383b0u;
push32(0x0043c1a5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1a5:{ /* call 0x4385f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1a5u,"\xe8\x46\xc4\xff\xff",5),0)){
if(full_patch_step(0x0043c1a5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1aau;
uint32_t target=0x004385f0u;
push32(0x0043c1aau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1aa:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1aau,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c1aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1adu;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1ad;
}
L0043c1ad:{ /* jne 0x43c245 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1adu,"\x0f\x85\x92\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c1adu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1b3u;
if(cond(5))cpu.eip=0x0043c245u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c245u)goto L0043c245;
goto L0043c1b3;
}
L0043c1b3:{ /* call 0x436c30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1b3u,"\xe8\x78\xaa\xff\xff",5),0)){
if(full_patch_step(0x0043c1b3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1b8u;
uint32_t target=0x00436c30u;
push32(0x0043c1b8u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1b8:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1b8u,"\x85\xc0",2),0)){
if(full_patch_step(0x0043c1b8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1bau;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1ba;
}
L0043c1ba:{ /* jne 0x43c245 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1bau,"\x0f\x85\x85\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c1bau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1c0u;
if(cond(5))cpu.eip=0x0043c245u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c245u)goto L0043c245;
goto L0043c1c0;
}
L0043c1c0:{ /* call 0x46d500 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1c0u,"\xe8\x3b\x13\x03\x00",5),0)){
if(full_patch_step(0x0043c1c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1c5u;
uint32_t target=0x0046d500u;
push32(0x0043c1c5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1c5:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1c5u,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c1c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1c8u;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1c8;
}
L0043c1c8:{ /* jne 0x43c245 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1c8u,"\x75\x7b",2),0)){
if(full_patch_step(0x0043c1c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1cau;
if(cond(5))cpu.eip=0x0043c245u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c245u)goto L0043c245;
goto L0043c1ca;
}
L0043c1ca:{ /* call 0x43a850 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1cau,"\xe8\x81\xe6\xff\xff",5),0)){
if(full_patch_step(0x0043c1cau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1cfu;
uint32_t target=0x0043a850u;
push32(0x0043c1cfu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1cf:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1cfu,"\x48",1),0)){
if(full_patch_step(0x0043c1cfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1d0u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1d0;
}
L0043c1d0:{ /* cmp eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1d0u,"\x83\xf8\x03",3),0)){
if(full_patch_step(0x0043c1d0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1d3u;
uint32_t a=getreg(4,0),b=0x00000003u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1d3;
}
L0043c1d3:{ /* ja 0x43c245 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1d3u,"\x77\x70",2),0)){
if(full_patch_step(0x0043c1d3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1d5u;
if(cond(7))cpu.eip=0x0043c245u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c245u)goto L0043c245;
goto L0043c1d5;
}
L0043c1d5:{ /* jmp dword ptr [eax*4 + 0x43c514] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1d5u,"\xff\x24\x85\x14\xc5\x43\x00",7),0)){
if(full_patch_step(0x0043c1d5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1dcu;
uint32_t ea=(uint32_t)(0x0043c514u+cpu.r[0]*4u);
uint32_t target=rdm(4,ea);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c1dc:{ /* call 0x433fb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1dcu,"\xe8\xcf\x7d\xff\xff",5),0)){
if(full_patch_step(0x0043c1dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1e1u;
uint32_t target=0x00433fb0u;
push32(0x0043c1e1u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1e1:{ /* sub eax, 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1e1u,"\x83\xe8\x00",3),0)){
if(full_patch_step(0x0043c1e1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1e4u;
uint32_t a=getreg(4,0),b=0x00000000u;
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1e4;
}
L0043c1e4:{ /* je 0x43c207 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1e4u,"\x74\x21",2),0)){
if(full_patch_step(0x0043c1e4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1e6u;
if(cond(4))cpu.eip=0x0043c207u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c207u)goto L0043c207;
goto L0043c1e6;
}
L0043c1e6:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1e6u,"\x48",1),0)){
if(full_patch_step(0x0043c1e6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1e7u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1e7;
}
L0043c1e7:{ /* jne 0x43c245 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1e7u,"\x75\x5c",2),0)){
if(full_patch_step(0x0043c1e7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1e9u;
if(cond(5))cpu.eip=0x0043c245u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c245u)goto L0043c245;
goto L0043c1e9;
}
L0043c1e9:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1e9u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c1e9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1ebu;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1eb;
}
L0043c1eb:{ /* call 0x43c120 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1ebu,"\xe8\x30\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c1ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1f0u;
uint32_t target=0x0043c120u;
push32(0x0043c1f0u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c120;
}
L0043c1f0:{ /* push 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1f0u,"\x6a\x02",2),0)){
if(full_patch_step(0x0043c1f0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1f2u;
uint32_t v=0x00000002u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1f2;
}
L0043c1f2:{ /* call 0x401060 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1f2u,"\xe8\x69\x4e\xfc\xff",5),0)){
if(full_patch_step(0x0043c1f2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1f7u;
uint32_t target=0x00401060u;
push32(0x0043c1f7u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1f7:{ /* push 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1f7u,"\x6a\x02",2),0)){
if(full_patch_step(0x0043c1f7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1f9u;
uint32_t v=0x00000002u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c1f9;
}
L0043c1f9:{ /* call 0x4017d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1f9u,"\xe8\xd2\x55\xfc\xff",5),0)){
if(full_patch_step(0x0043c1f9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c1feu;
uint32_t target=0x004017d0u;
push32(0x0043c1feu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c1fe:{ /* add esp, 0xc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c1feu,"\x83\xc4\x0c",3),0)){
if(full_patch_step(0x0043c1feu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c201u;
uint32_t a=getreg(4,4),b=0x0000000cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c201;
}
L0043c201:{ /* mov eax, 0xa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c201u,"\xb8\x0a\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c201u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c206u;
setreg(4,0,0x0000000au);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c206;
}
L0043c206:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c206u,"\xc3",1),0)){
if(full_patch_step(0x0043c206u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c207u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c207:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c207u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c207u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c209u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c209;
}
L0043c209:{ /* call 0x43c120 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c209u,"\xe8\x12\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c209u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c20eu;
uint32_t target=0x0043c120u;
push32(0x0043c20eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c120;
}
L0043c20e:{ /* push 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c20eu,"\x6a\x03",2),0)){
if(full_patch_step(0x0043c20eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c210u;
uint32_t v=0x00000003u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c210;
}
L0043c210:{ /* call 0x407090 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c210u,"\xe8\x7b\xae\xfc\xff",5),0)){
if(full_patch_step(0x0043c210u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c215u;
uint32_t target=0x00407090u;
push32(0x0043c215u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c215:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c215u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c215u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c218u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c218;
}
L0043c218:{ /* mov eax, 6 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c218u,"\xb8\x06\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c218u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c21du;
setreg(4,0,0x00000006u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c21d;
}
L0043c21d:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c21du,"\xc3",1),0)){
if(full_patch_step(0x0043c21du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c21eu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c21e:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c21eu,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c21eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c220u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c220;
}
L0043c220:{ /* call 0x43c120 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c220u,"\xe8\xfb\xfe\xff\xff",5),0)){
if(full_patch_step(0x0043c220u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c225u;
uint32_t target=0x0043c120u;
push32(0x0043c225u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c120;
}
L0043c225:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c225u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c225u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c228u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c228;
}
L0043c228:{ /* call 0x4087a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c228u,"\xe8\x73\xc5\xfc\xff",5),0)){
if(full_patch_step(0x0043c228u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c22du;
uint32_t target=0x004087a0u;
push32(0x0043c22du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c22d:{ /* mov eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c22du,"\xb8\x03\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c22du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c232u;
setreg(4,0,0x00000003u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c232;
}
L0043c232:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c232u,"\xc3",1),0)){
if(full_patch_step(0x0043c232u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c233u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c233:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c233u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c233u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c235u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c235;
}
L0043c235:{ /* call 0x43c120 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c235u,"\xe8\xe6\xfe\xff\xff",5),0)){
if(full_patch_step(0x0043c235u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c23au;
uint32_t target=0x0043c120u;
push32(0x0043c23au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c120;
}
L0043c23a:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c23au,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c23au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c23du;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c23d;
}
L0043c23d:{ /* call 0x4087a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c23du,"\xe8\x5e\xc5\xfc\xff",5),0)){
if(full_patch_step(0x0043c23du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c242u;
uint32_t target=0x004087a0u;
push32(0x0043c242u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c242:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c242u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043c242u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c244u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c244;
}
L0043c244:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c244u,"\xc3",1),0)){
if(full_patch_step(0x0043c244u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c245u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c245:{ /* call 0x442c40 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c245u,"\xe8\xf6\x69\x00\x00",5),0)){
if(full_patch_step(0x0043c245u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c24au;
uint32_t target=0x00442c40u;
push32(0x0043c24au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c24a:{ /* call 0x43b7b0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c24au,"\xe8\x61\xf5\xff\xff",5),0)){
if(full_patch_step(0x0043c24au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c24fu;
uint32_t target=0x0043b7b0u;
push32(0x0043c24fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c24f:{ /* call 0x4385f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c24fu,"\xe8\x9c\xc3\xff\xff",5),0)){
if(full_patch_step(0x0043c24fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c254u;
uint32_t target=0x004385f0u;
push32(0x0043c254u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c254:{ /* cmp eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c254u,"\x83\xf8\x02",3),0)){
if(full_patch_step(0x0043c254u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c257u;
uint32_t a=getreg(4,0),b=0x00000002u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c257;
}
L0043c257:{ /* jne 0x43c28b */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c257u,"\x75\x32",2),0)){
if(full_patch_step(0x0043c257u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c259u;
if(cond(5))cpu.eip=0x0043c28bu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c28bu)goto L0043c28b;
goto L0043c259;
}
L0043c259:{ /* call 0x438fb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c259u,"\xe8\x52\xcd\xff\xff",5),0)){
if(full_patch_step(0x0043c259u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c25eu;
uint32_t target=0x00438fb0u;
push32(0x0043c25eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c25e:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c25eu,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c25eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c261u;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c261;
}
L0043c261:{ /* jne 0x43c266 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c261u,"\x75\x03",2),0)){
if(full_patch_step(0x0043c261u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c263u;
if(cond(5))cpu.eip=0x0043c266u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c266u)goto L0043c266;
goto L0043c263;
}
L0043c263:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c263u,"\x50",1),0)){
if(full_patch_step(0x0043c263u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c264u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c264;
}
L0043c264:{ /* jmp 0x43c2bd */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c264u,"\xeb\x57",2),0)){
if(full_patch_step(0x0043c264u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c266u;
uint32_t target=0x0043c2bdu;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2bd;
}
L0043c266:{ /* call 0x473c70 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c266u,"\xe8\x05\x7a\x03\x00",5),0)){
if(full_patch_step(0x0043c266u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c26bu;
uint32_t target=0x00473c70u;
push32(0x0043c26bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c26b:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c26bu,"\x85\xc0",2),0)){
if(full_patch_step(0x0043c26bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c26du;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c26d;
}
L0043c26d:{ /* jne 0x43c2cc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c26du,"\x75\x5d",2),0)){
if(full_patch_step(0x0043c26du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c26fu;
if(cond(5))cpu.eip=0x0043c2ccu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c2ccu)goto L0043c2cc;
goto L0043c26f;
}
L0043c26f:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c26fu,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c26fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c271u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c271;
}
L0043c271:{ /* call 0x43da80 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c271u,"\xe8\x0a\x18\x00\x00",5),0)){
if(full_patch_step(0x0043c271u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c276u;
uint32_t target=0x0043da80u;
push32(0x0043c276u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c276:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c276u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c276u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c279u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c279;
}
L0043c279:{ /* test al, 0xf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c279u,"\xa8\xf0",2),0)){
if(full_patch_step(0x0043c279u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c27bu;
uint32_t a=getreg(1,0),b=0x000000f0u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c27b;
}
L0043c27b:{ /* je 0x43c2cc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c27bu,"\x74\x4f",2),0)){
if(full_patch_step(0x0043c27bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c27du;
if(cond(4))cpu.eip=0x0043c2ccu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c2ccu)goto L0043c2cc;
goto L0043c27d;
}
L0043c27d:{ /* call 0x4342c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c27du,"\xe8\x3e\x80\xff\xff",5),0)){
if(full_patch_step(0x0043c27du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c282u;
uint32_t target=0x004342c0u;
push32(0x0043c282u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c282:{ /* call 0x4067e0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c282u,"\xe8\x59\xa5\xfc\xff",5),0)){
if(full_patch_step(0x0043c282u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c287u;
uint32_t target=0x004067e0u;
push32(0x0043c287u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c287:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c287u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c287u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c289u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c289;
}
L0043c289:{ /* jmp 0x43c2bd */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c289u,"\xeb\x32",2),0)){
if(full_patch_step(0x0043c289u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c28bu;
uint32_t target=0x0043c2bdu;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2bd;
}
L0043c28b:{ /* call 0x473ea0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c28bu,"\xe8\x10\x7c\x03\x00",5),0)){
if(full_patch_step(0x0043c28bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c290u;
uint32_t target=0x00473ea0u;
push32(0x0043c290u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c290:{ /* call 0x436c30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c290u,"\xe8\x9b\xa9\xff\xff",5),0)){
if(full_patch_step(0x0043c290u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c295u;
uint32_t target=0x00436c30u;
push32(0x0043c295u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c295:{ /* cmp eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c295u,"\x83\xf8\x02",3),0)){
if(full_patch_step(0x0043c295u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c298u;
uint32_t a=getreg(4,0),b=0x00000002u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c298;
}
L0043c298:{ /* jne 0x43c2cc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c298u,"\x75\x32",2),0)){
if(full_patch_step(0x0043c298u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c29au;
if(cond(5))cpu.eip=0x0043c2ccu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c2ccu)goto L0043c2cc;
goto L0043c29a;
}
L0043c29a:{ /* call 0x473c70 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c29au,"\xe8\xd1\x79\x03\x00",5),0)){
if(full_patch_step(0x0043c29au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c29fu;
uint32_t target=0x00473c70u;
push32(0x0043c29fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c29f:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c29fu,"\x85\xc0",2),0)){
if(full_patch_step(0x0043c29fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2a1u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2a1;
}
L0043c2a1:{ /* jne 0x43c2cc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2a1u,"\x75\x29",2),0)){
if(full_patch_step(0x0043c2a1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2a3u;
if(cond(5))cpu.eip=0x0043c2ccu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c2ccu)goto L0043c2cc;
goto L0043c2a3;
}
L0043c2a3:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2a3u,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c2a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2a5u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2a5;
}
L0043c2a5:{ /* call 0x43da80 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2a5u,"\xe8\xd6\x17\x00\x00",5),0)){
if(full_patch_step(0x0043c2a5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2aau;
uint32_t target=0x0043da80u;
push32(0x0043c2aau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c2aa:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2aau,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c2aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2adu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2ad;
}
L0043c2ad:{ /* test al, 0xf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2adu,"\xa8\xf0",2),0)){
if(full_patch_step(0x0043c2adu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2afu;
uint32_t a=getreg(1,0),b=0x000000f0u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2af;
}
L0043c2af:{ /* je 0x43c2cc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2afu,"\x74\x1b",2),0)){
if(full_patch_step(0x0043c2afu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2b1u;
if(cond(4))cpu.eip=0x0043c2ccu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c2ccu)goto L0043c2cc;
goto L0043c2b1;
}
L0043c2b1:{ /* call 0x457870 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2b1u,"\xe8\xba\xb5\x01\x00",5),0)){
if(full_patch_step(0x0043c2b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2b6u;
uint32_t target=0x00457870u;
push32(0x0043c2b6u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c2b6:{ /* call 0x4067e0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2b6u,"\xe8\x25\xa5\xfc\xff",5),0)){
if(full_patch_step(0x0043c2b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2bbu;
uint32_t target=0x004067e0u;
push32(0x0043c2bbu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c2bb:{ /* push 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2bbu,"\x6a\x02",2),0)){
if(full_patch_step(0x0043c2bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2bdu;
uint32_t v=0x00000002u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2bd;
}
L0043c2bd:{ /* push 0x400 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2bdu,"\x68\x00\x04\x00\x00",5),0)){
if(full_patch_step(0x0043c2bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2c2u;
uint32_t v=0x00000400u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2c2;
}
L0043c2c2:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2c2u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c2c2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2c4u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2c4;
}
L0043c2c4:{ /* call 0x473bb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2c4u,"\xe8\xe7\x78\x03\x00",5),0)){
if(full_patch_step(0x0043c2c4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2c9u;
uint32_t target=0x00473bb0u;
push32(0x0043c2c9u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c2c9:{ /* add esp, 0xc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2c9u,"\x83\xc4\x0c",3),0)){
if(full_patch_step(0x0043c2c9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2ccu;
uint32_t a=getreg(4,4),b=0x0000000cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2cc;
}
L0043c2cc:{ /* call 0x473c10 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2ccu,"\xe8\x3f\x79\x03\x00",5),0)){
if(full_patch_step(0x0043c2ccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2d1u;
uint32_t target=0x00473c10u;
push32(0x0043c2d1u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c2d1:{ /* cmp eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2d1u,"\x83\xf8\x02",3),0)){
if(full_patch_step(0x0043c2d1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2d4u;
uint32_t a=getreg(4,0),b=0x00000002u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2d4;
}
L0043c2d4:{ /* jne 0x43c340 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2d4u,"\x75\x6a",2),0)){
if(full_patch_step(0x0043c2d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2d6u;
if(cond(5))cpu.eip=0x0043c340u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c340u)goto L0043c340;
goto L0043c2d6;
}
L0043c2d6:{ /* call 0x473ca0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2d6u,"\xe8\xc5\x79\x03\x00",5),0)){
if(full_patch_step(0x0043c2d6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2dbu;
uint32_t target=0x00473ca0u;
push32(0x0043c2dbu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c2db:{ /* sub eax, 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2dbu,"\x83\xe8\x00",3),0)){
if(full_patch_step(0x0043c2dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2deu;
uint32_t a=getreg(4,0),b=0x00000000u;
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2de;
}
L0043c2de:{ /* je 0x43c32f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2deu,"\x74\x4f",2),0)){
if(full_patch_step(0x0043c2deu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2e0u;
if(cond(4))cpu.eip=0x0043c32fu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c32fu)goto L0043c32f;
goto L0043c2e0;
}
L0043c2e0:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2e0u,"\x48",1),0)){
if(full_patch_step(0x0043c2e0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2e1u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2e1;
}
L0043c2e1:{ /* je 0x43c45d */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2e1u,"\x0f\x84\x76\x01\x00\x00",6),0)){
if(full_patch_step(0x0043c2e1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2e7u;
if(cond(4))cpu.eip=0x0043c45du;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c45du)goto L0043c45d;
goto L0043c2e7;
}
L0043c2e7:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2e7u,"\x48",1),0)){
if(full_patch_step(0x0043c2e7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2e8u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2e8;
}
L0043c2e8:{ /* jne 0x43c340 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2e8u,"\x75\x56",2),0)){
if(full_patch_step(0x0043c2e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2eau;
if(cond(5))cpu.eip=0x0043c340u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c340u)goto L0043c340;
goto L0043c2ea;
}
L0043c2ea:{ /* call 0x43ba70 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2eau,"\xe8\x81\xf7\xff\xff",5),0)){
if(full_patch_step(0x0043c2eau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2efu;
uint32_t target=0x0043ba70u;
push32(0x0043c2efu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c2ef:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2efu,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c2efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2f2u;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2f2;
}
L0043c2f2:{ /* je 0x43c340 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2f2u,"\x74\x4c",2),0)){
if(full_patch_step(0x0043c2f2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2f4u;
if(cond(4))cpu.eip=0x0043c340u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c340u)goto L0043c340;
goto L0043c2f4;
}
L0043c2f4:{ /* call 0x43c0f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2f4u,"\xe8\xf7\xfd\xff\xff",5),0)){
if(full_patch_step(0x0043c2f4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2f9u;
uint32_t target=0x0043c0f0u;
push32(0x0043c2f9u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0f0;
}
L0043c2f9:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2f9u,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c2f9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c2fbu;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c2fb;
}
L0043c2fb:{ /* call 0x43c120 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c2fbu,"\xe8\x20\xfe\xff\xff",5),0)){
if(full_patch_step(0x0043c2fbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c300u;
uint32_t target=0x0043c120u;
push32(0x0043c300u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c120;
}
L0043c300:{ /* push 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c300u,"\x6a\x02",2),0)){
if(full_patch_step(0x0043c300u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c302u;
uint32_t v=0x00000002u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c302;
}
L0043c302:{ /* call 0x407090 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c302u,"\xe8\x89\xad\xfc\xff",5),0)){
if(full_patch_step(0x0043c302u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c307u;
uint32_t target=0x00407090u;
push32(0x0043c307u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c307:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c307u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c307u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c30au;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c30a;
}
L0043c30a:{ /* call 0x433fb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c30au,"\xe8\xa1\x7c\xff\xff",5),0)){
if(full_patch_step(0x0043c30au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c30fu;
uint32_t target=0x00433fb0u;
push32(0x0043c30fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c30f:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c30fu,"\x48",1),0)){
if(full_patch_step(0x0043c30fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c310u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c310;
}
L0043c310:{ /* je 0x43c318 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c310u,"\x74\x06",2),0)){
if(full_patch_step(0x0043c310u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c312u;
if(cond(4))cpu.eip=0x0043c318u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c318u)goto L0043c318;
goto L0043c312;
}
L0043c312:{ /* mov eax, 6 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c312u,"\xb8\x06\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c312u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c317u;
setreg(4,0,0x00000006u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c317;
}
L0043c317:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c317u,"\xc3",1),0)){
if(full_patch_step(0x0043c317u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c318u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c318:{ /* push 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c318u,"\x6a\x02",2),0)){
if(full_patch_step(0x0043c318u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c31au;
uint32_t v=0x00000002u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c31a;
}
L0043c31a:{ /* call 0x401060 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c31au,"\xe8\x41\x4d\xfc\xff",5),0)){
if(full_patch_step(0x0043c31au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c31fu;
uint32_t target=0x00401060u;
push32(0x0043c31fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c31f:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c31fu,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c31fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c321u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c321;
}
L0043c321:{ /* call 0x4017d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c321u,"\xe8\xaa\x54\xfc\xff",5),0)){
if(full_patch_step(0x0043c321u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c326u;
uint32_t target=0x004017d0u;
push32(0x0043c326u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c326:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c326u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c326u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c329u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c329;
}
L0043c329:{ /* mov eax, 0xa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c329u,"\xb8\x0a\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c329u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c32eu;
setreg(4,0,0x0000000au);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c32e;
}
L0043c32e:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c32eu,"\xc3",1),0)){
if(full_patch_step(0x0043c32eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c32fu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c32f:{ /* call 0x438f80 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c32fu,"\xe8\x4c\xcc\xff\xff",5),0)){
if(full_patch_step(0x0043c32fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c334u;
uint32_t target=0x00438f80u;
push32(0x0043c334u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c334:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c334u,"\x48",1),0)){
if(full_patch_step(0x0043c334u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c335u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c335;
}
L0043c335:{ /* neg eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c335u,"\xf7\xd8",2),0)){
if(full_patch_step(0x0043c335u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c337u;
setreg(4,0,alu(5,0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c337;
}
L0043c337:{ /* sbb eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c337u,"\x1b\xc0",2),0)){
if(full_patch_step(0x0043c337u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c339u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(3,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c339;
}
L0043c339:{ /* and eax, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c339u,"\x83\xe0\x04",3),0)){
if(full_patch_step(0x0043c339u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c33cu;
uint32_t a=getreg(4,0),b=0x00000004u;
uint32_t r=ALU(4,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c33c;
}
L0043c33c:{ /* add eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c33cu,"\x83\xc0\x03",3),0)){
if(full_patch_step(0x0043c33cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c33fu;
uint32_t a=getreg(4,0),b=0x00000003u;
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c33f;
}
L0043c33f:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c33fu,"\xc3",1),0)){
if(full_patch_step(0x0043c33fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c340u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c340:{ /* call 0x43bf50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c340u,"\xe8\x0b\xfc\xff\xff",5),0)){
if(full_patch_step(0x0043c340u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c345u;
uint32_t target=0x0043bf50u;
push32(0x0043c345u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c345:{ /* call 0x4364f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c345u,"\xe8\xa6\xa1\xff\xff",5),0)){
if(full_patch_step(0x0043c345u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c34au;
uint32_t target=0x004364f0u;
push32(0x0043c34au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c34a:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c34au,"\x85\xc0",2),0)){
if(full_patch_step(0x0043c34au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c34cu;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c34c;
}
L0043c34c:{ /* jne 0x43c507 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c34cu,"\x0f\x85\xb5\x01\x00\x00",6),0)){
if(full_patch_step(0x0043c34cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c352u;
if(cond(5))cpu.eip=0x0043c507u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c507u)goto L0043c507;
goto L0043c352;
}
L0043c352:{ /* call 0x46a5f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c352u,"\xe8\x99\xe2\x02\x00",5),0)){
if(full_patch_step(0x0043c352u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c357u;
uint32_t target=0x0046a5f0u;
push32(0x0043c357u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c357:{ /* call 0x444640 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c357u,"\xe8\xe4\x82\x00\x00",5),0)){
if(full_patch_step(0x0043c357u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c35cu;
uint32_t target=0x00444640u;
push32(0x0043c35cu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c35c:{ /* call 0x43bfb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c35cu,"\xe8\x4f\xfc\xff\xff",5),0)){
if(full_patch_step(0x0043c35cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c361u;
uint32_t target=0x0043bfb0u;
push32(0x0043c361u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c361:{ /* call 0x436ec0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c361u,"\xe8\x5a\xab\xff\xff",5),0)){
if(full_patch_step(0x0043c361u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c366u;
uint32_t target=0x00436ec0u;
push32(0x0043c366u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c366:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c366u,"\x85\xc0",2),0)){
if(full_patch_step(0x0043c366u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c368u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c368;
}
L0043c368:{ /* je 0x43c463 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c368u,"\x0f\x84\xf5\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c368u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c36eu;
if(cond(4))cpu.eip=0x0043c463u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c463u)goto L0043c463;
goto L0043c36e;
}
L0043c36e:{ /* call 0x43c0c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c36eu,"\xe8\x4d\xfd\xff\xff",5),0)){
if(full_patch_step(0x0043c36eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c373u;
uint32_t target=0x0043c0c0u;
push32(0x0043c373u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c0c0;
}
L0043c373:{ /* sub eax, 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c373u,"\x83\xe8\x00",3),0)){
if(full_patch_step(0x0043c373u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c376u;
uint32_t a=getreg(4,0),b=0x00000000u;
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c376;
}
L0043c376:{ /* je 0x43c45d */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c376u,"\x0f\x84\xe1\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c376u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c37cu;
if(cond(4))cpu.eip=0x0043c45du;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c45du)goto L0043c45d;
goto L0043c37c;
}
L0043c37c:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c37cu,"\x48",1),0)){
if(full_patch_step(0x0043c37cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c37du;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c37d;
}
L0043c37d:{ /* je 0x43c457 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c37du,"\x0f\x84\xd4\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c37du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c383u;
if(cond(4))cpu.eip=0x0043c457u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c457u)goto L0043c457;
goto L0043c383;
}
L0043c383:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c383u,"\x48",1),0)){
if(full_patch_step(0x0043c383u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c384u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c384;
}
L0043c384:{ /* jne 0x43c463 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c384u,"\x0f\x85\xd9\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c384u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c38au;
if(cond(5))cpu.eip=0x0043c463u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c463u)goto L0043c463;
goto L0043c38a;
}
L0043c38a:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c38au,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c38au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c38cu;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c38c;
}
L0043c38c:{ /* call 0x43c120 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c38cu,"\xe8\x8f\xfd\xff\xff",5),0)){
if(full_patch_step(0x0043c38cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c391u;
uint32_t target=0x0043c120u;
push32(0x0043c391u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c120;
}
L0043c391:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c391u,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c391u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c393u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c393;
}
L0043c393:{ /* call 0x407090 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c393u,"\xe8\xf8\xac\xfc\xff",5),0)){
if(full_patch_step(0x0043c393u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c398u;
uint32_t target=0x00407090u;
push32(0x0043c398u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c398:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c398u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c398u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c39bu;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c39b;
}
L0043c39b:{ /* call 0x433fb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c39bu,"\xe8\x10\x7c\xff\xff",5),0)){
if(full_patch_step(0x0043c39bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3a0u;
uint32_t target=0x00433fb0u;
push32(0x0043c3a0u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c3a0:{ /* sub eax, 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3a0u,"\x83\xe8\x00",3),0)){
if(full_patch_step(0x0043c3a0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3a3u;
uint32_t a=getreg(4,0),b=0x00000000u;
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3a3;
}
L0043c3a3:{ /* je 0x43c3fc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3a3u,"\x74\x57",2),0)){
if(full_patch_step(0x0043c3a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3a5u;
if(cond(4))cpu.eip=0x0043c3fcu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c3fcu)goto L0043c3fc;
goto L0043c3a5;
}
L0043c3a5:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3a5u,"\x48",1),0)){
if(full_patch_step(0x0043c3a5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3a6u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3a6;
}
L0043c3a6:{ /* jne 0x43c451 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3a6u,"\x0f\x85\xa5\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c3a6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3acu;
if(cond(5))cpu.eip=0x0043c451u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c451u)goto L0043c451;
goto L0043c3ac;
}
L0043c3ac:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3acu,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c3acu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3aeu;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3ae;
}
L0043c3ae:{ /* call 0x401060 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3aeu,"\xe8\xad\x4c\xfc\xff",5),0)){
if(full_patch_step(0x0043c3aeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3b3u;
uint32_t target=0x00401060u;
push32(0x0043c3b3u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c3b3:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3b3u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c3b3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3b5u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3b5;
}
L0043c3b5:{ /* call 0x4017d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3b5u,"\xe8\x16\x54\xfc\xff",5),0)){
if(full_patch_step(0x0043c3b5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3bau;
uint32_t target=0x004017d0u;
push32(0x0043c3bau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c3ba:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3bau,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c3bau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3bdu;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3bd;
}
L0043c3bd:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3bdu,"\x48",1),0)){
if(full_patch_step(0x0043c3bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3beu;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3be;
}
L0043c3be:{ /* je 0x43c3ec */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3beu,"\x74\x2c",2),0)){
if(full_patch_step(0x0043c3beu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3c0u;
if(cond(4))cpu.eip=0x0043c3ecu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c3ecu)goto L0043c3ec;
goto L0043c3c0;
}
L0043c3c0:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3c0u,"\x48",1),0)){
if(full_patch_step(0x0043c3c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3c1u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3c1;
}
L0043c3c1:{ /* je 0x43c3dc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3c1u,"\x74\x19",2),0)){
if(full_patch_step(0x0043c3c1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3c3u;
if(cond(4))cpu.eip=0x0043c3dcu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c3dcu)goto L0043c3dc;
goto L0043c3c3;
}
L0043c3c3:{ /* dec eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3c3u,"\x48",1),0)){
if(full_patch_step(0x0043c3c3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3c4u;
setreg(4,0,incdec(1,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3c4;
}
L0043c3c4:{ /* je 0x43c3cc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3c4u,"\x74\x06",2),0)){
if(full_patch_step(0x0043c3c4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3c6u;
if(cond(4))cpu.eip=0x0043c3ccu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c3ccu)goto L0043c3cc;
goto L0043c3c6;
}
L0043c3c6:{ /* mov eax, 0xa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3c6u,"\xb8\x0a\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c3c6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3cbu;
setreg(4,0,0x0000000au);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3cb;
}
L0043c3cb:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3cbu,"\xc3",1),0)){
if(full_patch_step(0x0043c3cbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3ccu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c3cc:{ /* push 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3ccu,"\x6a\x03",2),0)){
if(full_patch_step(0x0043c3ccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3ceu;
uint32_t v=0x00000003u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3ce;
}
L0043c3ce:{ /* call 0x441e90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3ceu,"\xe8\xbd\x5a\x00\x00",5),0)){
if(full_patch_step(0x0043c3ceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3d3u;
uint32_t target=0x00441e90u;
push32(0x0043c3d3u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c3d3:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3d3u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c3d3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3d6u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3d6;
}
L0043c3d6:{ /* mov eax, 9 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3d6u,"\xb8\x09\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c3d6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3dbu;
setreg(4,0,0x00000009u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3db;
}
L0043c3db:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3dbu,"\xc3",1),0)){
if(full_patch_step(0x0043c3dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3dcu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c3dc:{ /* push 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3dcu,"\x6a\x02",2),0)){
if(full_patch_step(0x0043c3dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3deu;
uint32_t v=0x00000002u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3de;
}
L0043c3de:{ /* call 0x441e90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3deu,"\xe8\xad\x5a\x00\x00",5),0)){
if(full_patch_step(0x0043c3deu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3e3u;
uint32_t target=0x00441e90u;
push32(0x0043c3e3u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c3e3:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3e3u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c3e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3e6u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3e6;
}
L0043c3e6:{ /* mov eax, 9 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3e6u,"\xb8\x09\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c3e6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3ebu;
setreg(4,0,0x00000009u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3eb;
}
L0043c3eb:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3ebu,"\xc3",1),0)){
if(full_patch_step(0x0043c3ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3ecu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c3ec:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3ecu,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c3ecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3eeu;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3ee;
}
L0043c3ee:{ /* call 0x441e90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3eeu,"\xe8\x9d\x5a\x00\x00",5),0)){
if(full_patch_step(0x0043c3eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3f3u;
uint32_t target=0x00441e90u;
push32(0x0043c3f3u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c3f3:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3f3u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c3f3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3f6u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3f6;
}
L0043c3f6:{ /* mov eax, 9 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3f6u,"\xb8\x09\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c3f6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3fbu;
setreg(4,0,0x00000009u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c3fb;
}
L0043c3fb:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3fbu,"\xc3",1),0)){
if(full_patch_step(0x0043c3fbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c3fcu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c3fc:{ /* call 0x467e50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c3fcu,"\xe8\x4f\xba\x02\x00",5),0)){
if(full_patch_step(0x0043c3fcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c401u;
uint32_t target=0x00467e50u;
push32(0x0043c401u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c401:{ /* call 0x433fd0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c401u,"\xe8\xca\x7b\xff\xff",5),0)){
if(full_patch_step(0x0043c401u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c406u;
uint32_t target=0x00433fd0u;
push32(0x0043c406u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c406:{ /* cmp eax, 9 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c406u,"\x83\xf8\x09",3),0)){
if(full_patch_step(0x0043c406u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c409u;
uint32_t a=getreg(4,0),b=0x00000009u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c409;
}
L0043c409:{ /* jne 0x43c41b */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c409u,"\x75\x10",2),0)){
if(full_patch_step(0x0043c409u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c40bu;
if(cond(5))cpu.eip=0x0043c41bu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c41bu)goto L0043c41b;
goto L0043c40b;
}
L0043c40b:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c40bu,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c40bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c40du;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c40d;
}
L0043c40d:{ /* call 0x441e90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c40du,"\xe8\x7e\x5a\x00\x00",5),0)){
if(full_patch_step(0x0043c40du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c412u;
uint32_t target=0x00441e90u;
push32(0x0043c412u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c412:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c412u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c412u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c415u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c415;
}
L0043c415:{ /* mov eax, 9 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c415u,"\xb8\x09\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c415u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c41au;
setreg(4,0,0x00000009u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c41a;
}
L0043c41a:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c41au,"\xc3",1),0)){
if(full_patch_step(0x0043c41au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c41bu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c41b:{ /* call 0x433fd0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c41bu,"\xe8\xb0\x7b\xff\xff",5),0)){
if(full_patch_step(0x0043c41bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c420u;
uint32_t target=0x00433fd0u;
push32(0x0043c420u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c420:{ /* cmp eax, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c420u,"\x83\xf8\x08",3),0)){
if(full_patch_step(0x0043c420u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c423u;
uint32_t a=getreg(4,0),b=0x00000008u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c423;
}
L0043c423:{ /* jne 0x43c426 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c423u,"\x75\x01",2),0)){
if(full_patch_step(0x0043c423u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c425u;
if(cond(5))cpu.eip=0x0043c426u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c426u)goto L0043c426;
goto L0043c425;
}
L0043c425:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c425u,"\xc3",1),0)){
if(full_patch_step(0x0043c425u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c426u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c426:{ /* call 0x433fc0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c426u,"\xe8\x95\x7b\xff\xff",5),0)){
if(full_patch_step(0x0043c426u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c42bu;
uint32_t target=0x00433fc0u;
push32(0x0043c42bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c42b:{ /* cmp eax, 0xa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c42bu,"\x83\xf8\x0a",3),0)){
if(full_patch_step(0x0043c42bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c42eu;
uint32_t a=getreg(4,0),b=0x0000000au;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c42e;
}
L0043c42e:{ /* jne 0x43c451 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c42eu,"\x75\x21",2),0)){
if(full_patch_step(0x0043c42eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c430u;
if(cond(5))cpu.eip=0x0043c451u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c451u)goto L0043c451;
goto L0043c430;
}
L0043c430:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c430u,"\x56",1),0)){
if(full_patch_step(0x0043c430u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c431u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c431;
}
L0043c431:{ /* xor esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c431u,"\x33\xf6",2),0)){
if(full_patch_step(0x0043c431u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c433u;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(6,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c433;
}
L0043c433:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c433u,"\x56",1),0)){
if(full_patch_step(0x0043c433u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c434u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c434;
}
L0043c434:{ /* call 0x4567a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c434u,"\xe8\x67\xa3\x01\x00",5),0)){
if(full_patch_step(0x0043c434u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c439u;
uint32_t target=0x004567a0u;
push32(0x0043c439u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c439:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c439u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c439u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c43cu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c43c;
}
L0043c43c:{ /* cmp eax, -1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c43cu,"\x83\xf8\xff",3),0)){
if(full_patch_step(0x0043c43cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c43fu;
uint32_t a=getreg(4,0),b=0xffffffffu;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c43f;
}
L0043c43f:{ /* je 0x43c44a */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c43fu,"\x74\x09",2),0)){
if(full_patch_step(0x0043c43fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c441u;
if(cond(4))cpu.eip=0x0043c44au;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c44au)goto L0043c44a;
goto L0043c441;
}
L0043c441:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c441u,"\x50",1),0)){
if(full_patch_step(0x0043c441u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c442u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c442;
}
L0043c442:{ /* call 0x436110 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c442u,"\xe8\xc9\x9c\xff\xff",5),0)){
if(full_patch_step(0x0043c442u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c447u;
uint32_t target=0x00436110u;
push32(0x0043c447u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c447:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c447u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c447u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c44au;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c44a;
}
L0043c44a:{ /* inc esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c44au,"\x46",1),0)){
if(full_patch_step(0x0043c44au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c44bu;
setreg(4,6,incdec(0,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c44b;
}
L0043c44b:{ /* cmp esi, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c44bu,"\x83\xfe\x03",3),0)){
if(full_patch_step(0x0043c44bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c44eu;
uint32_t a=getreg(4,6),b=0x00000003u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c44e;
}
L0043c44e:{ /* jl 0x43c433 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c44eu,"\x7c\xe3",2),0)){
if(full_patch_step(0x0043c44eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c450u;
if(cond(12))cpu.eip=0x0043c433u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c433u)goto L0043c433;
goto L0043c450;
}
L0043c450:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c450u,"\x5e",1),0)){
if(full_patch_step(0x0043c450u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c451u;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c451;
}
L0043c451:{ /* mov eax, 6 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c451u,"\xb8\x06\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c451u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c456u;
setreg(4,0,0x00000006u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c456;
}
L0043c456:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c456u,"\xc3",1),0)){
if(full_patch_step(0x0043c456u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c457u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c457:{ /* mov eax, 7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c457u,"\xb8\x07\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c457u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c45cu;
setreg(4,0,0x00000007u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c45c;
}
L0043c45c:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c45cu,"\xc3",1),0)){
if(full_patch_step(0x0043c45cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c45du;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c45d:{ /* mov eax, 5 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c45du,"\xb8\x05\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c45du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c462u;
setreg(4,0,0x00000005u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c462;
}
L0043c462:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c462u,"\xc3",1),0)){
if(full_patch_step(0x0043c462u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c463u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c463:{ /* call 0x446320 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c463u,"\xe8\xb8\x9e\x00\x00",5),0)){
if(full_patch_step(0x0043c463u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c468u;
uint32_t target=0x00446320u;
push32(0x0043c468u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c468:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c468u,"\x85\xc0",2),0)){
if(full_patch_step(0x0043c468u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c46au;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c46a;
}
L0043c46a:{ /* jne 0x43c471 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c46au,"\x75\x05",2),0)){
if(full_patch_step(0x0043c46au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c46cu;
if(cond(5))cpu.eip=0x0043c471u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c471u)goto L0043c471;
goto L0043c46c;
}
L0043c46c:{ /* call 0x438e80 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c46cu,"\xe8\x0f\xca\xff\xff",5),0)){
if(full_patch_step(0x0043c46cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c471u;
uint32_t target=0x00438e80u;
push32(0x0043c471u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c471:{ /* call 0x442c70 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c471u,"\xe8\xfa\x67\x00\x00",5),0)){
if(full_patch_step(0x0043c471u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c476u;
uint32_t target=0x00442c70u;
push32(0x0043c476u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c476:{ /* call 0x43bf40 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c476u,"\xe8\xc5\xfa\xff\xff",5),0)){
if(full_patch_step(0x0043c476u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c47bu;
uint32_t target=0x0043bf40u;
push32(0x0043c47bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c47b:{ /* call 0x43bf60 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c47bu,"\xe8\xe0\xfa\xff\xff",5),0)){
if(full_patch_step(0x0043c47bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c480u;
uint32_t target=0x0043bf60u;
push32(0x0043c480u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c480:{ /* call 0x43bf90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c480u,"\xe8\x0b\xfb\xff\xff",5),0)){
if(full_patch_step(0x0043c480u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c485u;
uint32_t target=0x0043bf90u;
push32(0x0043c485u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c485:{ /* call 0x43bfc0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c485u,"\xe8\x36\xfb\xff\xff",5),0)){
if(full_patch_step(0x0043c485u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c48au;
uint32_t target=0x0043bfc0u;
push32(0x0043c48au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c48a:{ /* call 0x472830 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c48au,"\xe8\xa1\x63\x03\x00",5),0)){
if(full_patch_step(0x0043c48au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c48fu;
uint32_t target=0x00472830u;
push32(0x0043c48fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c48f:{ /* call 0x439dd0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c48fu,"\xe8\x3c\xd9\xff\xff",5),0)){
if(full_patch_step(0x0043c48fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c494u;
uint32_t target=0x00439dd0u;
push32(0x0043c494u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c494:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c494u,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c494u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c497u;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c497;
}
L0043c497:{ /* jne 0x43c4af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c497u,"\x75\x16",2),0)){
if(full_patch_step(0x0043c497u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c499u;
if(cond(5))cpu.eip=0x0043c4afu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c4afu)goto L0043c4af;
goto L0043c499;
}
L0043c499:{ /* push 0xe */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c499u,"\x6a\x0e",2),0)){
if(full_patch_step(0x0043c499u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c49bu;
uint32_t v=0x0000000eu;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c49b;
}
L0043c49b:{ /* call 0x43c610 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c49bu,"\xe8\x70\x01\x00\x00",5),0)){
if(full_patch_step(0x0043c49bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4a0u;
uint32_t target=0x0043c610u;
push32(0x0043c4a0u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c610;
}
L0043c4a0:{ /* call 0x439ed0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4a0u,"\xe8\x2b\xda\xff\xff",5),0)){
if(full_patch_step(0x0043c4a0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4a5u;
uint32_t target=0x00439ed0u;
push32(0x0043c4a5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4a5:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4a5u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c4a5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4a7u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4a7;
}
L0043c4a7:{ /* call 0x439de0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4a7u,"\xe8\x34\xd9\xff\xff",5),0)){
if(full_patch_step(0x0043c4a7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4acu;
uint32_t target=0x00439de0u;
push32(0x0043c4acu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4ac:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4acu,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c4acu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4afu;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4af;
}
L0043c4af:{ /* call 0x43a200 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4afu,"\xe8\x4c\xdd\xff\xff",5),0)){
if(full_patch_step(0x0043c4afu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4b4u;
uint32_t target=0x0043a200u;
push32(0x0043c4b4u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4b4:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4b4u,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c4b4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4b7u;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4b7;
}
L0043c4b7:{ /* jne 0x43c4c8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4b7u,"\x75\x0f",2),0)){
if(full_patch_step(0x0043c4b7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4b9u;
if(cond(5))cpu.eip=0x0043c4c8u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c4c8u)goto L0043c4c8;
goto L0043c4b9;
}
L0043c4b9:{ /* push 0xf */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4b9u,"\x6a\x0f",2),0)){
if(full_patch_step(0x0043c4b9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4bbu;
uint32_t v=0x0000000fu;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4bb;
}
L0043c4bb:{ /* call 0x43c610 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4bbu,"\xe8\x50\x01\x00\x00",5),0)){
if(full_patch_step(0x0043c4bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4c0u;
uint32_t target=0x0043c610u;
push32(0x0043c4c0u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c610;
}
L0043c4c0:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4c0u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c4c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4c3u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4c3;
}
L0043c4c3:{ /* call 0x43a390 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4c3u,"\xe8\xc8\xde\xff\xff",5),0)){
if(full_patch_step(0x0043c4c3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4c8u;
uint32_t target=0x0043a390u;
push32(0x0043c4c8u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4c8:{ /* call 0x43bfe0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4c8u,"\xe8\x13\xfb\xff\xff",5),0)){
if(full_patch_step(0x0043c4c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4cdu;
uint32_t target=0x0043bfe0u;
push32(0x0043c4cdu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4cd:{ /* call 0x436590 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4cdu,"\xe8\xbe\xa0\xff\xff",5),0)){
if(full_patch_step(0x0043c4cdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4d2u;
uint32_t target=0x00436590u;
push32(0x0043c4d2u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4d2:{ /* call 0x43b100 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4d2u,"\xe8\x29\xec\xff\xff",5),0)){
if(full_patch_step(0x0043c4d2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4d7u;
uint32_t target=0x0043b100u;
push32(0x0043c4d7u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4d7:{ /* call 0x436d80 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4d7u,"\xe8\xa4\xa8\xff\xff",5),0)){
if(full_patch_step(0x0043c4d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4dcu;
uint32_t target=0x00436d80u;
push32(0x0043c4dcu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4dc:{ /* call 0x435c40 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4dcu,"\xe8\x5f\x97\xff\xff",5),0)){
if(full_patch_step(0x0043c4dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4e1u;
uint32_t target=0x00435c40u;
push32(0x0043c4e1u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4e1:{ /* call 0x43bf30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4e1u,"\xe8\x4a\xfa\xff\xff",5),0)){
if(full_patch_step(0x0043c4e1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4e6u;
uint32_t target=0x0043bf30u;
push32(0x0043c4e6u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4e6:{ /* test al, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4e6u,"\xa8\x01",2),0)){
if(full_patch_step(0x0043c4e6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4e8u;
uint32_t a=getreg(1,0),b=0x00000001u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4e8;
}
L0043c4e8:{ /* je 0x43c4f4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4e8u,"\x74\x0a",2),0)){
if(full_patch_step(0x0043c4e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4eau;
if(cond(4))cpu.eip=0x0043c4f4u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c4f4u)goto L0043c4f4;
goto L0043c4ea;
}
L0043c4ea:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4eau,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c4eau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4ecu;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4ec;
}
L0043c4ec:{ /* call 0x43c6a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4ecu,"\xe8\xaf\x01\x00\x00",5),0)){
if(full_patch_step(0x0043c4ecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4f1u;
uint32_t target=0x0043c6a0u;
push32(0x0043c4f1u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6a0;
}
L0043c4f1:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4f1u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c4f1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4f4u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4f4;
}
L0043c4f4:{ /* call 0x43bf30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4f4u,"\xe8\x37\xfa\xff\xff",5),0)){
if(full_patch_step(0x0043c4f4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4f9u;
uint32_t target=0x0043bf30u;
push32(0x0043c4f9u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c4f9:{ /* test al, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4f9u,"\xa8\x02",2),0)){
if(full_patch_step(0x0043c4f9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4fbu;
uint32_t a=getreg(1,0),b=0x00000002u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4fb;
}
L0043c4fb:{ /* je 0x43c507 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4fbu,"\x74\x0a",2),0)){
if(full_patch_step(0x0043c4fbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4fdu;
if(cond(4))cpu.eip=0x0043c507u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c507u)goto L0043c507;
goto L0043c4fd;
}
L0043c4fd:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4fdu,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c4fdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c4ffu;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c4ff;
}
L0043c4ff:{ /* call 0x43c6a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c4ffu,"\xe8\x9c\x01\x00\x00",5),0)){
if(full_patch_step(0x0043c4ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c504u;
uint32_t target=0x0043c6a0u;
push32(0x0043c504u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6a0;
}
L0043c504:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c504u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c504u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c507u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c507;
}
L0043c507:{ /* mov eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c507u,"\xb8\x01\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c507u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c50cu;
setreg(4,0,0x00000001u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c50c;
}
L0043c50c:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c50cu,"\xc3",1),0)){
if(full_patch_step(0x0043c50cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c50du;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c50d:{ /* mov eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c50du,"\xb8\x02\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c50du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c512u;
setreg(4,0,0x00000002u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c512;
}
L0043c512:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c512u,"\xc3",1),0)){
if(full_patch_step(0x0043c512u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c513u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c513:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c513u,"\x90",1),0)){
if(full_patch_step(0x0043c513u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c514u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c514;
}
L0043c514:{ /* pop es */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c514u,"\x07",1),0)){
if(full_patch_step(0x0043c514u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c515u;
full_stop(0x0043c514u,"unsupported core opcode 07");return n;}
L0043c515:{ /* lds eax, ptr [ebx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c515u,"\xc5\x43\x00",3),0)){
if(full_patch_step(0x0043c515u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c518u;
full_stop(0x0043c515u,"unsupported core opcode c5");return n;}
L0043c518:{ /* fadd st(1), st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c518u,"\xdc\xc1",2),0)){
if(full_patch_step(0x0043c518u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c51au;
fpu(0xdc,0x0043c518u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c51a;
}
L0043c51a:{ /* inc ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c51au,"\x43",1),0)){
if(full_patch_step(0x0043c51au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c51bu;
setreg(4,3,incdec(0,getreg(4,3),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c51b;
}
L0043c51b:{ /* add byte ptr [esi], bl */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c51bu,"\x00\x1e",2),0)){
if(full_patch_step(0x0043c51bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c51du;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u);
uint32_t a=rdm(1,ea),b=getreg(1,3);
uint32_t r=ALU(0,a,b,1);
wrm(1,ea,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c51d;
}
L0043c51d:{ /* ret 0x43 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c51du,"\xc2\x43\x00",3),0)){
if(full_patch_step(0x0043c51du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c520u;
cpu.eip=pop32();
cpu.r[ESP]+=67u;
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c520:{ /* xor eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c520u,"\x33\xc2",2),0)){
if(full_patch_step(0x0043c520u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c522u;
uint32_t a=getreg(4,0),b=getreg(4,2);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c522;
}
L0043c522:{ /* inc ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c522u,"\x43",1),0)){
if(full_patch_step(0x0043c522u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c523u;
setreg(4,3,incdec(0,getreg(4,3),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c523;
}
L0043c523:{ /* add byte ptr [eax - 0x6f6f6f70], dl */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c523u,"\x00\x90\x90\x90\x90\x90",6),0)){
if(full_patch_step(0x0043c523u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c529u;
uint32_t ea=(uint32_t)(0x90909090u+cpu.r[0]*1u);
uint32_t a=rdm(1,ea),b=getreg(1,2);
uint32_t r=ALU(0,a,b,1);
wrm(1,ea,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c529;
}
L0043c529:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c529u,"\x90",1),0)){
if(full_patch_step(0x0043c529u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c52au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c52a;
}
L0043c52a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c52au,"\x90",1),0)){
if(full_patch_step(0x0043c52au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c52bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c52b;
}
L0043c52b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c52bu,"\x90",1),0)){
if(full_patch_step(0x0043c52bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c52cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c52c;
}
L0043c52c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c52cu,"\x90",1),0)){
if(full_patch_step(0x0043c52cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c52du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c52d;
}
L0043c52d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c52du,"\x90",1),0)){
if(full_patch_step(0x0043c52du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c52eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c52e;
}
L0043c52e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c52eu,"\x90",1),0)){
if(full_patch_step(0x0043c52eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c52fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c52f;
}
L0043c52f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c52fu,"\x90",1),0)){
if(full_patch_step(0x0043c52fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c530u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c530;
}
L0043c530:{ /* push 0xe */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c530u,"\x6a\x0e",2),0)){
if(full_patch_step(0x0043c530u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c532u;
uint32_t v=0x0000000eu;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c532;
}
L0043c532:{ /* call 0x43dab0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c532u,"\xe8\x79\x15\x00\x00",5),0)){
if(full_patch_step(0x0043c532u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c537u;
uint32_t target=0x0043dab0u;
push32(0x0043c537u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c537:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c537u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c537u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c53au;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c53a;
}
L0043c53a:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c53au,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c53au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c53du;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c53d;
}
L0043c53d:{ /* jne 0x43c54f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c53du,"\x75\x10",2),0)){
if(full_patch_step(0x0043c53du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c53fu;
if(cond(5))cpu.eip=0x0043c54fu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c54fu)goto L0043c54f;
goto L0043c53f;
}
L0043c53f:{ /* mov dword ptr [0xbc7f40], 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c53fu,"\xc7\x05\x40\x7f\xbc\x00\x00\x00\x00\x00",10),0)){
if(full_patch_step(0x0043c53fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c549u;
uint32_t ea=(uint32_t)(0x00bc7f40u);
wrm(4,ea,0x00000000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c549;
}
L0043c549:{ /* mov eax, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c549u,"\xb8\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c549u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c54eu;
setreg(4,0,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c54e;
}
L0043c54e:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c54eu,"\xc3",1),0)){
if(full_patch_step(0x0043c54eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c54fu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c54f:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c54fu,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c54fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c551u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c551;
}
L0043c551:{ /* call 0x43dab0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c551u,"\xe8\x5a\x15\x00\x00",5),0)){
if(full_patch_step(0x0043c551u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c556u;
uint32_t target=0x0043dab0u;
push32(0x0043c556u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c556:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c556u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c556u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c559u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c559;
}
L0043c559:{ /* cmp eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c559u,"\x83\xf8\x01",3),0)){
if(full_patch_step(0x0043c559u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c55cu;
uint32_t a=getreg(4,0),b=0x00000001u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c55c;
}
L0043c55c:{ /* jne 0x43c583 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c55cu,"\x75\x25",2),0)){
if(full_patch_step(0x0043c55cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c55eu;
if(cond(5))cpu.eip=0x0043c583u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c583u)goto L0043c583;
goto L0043c55e;
}
L0043c55e:{ /* push 0x492fb8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c55eu,"\x68\xb8\x2f\x49\x00",5),0)){
if(full_patch_step(0x0043c55eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c563u;
uint32_t v=0x00492fb8u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c563;
}
L0043c563:{ /* push 0xbc7bf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c563u,"\x68\xf0\x7b\xbc\x00",5),0)){
if(full_patch_step(0x0043c563u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c568u;
uint32_t v=0x00bc7bf0u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c568;
}
L0043c568:{ /* call 0x47c2b0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c568u,"\xe8\x43\xfd\x03\x00",5),0)){
if(full_patch_step(0x0043c568u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c56du;
uint32_t target=0x0047c2b0u;
push32(0x0043c56du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c56d:{ /* push 0xbc7bf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c56du,"\x68\xf0\x7b\xbc\x00",5),0)){
if(full_patch_step(0x0043c56du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c572u;
uint32_t v=0x00bc7bf0u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c572;
}
L0043c572:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c572u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c572u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c574u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c574;
}
L0043c574:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c574u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c574u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c576u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c576;
}
L0043c576:{ /* call 0x4187d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c576u,"\xe8\x55\xc2\xfd\xff",5),0)){
if(full_patch_step(0x0043c576u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c57bu;
uint32_t target=0x004187d0u;
push32(0x0043c57bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c57b:{ /* add esp, 0x14 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c57bu,"\x83\xc4\x14",3),0)){
if(full_patch_step(0x0043c57bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c57eu;
uint32_t a=getreg(4,4),b=0x00000014u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c57e;
}
L0043c57e:{ /* call 0x438c60 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c57eu,"\xe8\xdd\xc6\xff\xff",5),0)){
if(full_patch_step(0x0043c57eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c583u;
uint32_t target=0x00438c60u;
push32(0x0043c583u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c583:{ /* mov eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c583u,"\xb8\x02\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c583u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c588u;
setreg(4,0,0x00000002u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c588;
}
L0043c588:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c588u,"\xc3",1),0)){
if(full_patch_step(0x0043c588u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c589u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c589:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c589u,"\x90",1),0)){
if(full_patch_step(0x0043c589u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c58au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c58a;
}
L0043c58a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c58au,"\x90",1),0)){
if(full_patch_step(0x0043c58au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c58bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c58b;
}
L0043c58b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c58bu,"\x90",1),0)){
if(full_patch_step(0x0043c58bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c58cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c58c;
}
L0043c58c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c58cu,"\x90",1),0)){
if(full_patch_step(0x0043c58cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c58du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c58d;
}
L0043c58d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c58du,"\x90",1),0)){
if(full_patch_step(0x0043c58du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c58eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c58e;
}
L0043c58e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c58eu,"\x90",1),0)){
if(full_patch_step(0x0043c58eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c58fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c58f;
}
L0043c58f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c58fu,"\x90",1),0)){
if(full_patch_step(0x0043c58fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c590u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c590;
}
L0043c590:{ /* push 0xbc7f30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c590u,"\x68\x30\x7f\xbc\x00",5),0)){
if(full_patch_step(0x0043c590u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c595u;
uint32_t v=0x00bc7f30u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c595;
}
L0043c595:{ /* call 0x432dd0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c595u,"\xe8\x36\x68\xff\xff",5),0)){
if(full_patch_step(0x0043c595u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c59au;
uint32_t target=0x00432dd0u;
push32(0x0043c59au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c59a:{ /* push 0xbc7f48 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c59au,"\x68\x48\x7f\xbc\x00",5),0)){
if(full_patch_step(0x0043c59au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c59fu;
uint32_t v=0x00bc7f48u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c59f;
}
L0043c59f:{ /* call 0x432df0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c59fu,"\xe8\x4c\x68\xff\xff",5),0)){
if(full_patch_step(0x0043c59fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5a4u;
uint32_t target=0x00432df0u;
push32(0x0043c5a4u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5a4:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5a4u,"\x6a\x04",2),0)){
if(full_patch_step(0x0043c5a4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5a6u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5a6;
}
L0043c5a6:{ /* call 0x4442c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5a6u,"\xe8\x15\x7d\x00\x00",5),0)){
if(full_patch_step(0x0043c5a6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5abu;
uint32_t target=0x004442c0u;
push32(0x0043c5abu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5ab:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5abu,"\x50",1),0)){
if(full_patch_step(0x0043c5abu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5acu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5ac;
}
L0043c5ac:{ /* call 0x450460 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5acu,"\xe8\xaf\x3e\x01\x00",5),0)){
if(full_patch_step(0x0043c5acu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5b1u;
uint32_t target=0x00450460u;
push32(0x0043c5b1u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5b1:{ /* push 0xbc7f30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5b1u,"\x68\x30\x7f\xbc\x00",5),0)){
if(full_patch_step(0x0043c5b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5b6u;
uint32_t v=0x00bc7f30u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5b6;
}
L0043c5b6:{ /* call 0x432df0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5b6u,"\xe8\x35\x68\xff\xff",5),0)){
if(full_patch_step(0x0043c5b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5bbu;
uint32_t target=0x00432df0u;
push32(0x0043c5bbu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5bb:{ /* add esp, 0x14 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5bbu,"\x83\xc4\x14",3),0)){
if(full_patch_step(0x0043c5bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5beu;
uint32_t a=getreg(4,4),b=0x00000014u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5be;
}
L0043c5be:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5beu,"\xc3",1),0)){
if(full_patch_step(0x0043c5beu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5bfu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c5bf:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5bfu,"\x90",1),0)){
if(full_patch_step(0x0043c5bfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5c0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5c0;
}
L0043c5c0:{ /* call 0x442ca0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5c0u,"\xe8\xdb\x66\x00\x00",5),0)){
if(full_patch_step(0x0043c5c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5c5u;
uint32_t target=0x00442ca0u;
push32(0x0043c5c5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5c5:{ /* call 0x43b870 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5c5u,"\xe8\xa6\xf2\xff\xff",5),0)){
if(full_patch_step(0x0043c5c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5cau;
uint32_t target=0x0043b870u;
push32(0x0043c5cau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5ca:{ /* call 0x4448a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5cau,"\xe8\xd1\x82\x00\x00",5),0)){
if(full_patch_step(0x0043c5cau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5cfu;
uint32_t target=0x004448a0u;
push32(0x0043c5cfu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5cf:{ /* jmp 0x403d40 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5cfu,"\xe9\x6c\x77\xfc\xff",5),0)){
if(full_patch_step(0x0043c5cfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5d4u;
uint32_t target=0x00403d40u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5d4:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5d4u,"\x90",1),0)){
if(full_patch_step(0x0043c5d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5d5u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5d5;
}
L0043c5d5:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5d5u,"\x90",1),0)){
if(full_patch_step(0x0043c5d5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5d6u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5d6;
}
L0043c5d6:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5d6u,"\x90",1),0)){
if(full_patch_step(0x0043c5d6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5d7u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5d7;
}
L0043c5d7:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5d7u,"\x90",1),0)){
if(full_patch_step(0x0043c5d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5d8u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5d8;
}
L0043c5d8:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5d8u,"\x90",1),0)){
if(full_patch_step(0x0043c5d8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5d9u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5d9;
}
L0043c5d9:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5d9u,"\x90",1),0)){
if(full_patch_step(0x0043c5d9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5dau;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5da;
}
L0043c5da:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5dau,"\x90",1),0)){
if(full_patch_step(0x0043c5dau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5dbu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5db;
}
L0043c5db:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5dbu,"\x90",1),0)){
if(full_patch_step(0x0043c5dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5dcu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5dc;
}
L0043c5dc:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5dcu,"\x90",1),0)){
if(full_patch_step(0x0043c5dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5ddu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5dd;
}
L0043c5dd:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5ddu,"\x90",1),0)){
if(full_patch_step(0x0043c5ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5deu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5de;
}
L0043c5de:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5deu,"\x90",1),0)){
if(full_patch_step(0x0043c5deu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5dfu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5df;
}
L0043c5df:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5dfu,"\x90",1),0)){
if(full_patch_step(0x0043c5dfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5e0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5e0;
}
L0043c5e0:{ /* call 0x46e570 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5e0u,"\xe8\x8b\x1f\x03\x00",5),0)){
if(full_patch_step(0x0043c5e0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5e5u;
uint32_t target=0x0046e570u;
push32(0x0043c5e5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5e5:{ /* jmp 0x46e5c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5e5u,"\xe9\xd6\x1f\x03\x00",5),0)){
if(full_patch_step(0x0043c5e5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5eau;
uint32_t target=0x0046e5c0u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5ea:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5eau,"\x90",1),0)){
if(full_patch_step(0x0043c5eau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5ebu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5eb;
}
L0043c5eb:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5ebu,"\x90",1),0)){
if(full_patch_step(0x0043c5ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5ecu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5ec;
}
L0043c5ec:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5ecu,"\x90",1),0)){
if(full_patch_step(0x0043c5ecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5edu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5ed;
}
L0043c5ed:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5edu,"\x90",1),0)){
if(full_patch_step(0x0043c5edu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5eeu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5ee;
}
L0043c5ee:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5eeu,"\x90",1),0)){
if(full_patch_step(0x0043c5eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5efu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5ef;
}
L0043c5ef:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5efu,"\x90",1),0)){
if(full_patch_step(0x0043c5efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5f0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5f0;
}
L0043c5f0:{ /* call 0x432c50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5f0u,"\xe8\x5b\x66\xff\xff",5),0)){
if(full_patch_step(0x0043c5f0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5f5u;
uint32_t target=0x00432c50u;
push32(0x0043c5f5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5f5:{ /* call 0x4447b0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5f5u,"\xe8\xb6\x81\x00\x00",5),0)){
if(full_patch_step(0x0043c5f5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5fau;
uint32_t target=0x004447b0u;
push32(0x0043c5fau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5fa:{ /* jmp 0x40fa00 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5fau,"\xe9\x01\x34\xfd\xff",5),0)){
if(full_patch_step(0x0043c5fau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c5ffu;
uint32_t target=0x0040fa00u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c5ff:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c5ffu,"\x90",1),0)){
if(full_patch_step(0x0043c5ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c600u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c600;
}
L0043c600:{ /* call 0x472e30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c600u,"\xe8\x2b\x68\x03\x00",5),0)){
if(full_patch_step(0x0043c600u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c605u;
uint32_t target=0x00472e30u;
push32(0x0043c605u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c605:{ /* jmp 0x43c590 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c605u,"\xe9\x86\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c605u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c60au;
uint32_t target=0x0043c590u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c590;
}
L0043c60a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c60au,"\x90",1),0)){
if(full_patch_step(0x0043c60au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c60bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c60b;
}
L0043c60b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c60bu,"\x90",1),0)){
if(full_patch_step(0x0043c60bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c60cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c60c;
}
L0043c60c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c60cu,"\x90",1),0)){
if(full_patch_step(0x0043c60cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c60du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c60d;
}
L0043c60d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c60du,"\x90",1),0)){
if(full_patch_step(0x0043c60du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c60eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c60e;
}
L0043c60e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c60eu,"\x90",1),0)){
if(full_patch_step(0x0043c60eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c60fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c60f;
}
L0043c60f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c60fu,"\x90",1),0)){
if(full_patch_step(0x0043c60fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c610u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c610;
}
L0043c610:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c610u,"\x53",1),0)){
if(full_patch_step(0x0043c610u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c611u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c611;
}
L0043c611:{ /* call 0x43c5f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c611u,"\xe8\xda\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c611u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c616u;
uint32_t target=0x0043c5f0u;
push32(0x0043c616u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5f0;
}
L0043c616:{ /* mov bl, byte ptr [esp + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c616u,"\x8a\x5c\x24\x08",4),0)){
if(full_patch_step(0x0043c616u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c61au;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[4]*1u);
setreg(1,3,rdm(1,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c61a;
}
L0043c61a:{ /* test bl, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c61au,"\xf6\xc3\x08",3),0)){
if(full_patch_step(0x0043c61au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c61du;
uint32_t a=getreg(1,3),b=0x00000008u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c61d;
}
L0043c61d:{ /* jne 0x43c624 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c61du,"\x75\x05",2),0)){
if(full_patch_step(0x0043c61du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c61fu;
if(cond(5))cpu.eip=0x0043c624u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c624u)goto L0043c624;
goto L0043c61f;
}
L0043c61f:{ /* call 0x439450 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c61fu,"\xe8\x2c\xce\xff\xff",5),0)){
if(full_patch_step(0x0043c61fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c624u;
uint32_t target=0x00439450u;
push32(0x0043c624u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c624:{ /* call 0x473cb0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c624u,"\xe8\x87\x76\x03\x00",5),0)){
if(full_patch_step(0x0043c624u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c629u;
uint32_t target=0x00473cb0u;
push32(0x0043c629u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c629:{ /* call 0x473890 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c629u,"\xe8\x62\x72\x03\x00",5),0)){
if(full_patch_step(0x0043c629u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c62eu;
uint32_t target=0x00473890u;
push32(0x0043c62eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c62e:{ /* call 0x473f20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c62eu,"\xe8\xed\x78\x03\x00",5),0)){
if(full_patch_step(0x0043c62eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c633u;
uint32_t target=0x00473f20u;
push32(0x0043c633u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c633:{ /* call 0x474d40 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c633u,"\xe8\x08\x87\x03\x00",5),0)){
if(full_patch_step(0x0043c633u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c638u;
uint32_t target=0x00474d40u;
push32(0x0043c638u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c638:{ /* call 0x45f0a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c638u,"\xe8\x63\x2a\x02\x00",5),0)){
if(full_patch_step(0x0043c638u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c63du;
uint32_t target=0x0045f0a0u;
push32(0x0043c63du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c63d:{ /* call 0x43c600 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c63du,"\xe8\xbe\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c63du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c642u;
uint32_t target=0x0043c600u;
push32(0x0043c642u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c600;
}
L0043c642:{ /* test bl, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c642u,"\xf6\xc3\x02",3),0)){
if(full_patch_step(0x0043c642u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c645u;
uint32_t a=getreg(1,3),b=0x00000002u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c645;
}
L0043c645:{ /* jne 0x43c651 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c645u,"\x75\x0a",2),0)){
if(full_patch_step(0x0043c645u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c647u;
if(cond(5))cpu.eip=0x0043c651u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c651u)goto L0043c651;
goto L0043c647;
}
L0043c647:{ /* call 0x470090 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c647u,"\xe8\x44\x3a\x03\x00",5),0)){
if(full_patch_step(0x0043c647u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c64cu;
uint32_t target=0x00470090u;
push32(0x0043c64cu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c64c:{ /* call 0x444860 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c64cu,"\xe8\x0f\x82\x00\x00",5),0)){
if(full_patch_step(0x0043c64cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c651u;
uint32_t target=0x00444860u;
push32(0x0043c651u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c651:{ /* test bl, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c651u,"\xf6\xc3\x01",3),0)){
if(full_patch_step(0x0043c651u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c654u;
uint32_t a=getreg(1,3),b=0x00000001u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c654;
}
L0043c654:{ /* jne 0x43c65b */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c654u,"\x75\x05",2),0)){
if(full_patch_step(0x0043c654u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c656u;
if(cond(5))cpu.eip=0x0043c65bu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c65bu)goto L0043c65b;
goto L0043c656;
}
L0043c656:{ /* call 0x470730 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c656u,"\xe8\xd5\x40\x03\x00",5),0)){
if(full_patch_step(0x0043c656u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c65bu;
uint32_t target=0x00470730u;
push32(0x0043c65bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c65b:{ /* call 0x433ec0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c65bu,"\xe8\x60\x78\xff\xff",5),0)){
if(full_patch_step(0x0043c65bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c660u;
uint32_t target=0x00433ec0u;
push32(0x0043c660u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c660:{ /* call 0x46bd80 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c660u,"\xe8\x1b\xf7\x02\x00",5),0)){
if(full_patch_step(0x0043c660u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c665u;
uint32_t target=0x0046bd80u;
push32(0x0043c665u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c665:{ /* call 0x475c90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c665u,"\xe8\x26\x96\x03\x00",5),0)){
if(full_patch_step(0x0043c665u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c66au;
uint32_t target=0x00475c90u;
push32(0x0043c66au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c66a:{ /* test bl, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c66au,"\xf6\xc3\x04",3),0)){
if(full_patch_step(0x0043c66au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c66du;
uint32_t a=getreg(1,3),b=0x00000004u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c66d;
}
L0043c66d:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c66du,"\x5b",1),0)){
if(full_patch_step(0x0043c66du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c66eu;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c66e;
}
L0043c66e:{ /* jne 0x43c675 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c66eu,"\x75\x05",2),0)){
if(full_patch_step(0x0043c66eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c670u;
if(cond(5))cpu.eip=0x0043c675u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c675u)goto L0043c675;
goto L0043c670;
}
L0043c670:{ /* call 0x43c5e0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c670u,"\xe8\x6b\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c670u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c675u;
uint32_t target=0x0043c5e0u;
push32(0x0043c675u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5e0;
}
L0043c675:{ /* call 0x43c5c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c675u,"\xe8\x46\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c675u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c67au;
uint32_t target=0x0043c5c0u;
push32(0x0043c67au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c5c0;
}
L0043c67a:{ /* call 0x433ea0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c67au,"\xe8\x21\x78\xff\xff",5),0)){
if(full_patch_step(0x0043c67au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c67fu;
uint32_t target=0x00433ea0u;
push32(0x0043c67fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c67f:{ /* call 0x40fa70 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c67fu,"\xe8\xec\x33\xfd\xff",5),0)){
if(full_patch_step(0x0043c67fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c684u;
uint32_t target=0x0040fa70u;
push32(0x0043c684u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c684:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c684u,"\x6a\x01",2),0)){
if(full_patch_step(0x0043c684u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c686u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c686;
}
L0043c686:{ /* call 0x437490 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c686u,"\xe8\x05\xae\xff\xff",5),0)){
if(full_patch_step(0x0043c686u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c68bu;
uint32_t target=0x00437490u;
push32(0x0043c68bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c68b:{ /* pop ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c68bu,"\x59",1),0)){
if(full_patch_step(0x0043c68bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c68cu;
uint32_t v=pop32();setreg(4,1,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c68c;
}
L0043c68c:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c68cu,"\xc3",1),0)){
if(full_patch_step(0x0043c68cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c68du;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c68d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c68du,"\x90",1),0)){
if(full_patch_step(0x0043c68du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c68eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c68e;
}
L0043c68e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c68eu,"\x90",1),0)){
if(full_patch_step(0x0043c68eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c68fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c68f;
}
L0043c68f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c68fu,"\x90",1),0)){
if(full_patch_step(0x0043c68fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c690u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c690;
}
L0043c690:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c690u,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c690u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c692u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c692;
}
L0043c692:{ /* call 0x43c610 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c692u,"\xe8\x79\xff\xff\xff",5),0)){
if(full_patch_step(0x0043c692u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c697u;
uint32_t target=0x0043c610u;
push32(0x0043c697u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c610;
}
L0043c697:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c697u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043c697u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c69au;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c69a;
}
L0043c69a:{ /* jmp 0x40f9e0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c69au,"\xe9\x41\x33\xfd\xff",5),0)){
if(full_patch_step(0x0043c69au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c69fu;
uint32_t target=0x0040f9e0u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c69f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c69fu,"\x90",1),0)){
if(full_patch_step(0x0043c69fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6a0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6a0;
}
L0043c6a0:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6a0u,"\x56",1),0)){
if(full_patch_step(0x0043c6a0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6a1u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6a1;
}
L0043c6a1:{ /* mov esi, dword ptr [esp + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6a1u,"\x8b\x74\x24\x08",4),0)){
if(full_patch_step(0x0043c6a1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6a5u;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[4]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6a5;
}
L0043c6a5:{ /* test esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6a5u,"\x85\xf6",2),0)){
if(full_patch_step(0x0043c6a5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6a7u;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6a7;
}
L0043c6a7:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6a7u,"\x57",1),0)){
if(full_patch_step(0x0043c6a7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6a8u;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6a8;
}
L0043c6a8:{ /* jne 0x43c6b1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6a8u,"\x75\x07",2),0)){
if(full_patch_step(0x0043c6a8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6aau;
if(cond(5))cpu.eip=0x0043c6b1u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c6b1u)goto L0043c6b1;
goto L0043c6aa;
}
L0043c6aa:{ /* push 0x492fe4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6aau,"\x68\xe4\x2f\x49\x00",5),0)){
if(full_patch_step(0x0043c6aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6afu;
uint32_t v=0x00492fe4u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6af;
}
L0043c6af:{ /* jmp 0x43c6b6 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6afu,"\xeb\x05",2),0)){
if(full_patch_step(0x0043c6afu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6b1u;
uint32_t target=0x0043c6b6u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6b6;
}
L0043c6b1:{ /* push 0x492fdc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6b1u,"\x68\xdc\x2f\x49\x00",5),0)){
if(full_patch_step(0x0043c6b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6b6u;
uint32_t v=0x00492fdcu;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6b6;
}
L0043c6b6:{ /* push 0xbc7e24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6b6u,"\x68\x24\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c6b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6bbu;
uint32_t v=0x00bc7e24u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6bb;
}
L0043c6bb:{ /* call 0x47c2b0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6bbu,"\xe8\xf0\xfb\x03\x00",5),0)){
if(full_patch_step(0x0043c6bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6c0u;
uint32_t target=0x0047c2b0u;
push32(0x0043c6c0u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c6c0:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6c0u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0043c6c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6c3u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6c3;
}
L0043c6c3:{ /* push 0xbc7e24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6c3u,"\x68\x24\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c6c3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6c8u;
uint32_t v=0x00bc7e24u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6c8;
}
L0043c6c8:{ /* push 0xa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6c8u,"\x6a\x0a",2),0)){
if(full_patch_step(0x0043c6c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6cau;
uint32_t v=0x0000000au;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6ca;
}
L0043c6ca:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6cau,"\x6a\x00",2),0)){
if(full_patch_step(0x0043c6cau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6ccu;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6cc;
}
L0043c6cc:{ /* call 0x4187d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6ccu,"\xe8\xff\xc0\xfd\xff",5),0)){
if(full_patch_step(0x0043c6ccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6d1u;
uint32_t target=0x004187d0u;
push32(0x0043c6d1u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c6d1:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6d1u,"\x56",1),0)){
if(full_patch_step(0x0043c6d1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6d2u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6d2;
}
L0043c6d2:{ /* call 0x4442c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6d2u,"\xe8\xe9\x7b\x00\x00",5),0)){
if(full_patch_step(0x0043c6d2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6d7u;
uint32_t target=0x004442c0u;
push32(0x0043c6d7u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c6d7:{ /* mov esi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6d7u,"\x8b\xf0",2),0)){
if(full_patch_step(0x0043c6d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6d9u;
setreg(4,6,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6d9;
}
L0043c6d9:{ /* add esp, 0x10 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6d9u,"\x83\xc4\x10",3),0)){
if(full_patch_step(0x0043c6d9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6dcu;
uint32_t a=getreg(4,4),b=0x00000010u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6dc;
}
L0043c6dc:{ /* xor edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6dcu,"\x33\xff",2),0)){
if(full_patch_step(0x0043c6dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6deu;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(6,a,b,4);
setreg(4,7,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6de;
}
L0043c6de:{ /* test esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6deu,"\x85\xf6",2),0)){
if(full_patch_step(0x0043c6deu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6e0u;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6e0;
}
L0043c6e0:{ /* je 0x43c73c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6e0u,"\x74\x5a",2),0)){
if(full_patch_step(0x0043c6e0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6e2u;
if(cond(4))cpu.eip=0x0043c73cu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c73cu)goto L0043c73c;
goto L0043c6e2;
}
L0043c6e2:{ /* test byte ptr [esi + 0x28], 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6e2u,"\xf6\x46\x28\x20",4),0)){
if(full_patch_step(0x0043c6e2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6e6u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[6]*1u);
uint32_t a=rdm(1,ea),b=0x00000020u;
uint32_t r=ALU(4,a,b,1);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6e6;
}
L0043c6e6:{ /* jne 0x43c735 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6e6u,"\x75\x4d",2),0)){
if(full_patch_step(0x0043c6e6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6e8u;
if(cond(5))cpu.eip=0x0043c735u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c735u)goto L0043c735;
goto L0043c6e8;
}
L0043c6e8:{ /* mov eax, dword ptr [esi + 0xa8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6e8u,"\x8b\x86\xa8\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c6e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6eeu;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[6]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6ee;
}
L0043c6ee:{ /* mov ecx, dword ptr [esi + 0xa4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6eeu,"\x8b\x8e\xa4\x00\x00\x00",6),0)){
if(full_patch_step(0x0043c6eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6f4u;
uint32_t ea=(uint32_t)(0x000000a4u+cpu.r[6]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6f4;
}
L0043c6f4:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6f4u,"\x50",1),0)){
if(full_patch_step(0x0043c6f4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6f5u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6f5;
}
L0043c6f5:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6f5u,"\x51",1),0)){
if(full_patch_step(0x0043c6f5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6f6u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6f6;
}
L0043c6f6:{ /* push 0x492fcc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6f6u,"\x68\xcc\x2f\x49\x00",5),0)){
if(full_patch_step(0x0043c6f6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c6fbu;
uint32_t v=0x00492fccu;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c6fb;
}
L0043c6fb:{ /* push 0xbc7e24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c6fbu,"\x68\x24\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c6fbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c700u;
uint32_t v=0x00bc7e24u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c700;
}
L0043c700:{ /* call 0x47c2b0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c700u,"\xe8\xab\xfb\x03\x00",5),0)){
if(full_patch_step(0x0043c700u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c705u;
uint32_t target=0x0047c2b0u;
push32(0x0043c705u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c705:{ /* mov eax, 0x55555556 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c705u,"\xb8\x56\x55\x55\x55",5),0)){
if(full_patch_step(0x0043c705u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c70au;
setreg(4,0,0x55555556u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c70a;
}
L0043c70a:{ /* push 0xbc7e24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c70au,"\x68\x24\x7e\xbc\x00",5),0)){
if(full_patch_step(0x0043c70au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c70fu;
uint32_t v=0x00bc7e24u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c70f;
}
L0043c70f:{ /* imul edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c70fu,"\xf7\xef",2),0)){
if(full_patch_step(0x0043c70fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c711u;
full_muldiv(1,5,getreg(4,7),4,0x0043c70fu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c711;
}
L0043c711:{ /* mov eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c711u,"\x8b\xc2",2),0)){
if(full_patch_step(0x0043c711u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c713u;
setreg(4,0,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c713;
}
L0043c713:{ /* shr eax, 0x1f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c713u,"\xc1\xe8\x1f",3),0)){
if(full_patch_step(0x0043c713u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c716u;
setreg(4,0,shiftop(5,getreg(4,0),0x0000001fu,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c716;
}
L0043c716:{ /* lea ecx, [edx + eax + 0xb] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c716u,"\x8d\x4c\x02\x0b",4),0)){
if(full_patch_step(0x0043c716u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c71au;
uint32_t ea=(uint32_t)(0x0000000bu+cpu.r[2]*1u+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c71a;
}
L0043c71a:{ /* mov eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c71au,"\x8b\xc7",2),0)){
if(full_patch_step(0x0043c71au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c71cu;
setreg(4,0,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c71c;
}
L0043c71c:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c71cu,"\x51",1),0)){
if(full_patch_step(0x0043c71cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c71du;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c71d;
}
L0043c71d:{ /* mov ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c71du,"\xb9\x03\x00\x00\x00",5),0)){
if(full_patch_step(0x0043c71du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c722u;
setreg(4,1,0x00000003u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c722;
}
L0043c722:{ /* cdq  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c722u,"\x99",1),0)){
if(full_patch_step(0x0043c722u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c723u;
cpu.r[EDX]=(int32_t)cpu.r[EAX]<0?0xffffffffu:0;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c723;
}
L0043c723:{ /* idiv ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c723u,"\xf7\xf9",2),0)){
if(full_patch_step(0x0043c723u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c725u;
full_muldiv(1,7,getreg(4,1),4,0x0043c723u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c725;
}
L0043c725:{ /* lea edx, [edx + edx*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c725u,"\x8d\x14\x92",3),0)){
if(full_patch_step(0x0043c725u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c728u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[2]*1u+cpu.r[2]*4u);
setreg(4,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c728;
}
L0043c728:{ /* shl edx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c728u,"\xc1\xe2\x02",3),0)){
if(full_patch_step(0x0043c728u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c72bu;
setreg(4,2,shiftop(4,getreg(4,2),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c72b;
}
L0043c72b:{ /* push edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c72bu,"\x52",1),0)){
if(full_patch_step(0x0043c72bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c72cu;
uint32_t v=getreg(4,2);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c72c;
}
L0043c72c:{ /* call 0x4187d0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c72cu,"\xe8\x9f\xc0\xfd\xff",5),0)){
if(full_patch_step(0x0043c72cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c731u;
uint32_t target=0x004187d0u;
push32(0x0043c731u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043c731:{ /* add esp, 0x1c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c731u,"\x83\xc4\x1c",3),0)){
if(full_patch_step(0x0043c731u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c734u;
uint32_t a=getreg(4,4),b=0x0000001cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c734;
}
L0043c734:{ /* inc edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c734u,"\x47",1),0)){
if(full_patch_step(0x0043c734u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c735u;
setreg(4,7,incdec(0,getreg(4,7),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c735;
}
L0043c735:{ /* mov esi, dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c735u,"\x8b\x76\x04",3),0)){
if(full_patch_step(0x0043c735u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c738u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c738;
}
L0043c738:{ /* test esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c738u,"\x85\xf6",2),0)){
if(full_patch_step(0x0043c738u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c73au;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c73a;
}
L0043c73a:{ /* jne 0x43c6e2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c73au,"\x75\xa6",2),0)){
if(full_patch_step(0x0043c73au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c73cu;
if(cond(5))cpu.eip=0x0043c6e2u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c6e2u)goto L0043c6e2;
goto L0043c73c;
}
L0043c73c:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c73cu,"\x5f",1),0)){
if(full_patch_step(0x0043c73cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c73du;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c73d;
}
L0043c73d:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c73du,"\x5e",1),0)){
if(full_patch_step(0x0043c73du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c73eu;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c73e;
}
L0043c73e:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c73eu,"\xc3",1),0)){
if(full_patch_step(0x0043c73eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c73fu;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043c73f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c73fu,"\x90",1),0)){
if(full_patch_step(0x0043c73fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c740u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c740;
}
L0043c740:{ /* sub esp, 0x60 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c740u,"\x83\xec\x60",3),0)){
if(full_patch_step(0x0043c740u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c743u;
uint32_t a=getreg(4,4),b=0x00000060u;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c743;
}
L0043c743:{ /* mov ecx, dword ptr [esp + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c743u,"\x8b\x4c\x24\x64",4),0)){
if(full_patch_step(0x0043c743u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c747u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c747;
}
L0043c747:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c747u,"\x53",1),0)){
if(full_patch_step(0x0043c747u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c748u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c748;
}
L0043c748:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c748u,"\x55",1),0)){
if(full_patch_step(0x0043c748u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c749u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c749;
}
L0043c749:{ /* mov ebp, 0xbc7f90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c749u,"\xbd\x90\x7f\xbc\x00",5),0)){
if(full_patch_step(0x0043c749u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c74eu;
setreg(4,5,0x00bc7f90u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c74e;
}
L0043c74e:{ /* sub ebp, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c74eu,"\x2b\xe9",2),0)){
if(full_patch_step(0x0043c74eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c750u;
uint32_t a=getreg(4,5),b=getreg(4,1);
uint32_t r=ALU(5,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c750;
}
L0043c750:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c750u,"\x56",1),0)){
if(full_patch_step(0x0043c750u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c751u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c751;
}
L0043c751:{ /* mov dword ptr [esp + 0x10], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c751u,"\x89\x6c\x24\x10",4),0)){
if(full_patch_step(0x0043c751u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c755u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c755;
}
L0043c755:{ /* lea ebp, [esp + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c755u,"\x8d\x6c\x24\x24",4),0)){
if(full_patch_step(0x0043c755u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c759u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
setreg(4,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c759;
}
L0043c759:{ /* sub ebp, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c759u,"\x2b\xe9",2),0)){
if(full_patch_step(0x0043c759u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c75bu;
uint32_t a=getreg(4,5),b=getreg(4,1);
uint32_t r=ALU(5,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c75b;
}
L0043c75b:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c75bu,"\x57",1),0)){
if(full_patch_step(0x0043c75bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c75cu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c75c;
}
L0043c75c:{ /* mov dword ptr [esp + 0x18], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c75cu,"\x89\x6c\x24\x18",4),0)){
if(full_patch_step(0x0043c75cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c760u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c760;
}
L0043c760:{ /* lea ebp, [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c760u,"\x8d\x6c\x24\x3c",4),0)){
if(full_patch_step(0x0043c760u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c764u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
setreg(4,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c764;
}
L0043c764:{ /* sub ebp, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c764u,"\x2b\xe9",2),0)){
if(full_patch_step(0x0043c764u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c766u;
uint32_t a=getreg(4,5),b=getreg(4,1);
uint32_t r=ALU(5,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c766;
}
L0043c766:{ /* mov edi, 0xbc7f6c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c766u,"\xbf\x6c\x7f\xbc\x00",5),0)){
if(full_patch_step(0x0043c766u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c76bu;
setreg(4,7,0x00bc7f6cu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c76b;
}
L0043c76b:{ /* mov dword ptr [esp + 0x1c], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c76bu,"\x89\x6c\x24\x1c",4),0)){
if(full_patch_step(0x0043c76bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c76fu;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c76f;
}
L0043c76f:{ /* lea ebp, [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c76fu,"\x8d\x6c\x24\x4c",4),0)){
if(full_patch_step(0x0043c76fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c773u;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
setreg(4,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c773;
}
L0043c773:{ /* sub ebp, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c773u,"\x2b\xe9",2),0)){
if(full_patch_step(0x0043c773u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c775u;
uint32_t a=getreg(4,5),b=getreg(4,1);
uint32_t r=ALU(5,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c775;
}
L0043c775:{ /* mov ebx, 0xbc7fc0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c775u,"\xbb\xc0\x7f\xbc\x00",5),0)){
if(full_patch_step(0x0043c775u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c77au;
setreg(4,3,0x00bc7fc0u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c77a;
}
L0043c77a:{ /* mov dword ptr [esp + 0x20], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c77au,"\x89\x6c\x24\x20",4),0)){
if(full_patch_step(0x0043c77au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c77eu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c77e;
}
L0043c77e:{ /* lea ebp, [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c77eu,"\x8d\x6c\x24\x60",4),0)){
if(full_patch_step(0x0043c77eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c782u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
setreg(4,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c782;
}
L0043c782:{ /* xor edx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c782u,"\x33\xd2",2),0)){
if(full_patch_step(0x0043c782u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c784u;
uint32_t a=getreg(4,2),b=getreg(4,2);
uint32_t r=ALU(6,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c784;
}
L0043c784:{ /* sub edi, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c784u,"\x2b\xf9",2),0)){
if(full_patch_step(0x0043c784u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c786u;
uint32_t a=getreg(4,7),b=getreg(4,1);
uint32_t r=ALU(5,a,b,4);
setreg(4,7,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c786;
}
L0043c786:{ /* sub ebx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c786u,"\x2b\xd9",2),0)){
if(full_patch_step(0x0043c786u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c788u;
uint32_t a=getreg(4,3),b=getreg(4,1);
uint32_t r=ALU(5,a,b,4);
setreg(4,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c788;
}
L0043c788:{ /* sub ebp, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c788u,"\x2b\xe9",2),0)){
if(full_patch_step(0x0043c788u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c78au;
uint32_t a=getreg(4,5),b=getreg(4,1);
uint32_t r=ALU(5,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c78a;
}
L0043c78a:{ /* mov eax, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c78au,"\x8b\xc1",2),0)){
if(full_patch_step(0x0043c78au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c78cu;
setreg(4,0,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c78c;
}
L0043c78c:{ /* lea esi, [ecx + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c78cu,"\x8d\x71\x20",3),0)){
if(full_patch_step(0x0043c78cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c78fu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[1]*1u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c78f;
}
L0043c78f:{ /* mov dword ptr [esp + 0x24], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c78fu,"\x89\x6c\x24\x24",4),0)){
if(full_patch_step(0x0043c78fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c793u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c793;
}
L0043c793:{ /* fld dword ptr [edi + eax] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c793u,"\xd9\x04\x07",3),0)){
if(full_patch_step(0x0043c793u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c796u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[7]*1u+cpu.r[0]*1u);
fpu(0xd9,0x0043c793u,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c796;
}
L0043c796:{ /* fmul dword ptr [eax] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c796u,"\xd8\x08",2),0)){
if(full_patch_step(0x0043c796u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c798u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u);
fpu(0xd8,0x0043c796u,0,1,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c798;
}
L0043c798:{ /* fld dword ptr [esi + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c798u,"\xd9\x46\x24",3),0)){
if(full_patch_step(0x0043c798u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c79bu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[6]*1u);
fpu(0xd9,0x0043c798u,1,0,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c79b;
}
L0043c79b:{ /* fmul dword ptr [edx + 0xbc7fb0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c79bu,"\xd8\x8a\xb0\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c79bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7a1u;
uint32_t ea=(uint32_t)(0x00bc7fb0u+cpu.r[2]*1u);
fpu(0xd8,0x0043c79bu,2,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7a1;
}
L0043c7a1:{ /* mov ebp, dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7a1u,"\x8b\x6c\x24\x14",4),0)){
if(full_patch_step(0x0043c7a1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7a5u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7a5;
}
L0043c7a5:{ /* sub edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7a5u,"\x83\xea\x04",3),0)){
if(full_patch_step(0x0043c7a5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7a8u;
uint32_t a=getreg(4,2),b=0x00000004u;
uint32_t r=ALU(5,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7a8;
}
L0043c7a8:{ /* sub esi, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7a8u,"\x83\xee\x04",3),0)){
if(full_patch_step(0x0043c7a8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7abu;
uint32_t a=getreg(4,6),b=0x00000004u;
uint32_t r=ALU(5,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7ab;
}
L0043c7ab:{ /* add eax, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7abu,"\x83\xc0\x04",3),0)){
if(full_patch_step(0x0043c7abu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7aeu;
uint32_t a=getreg(4,0),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7ae;
}
L0043c7ae:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7aeu,"\xd9\xc0",2),0)){
if(full_patch_step(0x0043c7aeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7b0u;
fpu(0xd9,0x0043c7aeu,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7b0;
}
L0043c7b0:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7b0u,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043c7b0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7b2u;
fpu(0xd8,0x0043c7b0u,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7b2;
}
L0043c7b2:{ /* cmp edx, -0x10 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7b2u,"\x83\xfa\xf0",3),0)){
if(full_patch_step(0x0043c7b2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7b5u;
uint32_t a=getreg(4,2),b=0xfffffff0u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7b5;
}
L0043c7b5:{ /* fstp dword ptr [esp + 0x74] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7b5u,"\xd9\x5c\x24\x74",4),0)){
if(full_patch_step(0x0043c7b5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7b9u;
uint32_t ea=(uint32_t)(0x00000074u+cpu.r[4]*1u);
fpu(0xd9,0x0043c7b5u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7b9;
}
L0043c7b9:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7b9u,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043c7b9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7bbu;
fpu(0xd9,0x0043c7b9u,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7bb;
}
L0043c7bb:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7bbu,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043c7bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7bdu;
fpu(0xd8,0x0043c7bbu,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7bd;
}
L0043c7bd:{ /* fmul dword ptr [ebx + eax - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7bdu,"\xd8\x4c\x03\xfc",4),0)){
if(full_patch_step(0x0043c7bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7c1u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[3]*1u+cpu.r[0]*1u);
fpu(0xd8,0x0043c7bdu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7c1;
}
L0043c7c1:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7c1u,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043c7c1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7c3u;
fpu(0xd9,0x0043c7c1u,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7c3;
}
L0043c7c3:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7c3u,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043c7c3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7c5u;
fpu(0xdd,0x0043c7c3u,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7c5;
}
L0043c7c5:{ /* fld dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7c5u,"\xd9\x46\x04",3),0)){
if(full_patch_step(0x0043c7c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7c8u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
fpu(0xd9,0x0043c7c5u,1,0,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7c8;
}
L0043c7c8:{ /* fmul dword ptr [edx + 0xbc7f90] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7c8u,"\xd8\x8a\x90\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c7c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7ceu;
uint32_t ea=(uint32_t)(0x00bc7f90u+cpu.r[2]*1u);
fpu(0xd8,0x0043c7c8u,2,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7ce;
}
L0043c7ce:{ /* fld dword ptr [eax + ebp - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7ceu,"\xd9\x44\x28\xfc",4),0)){
if(full_patch_step(0x0043c7ceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7d2u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[0]*1u+cpu.r[5]*1u);
fpu(0xd9,0x0043c7ceu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7d2;
}
L0043c7d2:{ /* fmul dword ptr [eax + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7d2u,"\xd8\x48\x20",3),0)){
if(full_patch_step(0x0043c7d2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7d5u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[0]*1u);
fpu(0xd8,0x0043c7d2u,1,1,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7d5;
}
L0043c7d5:{ /* mov ebp, dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7d5u,"\x8b\x6c\x24\x18",4),0)){
if(full_patch_step(0x0043c7d5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7d9u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7d9;
}
L0043c7d9:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7d9u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0043c7d9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7dbu;
fpu(0xd9,0x0043c7d9u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7db;
}
L0043c7db:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7dbu,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043c7dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7ddu;
fpu(0xd8,0x0043c7dbu,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7dd;
}
L0043c7dd:{ /* fstp dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7ddu,"\xd9\x5c\x24\x10",4),0)){
if(full_patch_step(0x0043c7ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7e1u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd9,0x0043c7ddu,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7e1;
}
L0043c7e1:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7e1u,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043c7e1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7e3u;
fpu(0xd9,0x0043c7e1u,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7e3;
}
L0043c7e3:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7e3u,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043c7e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7e5u;
fpu(0xd8,0x0043c7e3u,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7e5;
}
L0043c7e5:{ /* fmul dword ptr [edx + 0xbc7fe4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7e5u,"\xd8\x8a\xe4\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c7e5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7ebu;
uint32_t ea=(uint32_t)(0x00bc7fe4u+cpu.r[2]*1u);
fpu(0xd8,0x0043c7e5u,2,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7eb;
}
L0043c7eb:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7ebu,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043c7ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7edu;
fpu(0xd9,0x0043c7ebu,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7ed;
}
L0043c7ed:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7edu,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043c7edu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7efu;
fpu(0xdd,0x0043c7edu,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7ef;
}
L0043c7ef:{ /* fld dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7efu,"\xd9\x44\x24\x10",4),0)){
if(full_patch_step(0x0043c7efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7f3u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd9,0x0043c7efu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7f3;
}
L0043c7f3:{ /* fadd dword ptr [esp + 0x74] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7f3u,"\xd8\x44\x24\x74",4),0)){
if(full_patch_step(0x0043c7f3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7f7u;
uint32_t ea=(uint32_t)(0x00000074u+cpu.r[4]*1u);
fpu(0xd8,0x0043c7f3u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7f7;
}
L0043c7f7:{ /* fstp dword ptr [eax + ebp - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7f7u,"\xd9\x5c\x28\xfc",4),0)){
if(full_patch_step(0x0043c7f7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7fbu;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[0]*1u+cpu.r[5]*1u);
fpu(0xd9,0x0043c7f7u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7fb;
}
L0043c7fb:{ /* fld dword ptr [esp + 0x74] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7fbu,"\xd9\x44\x24\x74",4),0)){
if(full_patch_step(0x0043c7fbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c7ffu;
uint32_t ea=(uint32_t)(0x00000074u+cpu.r[4]*1u);
fpu(0xd9,0x0043c7fbu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c7ff;
}
L0043c7ff:{ /* fsub dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c7ffu,"\xd8\x64\x24\x10",4),0)){
if(full_patch_step(0x0043c7ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c803u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd8,0x0043c7ffu,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c803;
}
L0043c800:{ /* and al, 0x10 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c800u,"\x64\x24\x10",3),0)){
if(full_patch_step(0x0043c800u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c803u;
uint32_t a=getreg(1,0),b=0x00000010u;
uint32_t r=ALU(4,a,b,1);
setreg(1,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c803;
}
L0043c803:{ /* mov ebp, dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c803u,"\x8b\x6c\x24\x1c",4),0)){
if(full_patch_step(0x0043c803u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c807u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c807;
}
L0043c807:{ /* fstp dword ptr [eax + ebp - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c807u,"\xd9\x5c\x28\xfc",4),0)){
if(full_patch_step(0x0043c807u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c80bu;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[0]*1u+cpu.r[5]*1u);
fpu(0xd9,0x0043c807u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c80b;
}
L0043c80b:{ /* mov ebp, dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c80bu,"\x8b\x6c\x24\x20",4),0)){
if(full_patch_step(0x0043c80bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c80fu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c80f;
}
L0043c80f:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c80fu,"\xd9\xc0",2),0)){
if(full_patch_step(0x0043c80fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c811u;
fpu(0xd9,0x0043c80fu,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c811;
}
L0043c811:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c811u,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043c811u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c813u;
fpu(0xd8,0x0043c811u,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c813;
}
L0043c813:{ /* fstp dword ptr [eax + ebp - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c813u,"\xd9\x5c\x28\xfc",4),0)){
if(full_patch_step(0x0043c813u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c817u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[0]*1u+cpu.r[5]*1u);
fpu(0xd9,0x0043c813u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c817;
}
L0043c817:{ /* mov ebp, dword ptr [esp + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c817u,"\x8b\x6c\x24\x24",4),0)){
if(full_patch_step(0x0043c817u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c81bu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c81b;
}
L0043c81b:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c81bu,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043c81bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c81du;
fpu(0xd9,0x0043c81bu,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c81d;
}
L0043c81d:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c81du,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043c81du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c81fu;
fpu(0xd8,0x0043c81du,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c81f;
}
L0043c81f:{ /* fstp dword ptr [eax + ebp - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c81fu,"\xd9\x5c\x28\xfc",4),0)){
if(full_patch_step(0x0043c81fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c823u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[0]*1u+cpu.r[5]*1u);
fpu(0xd9,0x0043c81fu,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c823;
}
L0043c823:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c823u,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043c823u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c825u;
fpu(0xdd,0x0043c823u,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c825;
}
L0043c825:{ /* jg 0x43c793 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c825u,"\x0f\x8f\x68\xff\xff\xff",6),0)){
if(full_patch_step(0x0043c825u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c82bu;
if(cond(15))cpu.eip=0x0043c793u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043c793u)goto L0043c793;
goto L0043c82b;
}
L0043c82b:{ /* fld dword ptr [0xbc7f7c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c82bu,"\xd9\x05\x7c\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c82bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c831u;
uint32_t ea=(uint32_t)(0x00bc7f7cu);
fpu(0xd9,0x0043c82bu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c831;
}
L0043c831:{ /* fmul dword ptr [ecx + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c831u,"\xd8\x49\x10",3),0)){
if(full_patch_step(0x0043c831u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c834u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[1]*1u);
fpu(0xd8,0x0043c831u,1,1,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c834;
}
L0043c834:{ /* fld dword ptr [0xbc7fa0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c834u,"\xd9\x05\xa0\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c834u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c83au;
uint32_t ea=(uint32_t)(0x00bc7fa0u);
fpu(0xd9,0x0043c834u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c83a;
}
L0043c83a:{ /* fmul dword ptr [ecx + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c83au,"\xd8\x49\x34",3),0)){
if(full_patch_step(0x0043c83au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c83du;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[1]*1u);
fpu(0xd8,0x0043c83au,1,1,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c83d;
}
L0043c83d:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c83du,"\xd9\xc0",2),0)){
if(full_patch_step(0x0043c83du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c83fu;
fpu(0xd9,0x0043c83du,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c83f;
}
L0043c83f:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c83fu,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043c83fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c841u;
fpu(0xd8,0x0043c83fu,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c841;
}
L0043c841:{ /* fstp dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c841u,"\xd9\x5c\x24\x38",4),0)){
if(full_patch_step(0x0043c841u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c845u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd9,0x0043c841u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c845;
}
L0043c845:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c845u,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043c845u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c847u;
fpu(0xd9,0x0043c845u,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c847;
}
L0043c847:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c847u,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043c847u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c849u;
fpu(0xd8,0x0043c847u,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c849;
}
L0043c849:{ /* fmul dword ptr [0xbc7fd0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c849u,"\xd8\x0d\xd0\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c849u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c84fu;
uint32_t ea=(uint32_t)(0x00bc7fd0u);
fpu(0xd8,0x0043c849u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c84f;
}
L0043c84f:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c84fu,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043c84fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c851u;
fpu(0xd9,0x0043c84fu,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c851;
}
L0043c851:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c851u,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043c851u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c853u;
fpu(0xdd,0x0043c851u,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c853;
}
L0043c853:{ /* fld dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c853u,"\xd9\x44\x24\x38",4),0)){
if(full_patch_step(0x0043c853u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c857u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd9,0x0043c853u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c857;
}
L0043c857:{ /* fadd dword ptr [esp + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c857u,"\xd8\x44\x24\x34",4),0)){
if(full_patch_step(0x0043c857u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c85bu;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[4]*1u);
fpu(0xd8,0x0043c857u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c85b;
}
L0043c85b:{ /* fadd dword ptr [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c85bu,"\xd8\x44\x24\x30",4),0)){
if(full_patch_step(0x0043c85bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c85fu;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
fpu(0xd8,0x0043c85bu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c85f;
}
L0043c85f:{ /* fadd dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c85fu,"\xd8\x44\x24\x2c",4),0)){
if(full_patch_step(0x0043c85fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c863u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c85fu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c863;
}
L0043c863:{ /* fadd dword ptr [esp + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c863u,"\xd8\x44\x24\x28",4),0)){
if(full_patch_step(0x0043c863u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c867u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
fpu(0xd8,0x0043c863u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c867;
}
L0043c867:{ /* fmul dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c867u,"\xd8\x0d\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0043c867u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c86du;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0043c867u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c86d;
}
L0043c86d:{ /* fst dword ptr [ecx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c86du,"\xd9\x11",2),0)){
if(full_patch_step(0x0043c86du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c86fu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
fpu(0xd9,0x0043c86du,0,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c86f;
}
L0043c86f:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c86fu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0043c86fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c871u;
fpu(0xd9,0x0043c86fu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c871;
}
L0043c871:{ /* fadd dword ptr [esp + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c871u,"\xd8\x44\x24\x58",4),0)){
if(full_patch_step(0x0043c871u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c875u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[4]*1u);
fpu(0xd8,0x0043c871u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c875;
}
L0043c875:{ /* fadd dword ptr [esp + 0x54] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c875u,"\xd8\x44\x24\x54",4),0)){
if(full_patch_step(0x0043c875u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c879u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
fpu(0xd8,0x0043c875u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c879;
}
L0043c879:{ /* fadd dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c879u,"\xd8\x44\x24\x50",4),0)){
if(full_patch_step(0x0043c879u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c87du;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
fpu(0xd8,0x0043c879u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c87d;
}
L0043c87d:{ /* fadd dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c87du,"\xd8\x44\x24\x4c",4),0)){
if(full_patch_step(0x0043c87du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c881u;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c87du,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c881;
}
L0043c881:{ /* fmul dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c881u,"\xd8\x0d\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0043c881u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c887u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0043c881u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c887;
}
L0043c887:{ /* fst dword ptr [ecx + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c887u,"\xd9\x51\x04",3),0)){
if(full_patch_step(0x0043c887u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c88au;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[1]*1u);
fpu(0xd9,0x0043c887u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c88a;
}
L0043c88a:{ /* fld dword ptr [0xbc8000] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c88au,"\xd9\x05\x00\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c88au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c890u;
uint32_t ea=(uint32_t)(0x00bc8000u);
fpu(0xd9,0x0043c88au,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c890;
}
L0043c890:{ /* fmul dword ptr [esp + 0x48] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c890u,"\xd8\x4c\x24\x48",4),0)){
if(full_patch_step(0x0043c890u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c894u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
fpu(0xd8,0x0043c890u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c894;
}
L0043c894:{ /* fld dword ptr [0xbc7ffc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c894u,"\xd9\x05\xfc\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c894u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c89au;
uint32_t ea=(uint32_t)(0x00bc7ffcu);
fpu(0xd9,0x0043c894u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c89a;
}
L0043c89a:{ /* fmul dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c89au,"\xd8\x4c\x24\x44",4),0)){
if(full_patch_step(0x0043c89au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c89eu;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
fpu(0xd8,0x0043c89au,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c89e;
}
L0043c89e:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c89eu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c89eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8a0u;
fpu(0xde,0x0043c89eu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8a0;
}
L0043c8a0:{ /* fld dword ptr [0xbc7ff8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8a0u,"\xd9\x05\xf8\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c8a0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8a6u;
uint32_t ea=(uint32_t)(0x00bc7ff8u);
fpu(0xd9,0x0043c8a0u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8a6;
}
L0043c8a6:{ /* fmul dword ptr [esp + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8a6u,"\xd8\x4c\x24\x40",4),0)){
if(full_patch_step(0x0043c8a6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8aau;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[4]*1u);
fpu(0xd8,0x0043c8a6u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8aa;
}
L0043c8aa:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8aau,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c8aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8acu;
fpu(0xde,0x0043c8aau,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8ac;
}
L0043c8ac:{ /* fld dword ptr [0xbc7ff4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8acu,"\xd9\x05\xf4\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c8acu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8b2u;
uint32_t ea=(uint32_t)(0x00bc7ff4u);
fpu(0xd9,0x0043c8acu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8b2;
}
L0043c8b2:{ /* fmul dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8b2u,"\xd8\x4c\x24\x3c",4),0)){
if(full_patch_step(0x0043c8b2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8b6u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c8b2u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8b6;
}
L0043c8b6:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8b6u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c8b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8b8u;
fpu(0xde,0x0043c8b6u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8b8;
}
L0043c8b8:{ /* fstp dword ptr [ecx + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8b8u,"\xd9\x59\x08",3),0)){
if(full_patch_step(0x0043c8b8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8bbu;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[1]*1u);
fpu(0xd9,0x0043c8b8u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8bb;
}
L0043c8bb:{ /* fld dword ptr [0xbc8000] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8bbu,"\xd9\x05\x00\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c8bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8c1u;
uint32_t ea=(uint32_t)(0x00bc8000u);
fpu(0xd9,0x0043c8bbu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8c1;
}
L0043c8c1:{ /* fmul dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8c1u,"\xd8\x4c\x24\x6c",4),0)){
if(full_patch_step(0x0043c8c1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8c5u;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c8c1u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8c5;
}
L0043c8c5:{ /* fld dword ptr [0xbc7ffc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8c5u,"\xd9\x05\xfc\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c8c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8cbu;
uint32_t ea=(uint32_t)(0x00bc7ffcu);
fpu(0xd9,0x0043c8c5u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8cb;
}
L0043c8cb:{ /* fmul dword ptr [esp + 0x68] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8cbu,"\xd8\x4c\x24\x68",4),0)){
if(full_patch_step(0x0043c8cbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8cfu;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[4]*1u);
fpu(0xd8,0x0043c8cbu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8cf;
}
L0043c8cf:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8cfu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c8cfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8d1u;
fpu(0xde,0x0043c8cfu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8d1;
}
L0043c8d1:{ /* fld dword ptr [0xbc7ff8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8d1u,"\xd9\x05\xf8\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c8d1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8d7u;
uint32_t ea=(uint32_t)(0x00bc7ff8u);
fpu(0xd9,0x0043c8d1u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8d7;
}
L0043c8d7:{ /* fmul dword ptr [esp + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8d7u,"\xd8\x4c\x24\x64",4),0)){
if(full_patch_step(0x0043c8d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8dbu;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
fpu(0xd8,0x0043c8d7u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8db;
}
L0043c8db:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8dbu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c8dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8ddu;
fpu(0xde,0x0043c8dbu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8dd;
}
L0043c8dd:{ /* fld dword ptr [0xbc7ff4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8ddu,"\xd9\x05\xf4\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043c8ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8e3u;
uint32_t ea=(uint32_t)(0x00bc7ff4u);
fpu(0xd9,0x0043c8ddu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8e3;
}
L0043c8e3:{ /* fmul dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8e3u,"\xd8\x4c\x24\x60",4),0)){
if(full_patch_step(0x0043c8e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8e7u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd8,0x0043c8e3u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8e7;
}
L0043c8e7:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8e7u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c8e7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8e9u;
fpu(0xde,0x0043c8e7u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8e9;
}
L0043c8e9:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8e9u,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043c8e9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8ebu;
fpu(0xd8,0x0043c8e9u,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8eb;
}
L0043c8eb:{ /* fstp dword ptr [ecx + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8ebu,"\xd9\x59\x0c",3),0)){
if(full_patch_step(0x0043c8ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8eeu;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[1]*1u);
fpu(0xd9,0x0043c8ebu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8ee;
}
L0043c8ee:{ /* fsubrp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8eeu,"\xde\xe1",2),0)){
if(full_patch_step(0x0043c8eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8f0u;
fpu(0xde,0x0043c8eeu,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8f0;
}
L0043c8f0:{ /* fst dword ptr [ecx + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8f0u,"\xd9\x51\x04",3),0)){
if(full_patch_step(0x0043c8f0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8f3u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[1]*1u);
fpu(0xd9,0x0043c8f0u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8f3;
}
L0043c8f3:{ /* fsubr dword ptr [ecx + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8f3u,"\xd8\x69\x08",3),0)){
if(full_patch_step(0x0043c8f3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8f6u;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[1]*1u);
fpu(0xd8,0x0043c8f3u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8f6;
}
L0043c8f6:{ /* fst dword ptr [ecx + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8f6u,"\xd9\x51\x08",3),0)){
if(full_patch_step(0x0043c8f6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8f9u;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[1]*1u);
fpu(0xd9,0x0043c8f6u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8f9;
}
L0043c8f9:{ /* fld dword ptr [0xbc8010] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8f9u,"\xd9\x05\x10\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c8f9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c8ffu;
uint32_t ea=(uint32_t)(0x00bc8010u);
fpu(0xd9,0x0043c8f9u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c8ff;
}
L0043c8ff:{ /* fmul dword ptr [esp + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c8ffu,"\xd8\x4c\x24\x34",4),0)){
if(full_patch_step(0x0043c8ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c903u;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[4]*1u);
fpu(0xd8,0x0043c8ffu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c903;
}
L0043c903:{ /* fld dword ptr [0xbc800c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c903u,"\xd9\x05\x0c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c903u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c909u;
uint32_t ea=(uint32_t)(0x00bc800cu);
fpu(0xd9,0x0043c903u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c909;
}
L0043c909:{ /* fmul dword ptr [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c909u,"\xd8\x4c\x24\x30",4),0)){
if(full_patch_step(0x0043c909u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c90du;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
fpu(0xd8,0x0043c909u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c90d;
}
L0043c90d:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c90du,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c90du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c90fu;
fpu(0xde,0x0043c90du,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c90f;
}
L0043c90f:{ /* fld dword ptr [0xbc8008] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c90fu,"\xd9\x05\x08\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c90fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c915u;
uint32_t ea=(uint32_t)(0x00bc8008u);
fpu(0xd9,0x0043c90fu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c915;
}
L0043c915:{ /* fmul dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c915u,"\xd8\x4c\x24\x2c",4),0)){
if(full_patch_step(0x0043c915u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c919u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c915u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c919;
}
L0043c919:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c919u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c919u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c91bu;
fpu(0xde,0x0043c919u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c91b;
}
L0043c91b:{ /* fld dword ptr [0xbc8004] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c91bu,"\xd9\x05\x04\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c91bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c921u;
uint32_t ea=(uint32_t)(0x00bc8004u);
fpu(0xd9,0x0043c91bu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c921;
}
L0043c921:{ /* fmul dword ptr [esp + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c921u,"\xd8\x4c\x24\x28",4),0)){
if(full_patch_step(0x0043c921u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c925u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
fpu(0xd8,0x0043c921u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c925;
}
L0043c925:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c925u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c925u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c927u;
fpu(0xde,0x0043c925u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c927;
}
L0043c927:{ /* fsub dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c927u,"\xd8\x64\x24\x38",4),0)){
if(full_patch_step(0x0043c927u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c92bu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd8,0x0043c927u,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c92b;
}
L0043c92b:{ /* fstp dword ptr [ecx + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c92bu,"\xd9\x59\x10",3),0)){
if(full_patch_step(0x0043c92bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c92eu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[1]*1u);
fpu(0xd9,0x0043c92bu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c92e;
}
L0043c92e:{ /* fld dword ptr [0xbc8010] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c92eu,"\xd9\x05\x10\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c92eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c934u;
uint32_t ea=(uint32_t)(0x00bc8010u);
fpu(0xd9,0x0043c92eu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c934;
}
L0043c934:{ /* fmul dword ptr [esp + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c934u,"\xd8\x4c\x24\x58",4),0)){
if(full_patch_step(0x0043c934u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c938u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[4]*1u);
fpu(0xd8,0x0043c934u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c938;
}
L0043c938:{ /* fld dword ptr [0xbc800c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c938u,"\xd9\x05\x0c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c938u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c93eu;
uint32_t ea=(uint32_t)(0x00bc800cu);
fpu(0xd9,0x0043c938u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c93e;
}
L0043c93e:{ /* fmul dword ptr [esp + 0x54] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c93eu,"\xd8\x4c\x24\x54",4),0)){
if(full_patch_step(0x0043c93eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c942u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
fpu(0xd8,0x0043c93eu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c942;
}
L0043c942:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c942u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c942u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c944u;
fpu(0xde,0x0043c942u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c944;
}
L0043c944:{ /* fld dword ptr [0xbc8008] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c944u,"\xd9\x05\x08\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c944u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c94au;
uint32_t ea=(uint32_t)(0x00bc8008u);
fpu(0xd9,0x0043c944u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c94a;
}
L0043c94a:{ /* fmul dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c94au,"\xd8\x4c\x24\x50",4),0)){
if(full_patch_step(0x0043c94au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c94eu;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
fpu(0xd8,0x0043c94au,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c94e;
}
L0043c94e:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c94eu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c94eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c950u;
fpu(0xde,0x0043c94eu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c950;
}
L0043c950:{ /* fld dword ptr [0xbc8004] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c950u,"\xd9\x05\x04\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c950u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c956u;
uint32_t ea=(uint32_t)(0x00bc8004u);
fpu(0xd9,0x0043c950u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c956;
}
L0043c956:{ /* fmul dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c956u,"\xd8\x4c\x24\x4c",4),0)){
if(full_patch_step(0x0043c956u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c95au;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c956u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c95a;
}
L0043c95a:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c95au,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c95au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c95cu;
fpu(0xde,0x0043c95au,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c95c;
}
L0043c95c:{ /* fsub st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c95cu,"\xd8\xe2",2),0)){
if(full_patch_step(0x0043c95cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c95eu;
fpu(0xd8,0x0043c95cu,3,4,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c95e;
}
L0043c95e:{ /* fsub dword ptr [ecx + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c95eu,"\xd8\x61\x0c",3),0)){
if(full_patch_step(0x0043c95eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c961u;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[1]*1u);
fpu(0xd8,0x0043c95eu,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c961;
}
L0043c961:{ /* fstp dword ptr [ecx + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c961u,"\xd9\x59\x14",3),0)){
if(full_patch_step(0x0043c961u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c964u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[1]*1u);
fpu(0xd9,0x0043c961u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c964;
}
L0043c964:{ /* fsubr dword ptr [ecx + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c964u,"\xd8\x69\x0c",3),0)){
if(full_patch_step(0x0043c964u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c967u;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[1]*1u);
fpu(0xd8,0x0043c964u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c967;
}
L0043c967:{ /* fst dword ptr [ecx + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c967u,"\xd9\x51\x0c",3),0)){
if(full_patch_step(0x0043c967u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c96au;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[1]*1u);
fpu(0xd9,0x0043c967u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c96a;
}
L0043c96a:{ /* fsubr dword ptr [ecx + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c96au,"\xd8\x69\x10",3),0)){
if(full_patch_step(0x0043c96au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c96du;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[1]*1u);
fpu(0xd8,0x0043c96au,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c96d;
}
L0043c96d:{ /* fst dword ptr [ecx + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c96du,"\xd9\x51\x10",3),0)){
if(full_patch_step(0x0043c96du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c970u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[1]*1u);
fpu(0xd9,0x0043c96du,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c970;
}
L0043c970:{ /* fld dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c970u,"\xd9\x44\x24\x3c",4),0)){
if(full_patch_step(0x0043c970u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c974u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xd9,0x0043c970u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c974;
}
L0043c974:{ /* fsub dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c974u,"\xd8\x64\x24\x44",4),0)){
if(full_patch_step(0x0043c974u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c978u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
fpu(0xd8,0x0043c974u,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c978;
}
L0043c978:{ /* fsub dword ptr [esp + 0x48] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c978u,"\xd8\x64\x24\x48",4),0)){
if(full_patch_step(0x0043c978u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c97cu;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
fpu(0xd8,0x0043c978u,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c97c;
}
L0043c97c:{ /* fmul dword ptr [0xbc8014] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c97cu,"\xd8\x0d\x14\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c97cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c982u;
uint32_t ea=(uint32_t)(0x00bc8014u);
fpu(0xd8,0x0043c97cu,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c982;
}
L0043c982:{ /* fstp dword ptr [ecx + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c982u,"\xd9\x59\x18",3),0)){
if(full_patch_step(0x0043c982u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c985u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[1]*1u);
fpu(0xd9,0x0043c982u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c985;
}
L0043c985:{ /* fld dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c985u,"\xd9\x44\x24\x60",4),0)){
if(full_patch_step(0x0043c985u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c989u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd9,0x0043c985u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c989;
}
L0043c989:{ /* fsub dword ptr [esp + 0x68] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c989u,"\xd8\x64\x24\x68",4),0)){
if(full_patch_step(0x0043c989u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c98du;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[4]*1u);
fpu(0xd8,0x0043c989u,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c98d;
}
L0043c98d:{ /* fsub dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c98du,"\xd8\x64\x24\x6c",4),0)){
if(full_patch_step(0x0043c98du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c991u;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c98du,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c991;
}
L0043c991:{ /* fmul dword ptr [0xbc8014] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c991u,"\xd8\x0d\x14\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c991u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c997u;
uint32_t ea=(uint32_t)(0x00bc8014u);
fpu(0xd8,0x0043c991u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c997;
}
L0043c997:{ /* fsub dword ptr [ecx + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c997u,"\xd8\x61\x14",3),0)){
if(full_patch_step(0x0043c997u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c99au;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[1]*1u);
fpu(0xd8,0x0043c997u,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c99a;
}
L0043c99a:{ /* fstp dword ptr [ecx + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c99au,"\xd9\x59\x1c",3),0)){
if(full_patch_step(0x0043c99au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c99du;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[1]*1u);
fpu(0xd9,0x0043c99au,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c99d;
}
L0043c99d:{ /* fsubr dword ptr [ecx + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c99du,"\xd8\x69\x14",3),0)){
if(full_patch_step(0x0043c99du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9a0u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[1]*1u);
fpu(0xd8,0x0043c99du,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9a0;
}
L0043c9a0:{ /* fst dword ptr [ecx + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9a0u,"\xd9\x51\x14",3),0)){
if(full_patch_step(0x0043c9a0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9a3u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[1]*1u);
fpu(0xd9,0x0043c9a0u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9a3;
}
L0043c9a3:{ /* fsubr dword ptr [ecx + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9a3u,"\xd8\x69\x18",3),0)){
if(full_patch_step(0x0043c9a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9a6u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[1]*1u);
fpu(0xd8,0x0043c9a3u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9a6;
}
L0043c9a6:{ /* fst dword ptr [ecx + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9a6u,"\xd9\x51\x18",3),0)){
if(full_patch_step(0x0043c9a6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9a9u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[1]*1u);
fpu(0xd9,0x0043c9a6u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9a9;
}
L0043c9a9:{ /* fld dword ptr [0xbc8030] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9a9u,"\xd9\x05\x30\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c9a9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9afu;
uint32_t ea=(uint32_t)(0x00bc8030u);
fpu(0xd9,0x0043c9a9u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9af;
}
L0043c9af:{ /* fmul dword ptr [esp + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9afu,"\xd8\x4c\x24\x34",4),0)){
if(full_patch_step(0x0043c9afu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9b3u;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[4]*1u);
fpu(0xd8,0x0043c9afu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9b3;
}
L0043c9b3:{ /* fld dword ptr [0xbc802c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9b3u,"\xd9\x05\x2c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c9b3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9b9u;
uint32_t ea=(uint32_t)(0x00bc802cu);
fpu(0xd9,0x0043c9b3u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9b9;
}
L0043c9b9:{ /* fmul dword ptr [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9b9u,"\xd8\x4c\x24\x30",4),0)){
if(full_patch_step(0x0043c9b9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9bdu;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
fpu(0xd8,0x0043c9b9u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9bd;
}
L0043c9bd:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9bdu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c9bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9bfu;
fpu(0xde,0x0043c9bdu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9bf;
}
L0043c9bf:{ /* fld dword ptr [0xbc8028] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9bfu,"\xd9\x05\x28\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c9bfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9c5u;
uint32_t ea=(uint32_t)(0x00bc8028u);
fpu(0xd9,0x0043c9bfu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9c5;
}
L0043c9c5:{ /* fmul dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9c5u,"\xd8\x4c\x24\x2c",4),0)){
if(full_patch_step(0x0043c9c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9c9u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd8,0x0043c9c5u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9c9;
}
L0043c9c9:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9c9u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c9c9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9cbu;
fpu(0xde,0x0043c9c9u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9cb;
}
L0043c9cb:{ /* fld dword ptr [0xbc8024] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9cbu,"\xd9\x05\x24\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c9cbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9d1u;
uint32_t ea=(uint32_t)(0x00bc8024u);
fpu(0xd9,0x0043c9cbu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9d1;
}
L0043c9d1:{ /* fmul dword ptr [esp + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9d1u,"\xd8\x4c\x24\x28",4),0)){
if(full_patch_step(0x0043c9d1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9d5u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
fpu(0xd8,0x0043c9d1u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9d5;
}
L0043c9d5:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9d5u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c9d5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9d7u;
fpu(0xde,0x0043c9d5u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9d7;
}
L0043c9d7:{ /* fadd dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9d7u,"\xd8\x44\x24\x38",4),0)){
if(full_patch_step(0x0043c9d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9dbu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd8,0x0043c9d7u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9db;
}
L0043c9db:{ /* fstp dword ptr [ecx + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9dbu,"\xd9\x59\x20",3),0)){
if(full_patch_step(0x0043c9dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9deu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[1]*1u);
fpu(0xd9,0x0043c9dbu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9de;
}
L0043c9de:{ /* fld dword ptr [0xbc8030] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9deu,"\xd9\x05\x30\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c9deu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9e4u;
uint32_t ea=(uint32_t)(0x00bc8030u);
fpu(0xd9,0x0043c9deu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9e4;
}
L0043c9e4:{ /* fmul dword ptr [esp + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9e4u,"\xd8\x4c\x24\x58",4),0)){
if(full_patch_step(0x0043c9e4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9e8u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[4]*1u);
fpu(0xd8,0x0043c9e4u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9e8;
}
L0043c9e8:{ /* fld dword ptr [0xbc802c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9e8u,"\xd9\x05\x2c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c9e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9eeu;
uint32_t ea=(uint32_t)(0x00bc802cu);
fpu(0xd9,0x0043c9e8u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9ee;
}
L0043c9ee:{ /* fmul dword ptr [esp + 0x54] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9eeu,"\xd8\x4c\x24\x54",4),0)){
if(full_patch_step(0x0043c9eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9f2u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
fpu(0xd8,0x0043c9eeu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9f2;
}
L0043c9f2:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9f2u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c9f2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9f4u;
fpu(0xde,0x0043c9f2u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9f4;
}
L0043c9f4:{ /* fld dword ptr [0xbc8028] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9f4u,"\xd9\x05\x28\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043c9f4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9fau;
uint32_t ea=(uint32_t)(0x00bc8028u);
fpu(0xd9,0x0043c9f4u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9fa;
}
L0043c9fa:{ /* fmul dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9fau,"\xd8\x4c\x24\x50",4),0)){
if(full_patch_step(0x0043c9fau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043c9feu;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
fpu(0xd8,0x0043c9fau,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043c9fe;
}
L0043c9fe:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043c9feu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043c9feu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca00u;
fpu(0xde,0x0043c9feu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca00;
}
L0043ca00:{ /* fld dword ptr [0xbc8024] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca00u,"\xd9\x05\x24\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca00u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca06u;
uint32_t ea=(uint32_t)(0x00bc8024u);
fpu(0xd9,0x0043ca00u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca06;
}
L0043ca06:{ /* fmul dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca06u,"\xd8\x4c\x24\x4c",4),0)){
if(full_patch_step(0x0043ca06u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca0au;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xd8,0x0043ca06u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca0a;
}
L0043ca0a:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca0au,"\xde\xc1",2),0)){
if(full_patch_step(0x0043ca0au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca0cu;
fpu(0xde,0x0043ca0au,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca0c;
}
L0043ca0c:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca0cu,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043ca0cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca0eu;
fpu(0xd8,0x0043ca0cu,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca0e;
}
L0043ca0e:{ /* fsub dword ptr [ecx + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca0eu,"\xd8\x61\x1c",3),0)){
if(full_patch_step(0x0043ca0eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca11u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[1]*1u);
fpu(0xd8,0x0043ca0eu,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca11;
}
L0043ca11:{ /* fstp dword ptr [ecx + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca11u,"\xd9\x59\x24",3),0)){
if(full_patch_step(0x0043ca11u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca14u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[1]*1u);
fpu(0xd9,0x0043ca11u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca14;
}
L0043ca14:{ /* fsubr dword ptr [ecx + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca14u,"\xd8\x69\x1c",3),0)){
if(full_patch_step(0x0043ca14u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca17u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[1]*1u);
fpu(0xd8,0x0043ca14u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca17;
}
L0043ca17:{ /* fst dword ptr [ecx + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca17u,"\xd9\x51\x1c",3),0)){
if(full_patch_step(0x0043ca17u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca1au;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[1]*1u);
fpu(0xd9,0x0043ca17u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca1a;
}
L0043ca1a:{ /* fsubr dword ptr [ecx + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca1au,"\xd8\x69\x20",3),0)){
if(full_patch_step(0x0043ca1au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca1du;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[1]*1u);
fpu(0xd8,0x0043ca1au,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca1d;
}
L0043ca1d:{ /* fst dword ptr [ecx + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca1du,"\xd9\x51\x20",3),0)){
if(full_patch_step(0x0043ca1du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca20u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[1]*1u);
fpu(0xd9,0x0043ca1du,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca20;
}
L0043ca20:{ /* fld dword ptr [0xbc8040] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca20u,"\xd9\x05\x40\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca20u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca26u;
uint32_t ea=(uint32_t)(0x00bc8040u);
fpu(0xd9,0x0043ca20u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca26;
}
L0043ca26:{ /* fmul dword ptr [esp + 0x48] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca26u,"\xd8\x4c\x24\x48",4),0)){
if(full_patch_step(0x0043ca26u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca2au;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
fpu(0xd8,0x0043ca26u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca2a;
}
L0043ca2a:{ /* fld dword ptr [0xbc803c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca2au,"\xd9\x05\x3c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca2au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca30u;
uint32_t ea=(uint32_t)(0x00bc803cu);
fpu(0xd9,0x0043ca2au,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca30;
}
L0043ca30:{ /* fmul dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca30u,"\xd8\x4c\x24\x44",4),0)){
if(full_patch_step(0x0043ca30u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca34u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
fpu(0xd8,0x0043ca30u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca34;
}
L0043ca34:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca34u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043ca34u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca36u;
fpu(0xde,0x0043ca34u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca36;
}
L0043ca36:{ /* fld dword ptr [0xbc8038] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca36u,"\xd9\x05\x38\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca36u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca3cu;
uint32_t ea=(uint32_t)(0x00bc8038u);
fpu(0xd9,0x0043ca36u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca3c;
}
L0043ca3c:{ /* fmul dword ptr [esp + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca3cu,"\xd8\x4c\x24\x40",4),0)){
if(full_patch_step(0x0043ca3cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca40u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[4]*1u);
fpu(0xd8,0x0043ca3cu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca40;
}
L0043ca40:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca40u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043ca40u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca42u;
fpu(0xde,0x0043ca40u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca42;
}
L0043ca42:{ /* fld dword ptr [0xbc8034] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca42u,"\xd9\x05\x34\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca42u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca48u;
uint32_t ea=(uint32_t)(0x00bc8034u);
fpu(0xd9,0x0043ca42u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca48;
}
L0043ca48:{ /* fmul dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca48u,"\xd8\x4c\x24\x3c",4),0)){
if(full_patch_step(0x0043ca48u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca4cu;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xd8,0x0043ca48u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca4c;
}
L0043ca4c:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca4cu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043ca4cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca4eu;
fpu(0xde,0x0043ca4cu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca4e;
}
L0043ca4e:{ /* fstp dword ptr [ecx + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca4eu,"\xd9\x59\x28",3),0)){
if(full_patch_step(0x0043ca4eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca51u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[1]*1u);
fpu(0xd9,0x0043ca4eu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca51;
}
L0043ca51:{ /* fld dword ptr [0xbc8040] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca51u,"\xd9\x05\x40\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca51u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca57u;
uint32_t ea=(uint32_t)(0x00bc8040u);
fpu(0xd9,0x0043ca51u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca57;
}
L0043ca57:{ /* fmul dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca57u,"\xd8\x4c\x24\x6c",4),0)){
if(full_patch_step(0x0043ca57u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca5bu;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd8,0x0043ca57u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca5b;
}
L0043ca5b:{ /* fld dword ptr [0xbc803c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca5bu,"\xd9\x05\x3c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca5bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca61u;
uint32_t ea=(uint32_t)(0x00bc803cu);
fpu(0xd9,0x0043ca5bu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca61;
}
L0043ca61:{ /* fmul dword ptr [esp + 0x68] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca61u,"\xd8\x4c\x24\x68",4),0)){
if(full_patch_step(0x0043ca61u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca65u;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[4]*1u);
fpu(0xd8,0x0043ca61u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca65;
}
L0043ca65:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca65u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043ca65u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca67u;
fpu(0xde,0x0043ca65u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca67;
}
L0043ca67:{ /* fld dword ptr [0xbc8038] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca67u,"\xd9\x05\x38\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca67u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca6du;
uint32_t ea=(uint32_t)(0x00bc8038u);
fpu(0xd9,0x0043ca67u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca6d;
}
L0043ca6d:{ /* fmul dword ptr [esp + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca6du,"\xd8\x4c\x24\x64",4),0)){
if(full_patch_step(0x0043ca6du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca71u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
fpu(0xd8,0x0043ca6du,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca71;
}
L0043ca71:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca71u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043ca71u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca73u;
fpu(0xde,0x0043ca71u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca73;
}
L0043ca73:{ /* fld dword ptr [0xbc8034] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca73u,"\xd9\x05\x34\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ca73u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca79u;
uint32_t ea=(uint32_t)(0x00bc8034u);
fpu(0xd9,0x0043ca73u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca79;
}
L0043ca79:{ /* fmul dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca79u,"\xd8\x4c\x24\x60",4),0)){
if(full_patch_step(0x0043ca79u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca7du;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd8,0x0043ca79u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca7d;
}
L0043ca7d:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca7du,"\xde\xc1",2),0)){
if(full_patch_step(0x0043ca7du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca7fu;
fpu(0xde,0x0043ca7du,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca7f;
}
L0043ca7f:{ /* fsub dword ptr [ecx + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca7fu,"\xd8\x61\x24",3),0)){
if(full_patch_step(0x0043ca7fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca82u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[1]*1u);
fpu(0xd8,0x0043ca7fu,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca82;
}
L0043ca82:{ /* fstp dword ptr [ecx + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca82u,"\xd9\x59\x2c",3),0)){
if(full_patch_step(0x0043ca82u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca85u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[1]*1u);
fpu(0xd9,0x0043ca82u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca85;
}
L0043ca85:{ /* fsubr dword ptr [ecx + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca85u,"\xd8\x69\x24",3),0)){
if(full_patch_step(0x0043ca85u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca88u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[1]*1u);
fpu(0xd8,0x0043ca85u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca88;
}
L0043ca88:{ /* fst dword ptr [ecx + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca88u,"\xd9\x51\x24",3),0)){
if(full_patch_step(0x0043ca88u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca8bu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[1]*1u);
fpu(0xd9,0x0043ca88u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca8b;
}
L0043ca8b:{ /* fsubr dword ptr [ecx + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca8bu,"\xd8\x69\x28",3),0)){
if(full_patch_step(0x0043ca8bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca8eu;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[1]*1u);
fpu(0xd8,0x0043ca8bu,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca8e;
}
L0043ca8e:{ /* fst dword ptr [ecx + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca8eu,"\xd9\x51\x28",3),0)){
if(full_patch_step(0x0043ca8eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca91u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[1]*1u);
fpu(0xd9,0x0043ca8eu,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca91;
}
L0043ca91:{ /* fld dword ptr [esp + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca91u,"\xd9\x44\x24\x58",4),0)){
if(full_patch_step(0x0043ca91u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca95u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[4]*1u);
fpu(0xd9,0x0043ca91u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca95;
}
L0043ca95:{ /* fadd dword ptr [esp + 0x54] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca95u,"\xd8\x44\x24\x54",4),0)){
if(full_patch_step(0x0043ca95u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca99u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
fpu(0xd8,0x0043ca95u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca99;
}
L0043ca99:{ /* fadd dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca99u,"\xd8\x44\x24\x4c",4),0)){
if(full_patch_step(0x0043ca99u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ca9du;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xd8,0x0043ca99u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ca9d;
}
L0043ca9d:{ /* fmul dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ca9du,"\xd8\x0d\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0043ca9du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caa3u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0043ca9du,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caa3;
}
L0043caa3:{ /* fsub dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caa3u,"\xd8\x64\x24\x50",4),0)){
if(full_patch_step(0x0043caa3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caa7u;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
fpu(0xd8,0x0043caa3u,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caa7;
}
L0043caa7:{ /* fsub st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caa7u,"\xd8\xe2",2),0)){
if(full_patch_step(0x0043caa7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caa9u;
fpu(0xd8,0x0043caa7u,3,4,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caa9;
}
L0043caa9:{ /* fsub dword ptr [ecx + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caa9u,"\xd8\x61\x2c",3),0)){
if(full_patch_step(0x0043caa9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caacu;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[1]*1u);
fpu(0xd8,0x0043caa9u,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caac;
}
L0043caac:{ /* fstp dword ptr [ecx + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caacu,"\xd9\x59\x34",3),0)){
if(full_patch_step(0x0043caacu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caafu;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[1]*1u);
fpu(0xd9,0x0043caacu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caaf;
}
L0043caaf:{ /* fsubr dword ptr [ecx + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caafu,"\xd8\x69\x2c",3),0)){
if(full_patch_step(0x0043caafu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cab2u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[1]*1u);
fpu(0xd8,0x0043caafu,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cab2;
}
L0043cab2:{ /* fst dword ptr [ecx + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cab2u,"\xd9\x51\x2c",3),0)){
if(full_patch_step(0x0043cab2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cab5u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[1]*1u);
fpu(0xd9,0x0043cab2u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cab5;
}
L0043cab5:{ /* fld dword ptr [esp + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cab5u,"\xd9\x44\x24\x34",4),0)){
if(full_patch_step(0x0043cab5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cab9u;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[4]*1u);
fpu(0xd9,0x0043cab5u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cab9;
}
L0043cab9:{ /* fadd dword ptr [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cab9u,"\xd8\x44\x24\x30",4),0)){
if(full_patch_step(0x0043cab9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cabdu;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
fpu(0xd8,0x0043cab9u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cabd;
}
L0043cabd:{ /* fadd dword ptr [esp + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cabdu,"\xd8\x44\x24\x28",4),0)){
if(full_patch_step(0x0043cabdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cac1u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
fpu(0xd8,0x0043cabdu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cac1;
}
L0043cac1:{ /* fmul dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cac1u,"\xd8\x0d\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0043cac1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cac7u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0043cac1u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cac7;
}
L0043cac7:{ /* fsub dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cac7u,"\xd8\x64\x24\x2c",4),0)){
if(full_patch_step(0x0043cac7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cacbu;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd8,0x0043cac7u,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cacb;
}
L0043cacb:{ /* fsub dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cacbu,"\xd8\x64\x24\x38",4),0)){
if(full_patch_step(0x0043cacbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cacfu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd8,0x0043cacbu,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cacf;
}
L0043cacf:{ /* fsubrp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cacfu,"\xde\xe1",2),0)){
if(full_patch_step(0x0043cacfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cad1u;
fpu(0xde,0x0043cacfu,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cad1;
}
L0043cad1:{ /* fst dword ptr [ecx + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cad1u,"\xd9\x51\x30",3),0)){
if(full_patch_step(0x0043cad1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cad4u;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[1]*1u);
fpu(0xd9,0x0043cad1u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cad4;
}
L0043cad4:{ /* fld dword ptr [0xbc8060] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cad4u,"\xd9\x05\x60\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cad4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cadau;
uint32_t ea=(uint32_t)(0x00bc8060u);
fpu(0xd9,0x0043cad4u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cada;
}
L0043cada:{ /* fmul dword ptr [esp + 0x48] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cadau,"\xd8\x4c\x24\x48",4),0)){
if(full_patch_step(0x0043cadau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cadeu;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
fpu(0xd8,0x0043cadau,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cade;
}
L0043cade:{ /* fld dword ptr [0xbc805c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cadeu,"\xd9\x05\x5c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cadeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cae4u;
uint32_t ea=(uint32_t)(0x00bc805cu);
fpu(0xd9,0x0043cadeu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cae4;
}
L0043cae4:{ /* fmul dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cae4u,"\xd8\x4c\x24\x44",4),0)){
if(full_patch_step(0x0043cae4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cae8u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
fpu(0xd8,0x0043cae4u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cae8;
}
L0043cae8:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cae8u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cae8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caeau;
fpu(0xde,0x0043cae8u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caea;
}
L0043caea:{ /* fld dword ptr [0xbc8058] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caeau,"\xd9\x05\x58\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043caeau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caf0u;
uint32_t ea=(uint32_t)(0x00bc8058u);
fpu(0xd9,0x0043caeau,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caf0;
}
L0043caf0:{ /* fmul dword ptr [esp + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caf0u,"\xd8\x4c\x24\x40",4),0)){
if(full_patch_step(0x0043caf0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caf4u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[4]*1u);
fpu(0xd8,0x0043caf0u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caf4;
}
L0043caf4:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caf4u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043caf4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043caf6u;
fpu(0xde,0x0043caf4u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043caf6;
}
L0043caf6:{ /* fld dword ptr [0xbc8054] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043caf6u,"\xd9\x05\x54\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043caf6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cafcu;
uint32_t ea=(uint32_t)(0x00bc8054u);
fpu(0xd9,0x0043caf6u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cafc;
}
L0043cafc:{ /* fmul dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cafcu,"\xd8\x4c\x24\x3c",4),0)){
if(full_patch_step(0x0043cafcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb00u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xd8,0x0043cafcu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb00;
}
L0043cb00:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb00u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb00u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb02u;
fpu(0xde,0x0043cb00u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb02;
}
L0043cb02:{ /* fstp dword ptr [ecx + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb02u,"\xd9\x59\x38",3),0)){
if(full_patch_step(0x0043cb02u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb05u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[1]*1u);
fpu(0xd9,0x0043cb02u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb05;
}
L0043cb05:{ /* fld dword ptr [0xbc8060] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb05u,"\xd9\x05\x60\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb05u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb0bu;
uint32_t ea=(uint32_t)(0x00bc8060u);
fpu(0xd9,0x0043cb05u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb0b;
}
L0043cb0b:{ /* fmul dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb0bu,"\xd8\x4c\x24\x6c",4),0)){
if(full_patch_step(0x0043cb0bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb0fu;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd8,0x0043cb0bu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb0f;
}
L0043cb0f:{ /* fld dword ptr [0xbc805c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb0fu,"\xd9\x05\x5c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb0fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb15u;
uint32_t ea=(uint32_t)(0x00bc805cu);
fpu(0xd9,0x0043cb0fu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb15;
}
L0043cb15:{ /* fmul dword ptr [esp + 0x68] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb15u,"\xd8\x4c\x24\x68",4),0)){
if(full_patch_step(0x0043cb15u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb19u;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb15u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb19;
}
L0043cb19:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb19u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb19u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb1bu;
fpu(0xde,0x0043cb19u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb1b;
}
L0043cb1b:{ /* fld dword ptr [0xbc8058] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb1bu,"\xd9\x05\x58\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb1bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb21u;
uint32_t ea=(uint32_t)(0x00bc8058u);
fpu(0xd9,0x0043cb1bu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb21;
}
L0043cb21:{ /* fmul dword ptr [esp + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb21u,"\xd8\x4c\x24\x64",4),0)){
if(full_patch_step(0x0043cb21u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb25u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb21u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb25;
}
L0043cb25:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb25u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb25u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb27u;
fpu(0xde,0x0043cb25u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb27;
}
L0043cb27:{ /* fld dword ptr [0xbc8054] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb27u,"\xd9\x05\x54\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb27u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb2du;
uint32_t ea=(uint32_t)(0x00bc8054u);
fpu(0xd9,0x0043cb27u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb2d;
}
L0043cb2d:{ /* fmul dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb2du,"\xd8\x4c\x24\x60",4),0)){
if(full_patch_step(0x0043cb2du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb31u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb2du,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb31;
}
L0043cb31:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb31u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb31u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb33u;
fpu(0xde,0x0043cb31u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb33;
}
L0043cb33:{ /* fsub dword ptr [ecx + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb33u,"\xd8\x61\x34",3),0)){
if(full_patch_step(0x0043cb33u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb36u;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[1]*1u);
fpu(0xd8,0x0043cb33u,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb36;
}
L0043cb36:{ /* fstp dword ptr [ecx + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb36u,"\xd9\x59\x3c",3),0)){
if(full_patch_step(0x0043cb36u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb39u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[1]*1u);
fpu(0xd9,0x0043cb36u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb39;
}
L0043cb39:{ /* fsubr dword ptr [ecx + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb39u,"\xd8\x69\x34",3),0)){
if(full_patch_step(0x0043cb39u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb3cu;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[1]*1u);
fpu(0xd8,0x0043cb39u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb3c;
}
L0043cb3c:{ /* fst dword ptr [ecx + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb3cu,"\xd9\x51\x34",3),0)){
if(full_patch_step(0x0043cb3cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb3fu;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[1]*1u);
fpu(0xd9,0x0043cb3cu,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb3f;
}
L0043cb3f:{ /* fsubr dword ptr [ecx + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb3fu,"\xd8\x69\x38",3),0)){
if(full_patch_step(0x0043cb3fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb42u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[1]*1u);
fpu(0xd8,0x0043cb3fu,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb42;
}
L0043cb42:{ /* fst dword ptr [esp + 0x74] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb42u,"\xd9\x54\x24\x74",4),0)){
if(full_patch_step(0x0043cb42u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb46u;
uint32_t ea=(uint32_t)(0x00000074u+cpu.r[4]*1u);
fpu(0xd9,0x0043cb42u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb46;
}
L0043cb46:{ /* fstp dword ptr [ecx + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb46u,"\xd9\x59\x38",3),0)){
if(full_patch_step(0x0043cb46u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb49u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[1]*1u);
fpu(0xd9,0x0043cb46u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb49;
}
L0043cb49:{ /* fld dword ptr [0xbc8070] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb49u,"\xd9\x05\x70\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb49u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb4fu;
uint32_t ea=(uint32_t)(0x00bc8070u);
fpu(0xd9,0x0043cb49u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb4f;
}
L0043cb4f:{ /* fmul dword ptr [esp + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb4fu,"\xd8\x4c\x24\x34",4),0)){
if(full_patch_step(0x0043cb4fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb53u;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb4fu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb53;
}
L0043cb53:{ /* fld dword ptr [0xbc806c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb53u,"\xd9\x05\x6c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb53u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb59u;
uint32_t ea=(uint32_t)(0x00bc806cu);
fpu(0xd9,0x0043cb53u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb59;
}
L0043cb59:{ /* fmul dword ptr [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb59u,"\xd8\x4c\x24\x30",4),0)){
if(full_patch_step(0x0043cb59u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb5du;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb59u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb5d;
}
L0043cb5d:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb5du,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb5du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb5fu;
fpu(0xde,0x0043cb5du,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb5f;
}
L0043cb5f:{ /* fld dword ptr [0xbc8068] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb5fu,"\xd9\x05\x68\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb5fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb65u;
uint32_t ea=(uint32_t)(0x00bc8068u);
fpu(0xd9,0x0043cb5fu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb65;
}
L0043cb65:{ /* fmul dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb65u,"\xd8\x4c\x24\x2c",4),0)){
if(full_patch_step(0x0043cb65u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb69u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd8,0x0043cb65u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb69;
}
L0043cb69:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb69u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb69u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb6bu;
fpu(0xde,0x0043cb69u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb6b;
}
L0043cb6b:{ /* fld dword ptr [0xbc8064] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb6bu,"\xd9\x05\x64\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb6bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb71u;
uint32_t ea=(uint32_t)(0x00bc8064u);
fpu(0xd9,0x0043cb6bu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb71;
}
L0043cb71:{ /* fmul dword ptr [esp + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb71u,"\xd8\x4c\x24\x28",4),0)){
if(full_patch_step(0x0043cb71u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb75u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb71u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb75;
}
L0043cb75:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb75u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb75u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb77u;
fpu(0xde,0x0043cb75u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb77;
}
L0043cb77:{ /* fadd dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb77u,"\xd8\x44\x24\x38",4),0)){
if(full_patch_step(0x0043cb77u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb7bu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb77u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb7b;
}
L0043cb7b:{ /* fstp dword ptr [ecx + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb7bu,"\xd9\x59\x40",3),0)){
if(full_patch_step(0x0043cb7bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb7eu;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[1]*1u);
fpu(0xd9,0x0043cb7bu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb7e;
}
L0043cb7e:{ /* fld dword ptr [0xbc8070] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb7eu,"\xd9\x05\x70\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb7eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb84u;
uint32_t ea=(uint32_t)(0x00bc8070u);
fpu(0xd9,0x0043cb7eu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb84;
}
L0043cb84:{ /* fmul dword ptr [esp + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb84u,"\xd8\x4c\x24\x58",4),0)){
if(full_patch_step(0x0043cb84u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb88u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb84u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb88;
}
L0043cb88:{ /* fld dword ptr [0xbc806c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb88u,"\xd9\x05\x6c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb88u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb8eu;
uint32_t ea=(uint32_t)(0x00bc806cu);
fpu(0xd9,0x0043cb88u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb8e;
}
L0043cb8e:{ /* fmul dword ptr [esp + 0x54] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb8eu,"\xd8\x4c\x24\x54",4),0)){
if(full_patch_step(0x0043cb8eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb92u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb8eu,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb92;
}
L0043cb92:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb92u,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb92u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb94u;
fpu(0xde,0x0043cb92u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb94;
}
L0043cb94:{ /* fld dword ptr [0xbc8068] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb94u,"\xd9\x05\x68\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cb94u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb9au;
uint32_t ea=(uint32_t)(0x00bc8068u);
fpu(0xd9,0x0043cb94u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb9a;
}
L0043cb9a:{ /* fmul dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb9au,"\xd8\x4c\x24\x50",4),0)){
if(full_patch_step(0x0043cb9au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cb9eu;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
fpu(0xd8,0x0043cb9au,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cb9e;
}
L0043cb9e:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cb9eu,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cb9eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cba0u;
fpu(0xde,0x0043cb9eu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cba0;
}
L0043cba0:{ /* fld dword ptr [0xbc8064] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cba0u,"\xd9\x05\x64\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cba0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cba6u;
uint32_t ea=(uint32_t)(0x00bc8064u);
fpu(0xd9,0x0043cba0u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cba6;
}
L0043cba6:{ /* fmul dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cba6u,"\xd8\x4c\x24\x4c",4),0)){
if(full_patch_step(0x0043cba6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbaau;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xd8,0x0043cba6u,1,1,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbaa;
}
L0043cbaa:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbaau,"\xde\xc1",2),0)){
if(full_patch_step(0x0043cbaau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbacu;
fpu(0xde,0x0043cbaau,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbac;
}
L0043cbac:{ /* fadd st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbacu,"\xd8\xc1",2),0)){
if(full_patch_step(0x0043cbacu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbaeu;
fpu(0xd8,0x0043cbacu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbae;
}
L0043cbae:{ /* fsub dword ptr [ecx + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbaeu,"\xd8\x61\x3c",3),0)){
if(full_patch_step(0x0043cbaeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbb1u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[1]*1u);
fpu(0xd8,0x0043cbaeu,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbb1;
}
L0043cbb1:{ /* fstp dword ptr [ecx + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbb1u,"\xd9\x59\x44",3),0)){
if(full_patch_step(0x0043cbb1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbb4u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[1]*1u);
fpu(0xd9,0x0043cbb1u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbb4;
}
L0043cbb4:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbb4u,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043cbb4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbb6u;
fpu(0xdd,0x0043cbb4u,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbb6;
}
L0043cbb6:{ /* fld dword ptr [ecx + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbb6u,"\xd9\x41\x3c",3),0)){
if(full_patch_step(0x0043cbb6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbb9u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[1]*1u);
fpu(0xd9,0x0043cbb6u,1,0,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbb9;
}
L0043cbb9:{ /* fsub dword ptr [esp + 0x74] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbb9u,"\xd8\x64\x24\x74",4),0)){
if(full_patch_step(0x0043cbb9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbbdu;
uint32_t ea=(uint32_t)(0x00000074u+cpu.r[4]*1u);
fpu(0xd8,0x0043cbb9u,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbbd;
}
L0043cbbd:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbbdu,"\x5f",1),0)){
if(full_patch_step(0x0043cbbdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbbeu;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbbe;
}
L0043cbbe:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbbeu,"\x5e",1),0)){
if(full_patch_step(0x0043cbbeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbbfu;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbbf;
}
L0043cbbf:{ /* pop ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbbfu,"\x5d",1),0)){
if(full_patch_step(0x0043cbbfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbc0u;
uint32_t v=pop32();setreg(4,5,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbc0;
}
L0043cbc0:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbc0u,"\x5b",1),0)){
if(full_patch_step(0x0043cbc0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbc1u;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbc1;
}
L0043cbc1:{ /* fst dword ptr [ecx + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbc1u,"\xd9\x51\x3c",3),0)){
if(full_patch_step(0x0043cbc1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbc4u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[1]*1u);
fpu(0xd9,0x0043cbc1u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbc4;
}
L0043cbc4:{ /* fsubr dword ptr [ecx + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbc4u,"\xd8\x69\x40",3),0)){
if(full_patch_step(0x0043cbc4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbc7u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[1]*1u);
fpu(0xd8,0x0043cbc4u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbc7;
}
L0043cbc7:{ /* fst dword ptr [ecx + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbc7u,"\xd9\x51\x40",3),0)){
if(full_patch_step(0x0043cbc7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbcau;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[1]*1u);
fpu(0xd9,0x0043cbc7u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbca;
}
L0043cbca:{ /* fld dword ptr [ecx + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbcau,"\xd9\x41\x44",3),0)){
if(full_patch_step(0x0043cbcau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbcdu;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[1]*1u);
fpu(0xd9,0x0043cbcau,1,0,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbcd;
}
L0043cbcd:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbcdu,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043cbcdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbcfu;
fpu(0xd8,0x0043cbcdu,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbcf;
}
L0043cbcf:{ /* fstp dword ptr [ecx + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbcfu,"\xd9\x59\x44",3),0)){
if(full_patch_step(0x0043cbcfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbd2u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[1]*1u);
fpu(0xd9,0x0043cbcfu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbd2;
}
L0043cbd2:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbd2u,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043cbd2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbd4u;
fpu(0xdd,0x0043cbd2u,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbd4;
}
L0043cbd4:{ /* add esp, 0x60 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbd4u,"\x83\xc4\x60",3),0)){
if(full_patch_step(0x0043cbd4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbd7u;
uint32_t a=getreg(4,4),b=0x00000060u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbd7;
}
L0043cbd7:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbd7u,"\xc3",1),0)){
if(full_patch_step(0x0043cbd7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbd8u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043cbd8:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbd8u,"\x90",1),0)){
if(full_patch_step(0x0043cbd8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbd9u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbd9;
}
L0043cbd9:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbd9u,"\x90",1),0)){
if(full_patch_step(0x0043cbd9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbdau;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbda;
}
L0043cbda:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbdau,"\x90",1),0)){
if(full_patch_step(0x0043cbdau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbdbu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbdb;
}
L0043cbdb:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbdbu,"\x90",1),0)){
if(full_patch_step(0x0043cbdbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbdcu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbdc;
}
L0043cbdc:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbdcu,"\x90",1),0)){
if(full_patch_step(0x0043cbdcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbddu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbdd;
}
L0043cbdd:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbddu,"\x90",1),0)){
if(full_patch_step(0x0043cbddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbdeu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbde;
}
L0043cbde:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbdeu,"\x90",1),0)){
if(full_patch_step(0x0043cbdeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbdfu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbdf;
}
L0043cbdf:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbdfu,"\x90",1),0)){
if(full_patch_step(0x0043cbdfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbe0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbe0;
}
L0043cbe0:{ /* mov edx, dword ptr [esp + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbe0u,"\x8b\x54\x24\x04",4),0)){
if(full_patch_step(0x0043cbe0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbe4u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbe4;
}
L0043cbe4:{ /* sub esp, 0x48 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbe4u,"\x83\xec\x48",3),0)){
if(full_patch_step(0x0043cbe4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbe7u;
uint32_t a=getreg(4,4),b=0x00000048u;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbe7;
}
L0043cbe7:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbe7u,"\x8b\xca",2),0)){
if(full_patch_step(0x0043cbe7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbe9u;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbe9;
}
L0043cbe9:{ /* lea eax, [esp + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbe9u,"\x8d\x44\x24\x04",4),0)){
if(full_patch_step(0x0043cbe9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbedu;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[4]*1u);
setreg(4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbed;
}
L0043cbed:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbedu,"\x56",1),0)){
if(full_patch_step(0x0043cbedu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbeeu;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbee;
}
L0043cbee:{ /* mov esi, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbeeu,"\xbe\x03\x00\x00\x00",5),0)){
if(full_patch_step(0x0043cbeeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbf3u;
setreg(4,6,0x00000003u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbf3;
}
L0043cbf3:{ /* fld dword ptr [0xbc7f54] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbf3u,"\xd9\x05\x54\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cbf3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbf9u;
uint32_t ea=(uint32_t)(0x00bc7f54u);
fpu(0xd9,0x0043cbf3u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbf9;
}
L0043cbf9:{ /* fmul dword ptr [edx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbf9u,"\xd8\x0a",2),0)){
if(full_patch_step(0x0043cbf9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cbfbu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[2]*1u);
fpu(0xd8,0x0043cbf9u,0,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cbfb;
}
L0043cbfb:{ /* fld dword ptr [0xbc7f68] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cbfbu,"\xd9\x05\x68\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cbfbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc01u;
uint32_t ea=(uint32_t)(0x00bc7f68u);
fpu(0xd9,0x0043cbfbu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc01;
}
L0043cc01:{ /* fmul dword ptr [edx + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc01u,"\xd8\x4a\x3c",3),0)){
if(full_patch_step(0x0043cc01u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc04u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[2]*1u);
fpu(0xd8,0x0043cc01u,1,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc04;
}
L0043cc04:{ /* add eax, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc04u,"\x83\xc0\x18",3),0)){
if(full_patch_step(0x0043cc04u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc07u;
uint32_t a=getreg(4,0),b=0x00000018u;
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc07;
}
L0043cc07:{ /* add edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc07u,"\x83\xc2\x04",3),0)){
if(full_patch_step(0x0043cc07u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc0au;
uint32_t a=getreg(4,2),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc0a;
}
L0043cc0a:{ /* dec esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc0au,"\x4e",1),0)){
if(full_patch_step(0x0043cc0au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc0bu;
setreg(4,6,incdec(1,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc0b;
}
L0043cc0b:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc0bu,"\xd9\xc0",2),0)){
if(full_patch_step(0x0043cc0bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc0du;
fpu(0xd9,0x0043cc0bu,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc0d;
}
L0043cc0d:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc0du,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043cc0du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc0fu;
fpu(0xd8,0x0043cc0du,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc0f;
}
L0043cc0f:{ /* fstp dword ptr [eax - 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc0fu,"\xd9\x58\xe4",3),0)){
if(full_patch_step(0x0043cc0fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc12u;
uint32_t ea=(uint32_t)(0xffffffe4u+cpu.r[0]*1u);
fpu(0xd9,0x0043cc0fu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc12;
}
L0043cc12:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc12u,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043cc12u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc14u;
fpu(0xd9,0x0043cc12u,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc14;
}
L0043cc14:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc14u,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043cc14u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc16u;
fpu(0xd8,0x0043cc14u,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc16;
}
L0043cc16:{ /* fmul dword ptr [0xbc7fb4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc16u,"\xd8\x0d\xb4\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cc16u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc1cu;
uint32_t ea=(uint32_t)(0x00bc7fb4u);
fpu(0xd8,0x0043cc16u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc1c;
}
L0043cc1c:{ /* fstp dword ptr [eax - 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc1cu,"\xd9\x58\xf0",3),0)){
if(full_patch_step(0x0043cc1cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc1fu;
uint32_t ea=(uint32_t)(0xfffffff0u+cpu.r[0]*1u);
fpu(0xd9,0x0043cc1cu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc1f;
}
L0043cc1f:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc1fu,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043cc1fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc21u;
fpu(0xdd,0x0043cc1fu,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc21;
}
L0043cc21:{ /* fld dword ptr [0xbc7f58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc21u,"\xd9\x05\x58\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cc21u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc27u;
uint32_t ea=(uint32_t)(0x00bc7f58u);
fpu(0xd9,0x0043cc21u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc27;
}
L0043cc27:{ /* fmul dword ptr [edx + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc27u,"\xd8\x4a\x08",3),0)){
if(full_patch_step(0x0043cc27u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc2au;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[2]*1u);
fpu(0xd8,0x0043cc27u,1,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc2a;
}
L0043cc2a:{ /* fld dword ptr [0xbc7f64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc2au,"\xd9\x05\x64\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cc2au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc30u;
uint32_t ea=(uint32_t)(0x00bc7f64u);
fpu(0xd9,0x0043cc2au,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc30;
}
L0043cc30:{ /* fmul dword ptr [edx + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc30u,"\xd8\x4a\x2c",3),0)){
if(full_patch_step(0x0043cc30u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc33u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[2]*1u);
fpu(0xd8,0x0043cc30u,1,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc33;
}
L0043cc33:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc33u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0043cc33u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc35u;
fpu(0xd9,0x0043cc33u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc35;
}
L0043cc35:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc35u,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043cc35u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc37u;
fpu(0xd8,0x0043cc35u,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc37;
}
L0043cc37:{ /* fstp dword ptr [eax - 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc37u,"\xd9\x58\xe8",3),0)){
if(full_patch_step(0x0043cc37u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc3au;
uint32_t ea=(uint32_t)(0xffffffe8u+cpu.r[0]*1u);
fpu(0xd9,0x0043cc37u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc3a;
}
L0043cc3a:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc3au,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043cc3au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc3cu;
fpu(0xd9,0x0043cc3au,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc3c;
}
L0043cc3c:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc3cu,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043cc3cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc3eu;
fpu(0xd8,0x0043cc3cu,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc3e;
}
L0043cc3e:{ /* fmul dword ptr [0xbc7fb8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc3eu,"\xd8\x0d\xb8\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cc3eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc44u;
uint32_t ea=(uint32_t)(0x00bc7fb8u);
fpu(0xd8,0x0043cc3eu,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc44;
}
L0043cc44:{ /* fstp dword ptr [eax - 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc44u,"\xd9\x58\xf4",3),0)){
if(full_patch_step(0x0043cc44u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc47u;
uint32_t ea=(uint32_t)(0xfffffff4u+cpu.r[0]*1u);
fpu(0xd9,0x0043cc44u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc47;
}
L0043cc47:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc47u,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043cc47u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc49u;
fpu(0xdd,0x0043cc47u,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc49;
}
L0043cc49:{ /* fld dword ptr [0xbc7f5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc49u,"\xd9\x05\x5c\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cc49u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc4fu;
uint32_t ea=(uint32_t)(0x00bc7f5cu);
fpu(0xd9,0x0043cc49u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc4f;
}
L0043cc4f:{ /* fmul dword ptr [edx + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc4fu,"\xd8\x4a\x14",3),0)){
if(full_patch_step(0x0043cc4fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc52u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[2]*1u);
fpu(0xd8,0x0043cc4fu,1,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc52;
}
L0043cc52:{ /* fld dword ptr [0xbc7f60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc52u,"\xd9\x05\x60\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cc52u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc58u;
uint32_t ea=(uint32_t)(0x00bc7f60u);
fpu(0xd9,0x0043cc52u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc58;
}
L0043cc58:{ /* fmul dword ptr [edx + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc58u,"\xd8\x4a\x20",3),0)){
if(full_patch_step(0x0043cc58u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc5bu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[2]*1u);
fpu(0xd8,0x0043cc58u,1,1,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc5b;
}
L0043cc5b:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc5bu,"\xd9\xc0",2),0)){
if(full_patch_step(0x0043cc5bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc5du;
fpu(0xd9,0x0043cc5bu,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc5d;
}
L0043cc5d:{ /* fadd st(2) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc5du,"\xd8\xc2",2),0)){
if(full_patch_step(0x0043cc5du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc5fu;
fpu(0xd8,0x0043cc5du,3,0,2,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc5f;
}
L0043cc5f:{ /* fstp dword ptr [eax - 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc5fu,"\xd9\x58\xec",3),0)){
if(full_patch_step(0x0043cc5fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc62u;
uint32_t ea=(uint32_t)(0xffffffecu+cpu.r[0]*1u);
fpu(0xd9,0x0043cc5fu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc62;
}
L0043cc62:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc62u,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043cc62u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc64u;
fpu(0xd9,0x0043cc62u,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc64;
}
L0043cc64:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc64u,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043cc64u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc66u;
fpu(0xd8,0x0043cc64u,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc66;
}
L0043cc66:{ /* fmul dword ptr [0xbc7fbc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc66u,"\xd8\x0d\xbc\x7f\xbc\x00",6),0)){
if(full_patch_step(0x0043cc66u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc6cu;
uint32_t ea=(uint32_t)(0x00bc7fbcu);
fpu(0xd8,0x0043cc66u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc6c;
}
L0043cc6c:{ /* fstp dword ptr [eax - 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc6cu,"\xd9\x58\xf8",3),0)){
if(full_patch_step(0x0043cc6cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc6fu;
uint32_t ea=(uint32_t)(0xfffffff8u+cpu.r[0]*1u);
fpu(0xd9,0x0043cc6cu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc6f;
}
L0043cc6f:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc6fu,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043cc6fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc71u;
fpu(0xdd,0x0043cc6fu,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc71;
}
L0043cc71:{ /* jne 0x43cbf3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc71u,"\x75\x80",2),0)){
if(full_patch_step(0x0043cc71u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc73u;
if(cond(5))cpu.eip=0x0043cbf3u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cbf3u)goto L0043cbf3;
goto L0043cc73;
}
L0043cc73:{ /* lea eax, [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc73u,"\x8d\x44\x24\x10",4),0)){
if(full_patch_step(0x0043cc73u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc77u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc77;
}
L0043cc77:{ /* mov edx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc77u,"\xba\x03\x00\x00\x00",5),0)){
if(full_patch_step(0x0043cc77u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc7cu;
setreg(4,2,0x00000003u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc7c;
}
L0043cc7c:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc7cu,"\x5e",1),0)){
if(full_patch_step(0x0043cc7cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc7du;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc7d;
}
L0043cc7d:{ /* fld dword ptr [eax - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc7du,"\xd9\x40\xfc",3),0)){
if(full_patch_step(0x0043cc7du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc80u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[0]*1u);
fpu(0xd9,0x0043cc7du,1,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc80;
}
L0043cc80:{ /* fadd dword ptr [eax - 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc80u,"\xd8\x40\xf4",3),0)){
if(full_patch_step(0x0043cc80u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc83u;
uint32_t ea=(uint32_t)(0xfffffff4u+cpu.r[0]*1u);
fpu(0xd8,0x0043cc80u,1,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc83;
}
L0043cc83:{ /* fld dword ptr [eax + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc83u,"\xd9\x40\x08",3),0)){
if(full_patch_step(0x0043cc83u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc86u;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[0]*1u);
fpu(0xd9,0x0043cc83u,1,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc86;
}
L0043cc86:{ /* fadd dword ptr [eax] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc86u,"\xd8\x00",2),0)){
if(full_patch_step(0x0043cc86u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc88u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u);
fpu(0xd8,0x0043cc86u,0,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc88;
}
L0043cc88:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc88u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0043cc88u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc8au;
fpu(0xd9,0x0043cc88u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc8a;
}
L0043cc8a:{ /* fadd dword ptr [eax - 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc8au,"\xd8\x40\xf8",3),0)){
if(full_patch_step(0x0043cc8au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc8du;
uint32_t ea=(uint32_t)(0xfffffff8u+cpu.r[0]*1u);
fpu(0xd8,0x0043cc8au,1,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc8d;
}
L0043cc8d:{ /* add eax, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc8du,"\x83\xc0\x18",3),0)){
if(full_patch_step(0x0043cc8du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc90u;
uint32_t a=getreg(4,0),b=0x00000018u;
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc90;
}
L0043cc90:{ /* add ecx, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc90u,"\x83\xc1\x18",3),0)){
if(full_patch_step(0x0043cc90u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc93u;
uint32_t a=getreg(4,1),b=0x00000018u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc93;
}
L0043cc93:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc93u,"\x4a",1),0)){
if(full_patch_step(0x0043cc93u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc94u;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc94;
}
L0043cc94:{ /* fst dword ptr [ecx - 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc94u,"\xd9\x51\xe8",3),0)){
if(full_patch_step(0x0043cc94u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc97u;
uint32_t ea=(uint32_t)(0xffffffe8u+cpu.r[1]*1u);
fpu(0xd9,0x0043cc94u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc97;
}
L0043cc97:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc97u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0043cc97u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc99u;
fpu(0xd9,0x0043cc97u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc99;
}
L0043cc99:{ /* fadd dword ptr [eax - 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc99u,"\xd8\x40\xec",3),0)){
if(full_patch_step(0x0043cc99u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc9cu;
uint32_t ea=(uint32_t)(0xffffffecu+cpu.r[0]*1u);
fpu(0xd8,0x0043cc99u,1,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc9c;
}
L0043cc9c:{ /* fst dword ptr [ecx - 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc9cu,"\xd9\x51\xec",3),0)){
if(full_patch_step(0x0043cc9cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cc9fu;
uint32_t ea=(uint32_t)(0xffffffecu+cpu.r[1]*1u);
fpu(0xd9,0x0043cc9cu,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cc9f;
}
L0043cc9f:{ /* fld dword ptr [eax - 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cc9fu,"\xd9\x40\xdc",3),0)){
if(full_patch_step(0x0043cc9fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cca2u;
uint32_t ea=(uint32_t)(0xffffffdcu+cpu.r[0]*1u);
fpu(0xd9,0x0043cc9fu,1,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cca2;
}
L0043cca2:{ /* fsub dword ptr [eax - 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cca2u,"\xd8\x60\xe4",3),0)){
if(full_patch_step(0x0043cca2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cca5u;
uint32_t ea=(uint32_t)(0xffffffe4u+cpu.r[0]*1u);
fpu(0xd8,0x0043cca2u,1,4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cca5;
}
L0043cca5:{ /* fmul dword ptr [0xbc8074] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cca5u,"\xd8\x0d\x74\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cca5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccabu;
uint32_t ea=(uint32_t)(0x00bc8074u);
fpu(0xd8,0x0043cca5u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccab;
}
L0043ccab:{ /* fstp dword ptr [ecx - 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccabu,"\xd9\x59\xf0",3),0)){
if(full_patch_step(0x0043ccabu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccaeu;
uint32_t ea=(uint32_t)(0xfffffff0u+cpu.r[1]*1u);
fpu(0xd9,0x0043ccabu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccae;
}
L0043ccae:{ /* fld dword ptr [eax - 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccaeu,"\xd9\x40\xe8",3),0)){
if(full_patch_step(0x0043ccaeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccb1u;
uint32_t ea=(uint32_t)(0xffffffe8u+cpu.r[0]*1u);
fpu(0xd9,0x0043ccaeu,1,0,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccb1;
}
L0043ccb1:{ /* fsub dword ptr [eax - 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccb1u,"\xd8\x60\xf0",3),0)){
if(full_patch_step(0x0043ccb1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccb4u;
uint32_t ea=(uint32_t)(0xfffffff0u+cpu.r[0]*1u);
fpu(0xd8,0x0043ccb1u,1,4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccb4;
}
L0043ccb4:{ /* fmul dword ptr [0xbc8074] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccb4u,"\xd8\x0d\x74\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ccb4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccbau;
uint32_t ea=(uint32_t)(0x00bc8074u);
fpu(0xd8,0x0043ccb4u,0,1,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccba;
}
L0043ccba:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccbau,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043ccbau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccbcu;
fpu(0xd8,0x0043ccbau,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccbc;
}
L0043ccbc:{ /* fstp dword ptr [ecx - 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccbcu,"\xd9\x59\xf4",3),0)){
if(full_patch_step(0x0043ccbcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccbfu;
uint32_t ea=(uint32_t)(0xfffffff4u+cpu.r[1]*1u);
fpu(0xd9,0x0043ccbcu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccbf;
}
L0043ccbf:{ /* fsubrp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccbfu,"\xde\xe1",2),0)){
if(full_patch_step(0x0043ccbfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccc1u;
fpu(0xde,0x0043ccbfu,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccc1;
}
L0043ccc1:{ /* fst dword ptr [ecx - 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccc1u,"\xd9\x51\xec",3),0)){
if(full_patch_step(0x0043ccc1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccc4u;
uint32_t ea=(uint32_t)(0xffffffecu+cpu.r[1]*1u);
fpu(0xd9,0x0043ccc1u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccc4;
}
L0043ccc4:{ /* fsubr dword ptr [ecx - 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccc4u,"\xd8\x69\xf0",3),0)){
if(full_patch_step(0x0043ccc4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccc7u;
uint32_t ea=(uint32_t)(0xfffffff0u+cpu.r[1]*1u);
fpu(0xd8,0x0043ccc4u,1,5,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccc7;
}
L0043ccc7:{ /* fst dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccc7u,"\xd9\x54\x24\x4c",4),0)){
if(full_patch_step(0x0043ccc7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cccbu;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xd9,0x0043ccc7u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cccb;
}
L0043cccb:{ /* fstp dword ptr [ecx - 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cccbu,"\xd9\x59\xf0",3),0)){
if(full_patch_step(0x0043cccbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccceu;
uint32_t ea=(uint32_t)(0xfffffff0u+cpu.r[1]*1u);
fpu(0xd9,0x0043cccbu,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccce;
}
L0043ccce:{ /* fsub dword ptr [eax - 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccceu,"\xd8\x60\xec",3),0)){
if(full_patch_step(0x0043ccceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccd1u;
uint32_t ea=(uint32_t)(0xffffffecu+cpu.r[0]*1u);
fpu(0xd8,0x0043ccceu,1,4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccd1;
}
L0043ccd1:{ /* fsub dword ptr [eax - 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccd1u,"\xd8\x60\xec",3),0)){
if(full_patch_step(0x0043ccd1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccd4u;
uint32_t ea=(uint32_t)(0xffffffecu+cpu.r[0]*1u);
fpu(0xd8,0x0043ccd1u,1,4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccd4;
}
L0043ccd4:{ /* fsub dword ptr [ecx - 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccd4u,"\xd8\x61\xf4",3),0)){
if(full_patch_step(0x0043ccd4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccd7u;
uint32_t ea=(uint32_t)(0xfffffff4u+cpu.r[1]*1u);
fpu(0xd8,0x0043ccd4u,1,4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccd7;
}
L0043ccd7:{ /* fstp dword ptr [ecx - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccd7u,"\xd9\x59\xfc",3),0)){
if(full_patch_step(0x0043ccd7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccdau;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u);
fpu(0xd9,0x0043ccd7u,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccda;
}
L0043ccda:{ /* fld dword ptr [ecx - 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccdau,"\xd9\x41\xf4",3),0)){
if(full_patch_step(0x0043ccdau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccddu;
uint32_t ea=(uint32_t)(0xfffffff4u+cpu.r[1]*1u);
fpu(0xd9,0x0043ccdau,1,0,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccdd;
}
L0043ccdd:{ /* fsub dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccddu,"\xd8\x64\x24\x4c",4),0)){
if(full_patch_step(0x0043ccddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cce1u;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xd8,0x0043ccddu,1,4,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cce1;
}
L0043cce1:{ /* fst dword ptr [ecx - 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cce1u,"\xd9\x51\xf4",3),0)){
if(full_patch_step(0x0043cce1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cce4u;
uint32_t ea=(uint32_t)(0xfffffff4u+cpu.r[1]*1u);
fpu(0xd9,0x0043cce1u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cce4;
}
L0043cce4:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cce4u,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043cce4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cce6u;
fpu(0xd9,0x0043cce4u,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cce6;
}
L0043cce6:{ /* fsub dword ptr [eax - 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cce6u,"\xd8\x60\xe0",3),0)){
if(full_patch_step(0x0043cce6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cce9u;
uint32_t ea=(uint32_t)(0xffffffe0u+cpu.r[0]*1u);
fpu(0xd8,0x0043cce6u,1,4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cce9;
}
L0043cce9:{ /* fsub dword ptr [eax - 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cce9u,"\xd8\x60\xe0",3),0)){
if(full_patch_step(0x0043cce9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccecu;
uint32_t ea=(uint32_t)(0xffffffe0u+cpu.r[0]*1u);
fpu(0xd8,0x0043cce9u,1,4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccec;
}
L0043ccec:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccecu,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043ccecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cceeu;
fpu(0xd8,0x0043ccecu,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccee;
}
L0043ccee:{ /* fxch st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cceeu,"\xd9\xc9",2),0)){
if(full_patch_step(0x0043cceeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccf0u;
fpu(0xd9,0x0043cceeu,3,1,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccf0;
}
L0043ccf0:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccf0u,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043ccf0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccf2u;
fpu(0xdd,0x0043ccf0u,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccf2;
}
L0043ccf2:{ /* fst dword ptr [ecx - 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccf2u,"\xd9\x51\xf8",3),0)){
if(full_patch_step(0x0043ccf2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccf5u;
uint32_t ea=(uint32_t)(0xfffffff8u+cpu.r[1]*1u);
fpu(0xd9,0x0043ccf2u,1,2,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccf5;
}
L0043ccf5:{ /* fld dword ptr [ecx - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccf5u,"\xd9\x41\xfc",3),0)){
if(full_patch_step(0x0043ccf5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccf8u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u);
fpu(0xd9,0x0043ccf5u,1,0,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccf8;
}
L0043ccf8:{ /* fsub st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccf8u,"\xd8\xe1",2),0)){
if(full_patch_step(0x0043ccf8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccfau;
fpu(0xd8,0x0043ccf8u,3,4,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccfa;
}
L0043ccfa:{ /* fstp dword ptr [ecx - 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccfau,"\xd9\x59\xfc",3),0)){
if(full_patch_step(0x0043ccfau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccfdu;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u);
fpu(0xd9,0x0043ccfau,1,3,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccfd;
}
L0043ccfd:{ /* fstp st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccfdu,"\xdd\xd8",2),0)){
if(full_patch_step(0x0043ccfdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ccffu;
fpu(0xdd,0x0043ccfdu,3,3,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ccff;
}
L0043ccff:{ /* jne 0x43cc7d */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ccffu,"\x0f\x85\x78\xff\xff\xff",6),0)){
if(full_patch_step(0x0043ccffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd05u;
if(cond(5))cpu.eip=0x0043cc7du;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cc7du)goto L0043cc7d;
goto L0043cd05;
}
L0043cd05:{ /* add esp, 0x48 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd05u,"\x83\xc4\x48",3),0)){
if(full_patch_step(0x0043cd05u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd08u;
uint32_t a=getreg(4,4),b=0x00000048u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd08;
}
L0043cd08:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd08u,"\xc3",1),0)){
if(full_patch_step(0x0043cd08u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd09u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043cd09:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd09u,"\x90",1),0)){
if(full_patch_step(0x0043cd09u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd0au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd0a;
}
L0043cd0a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd0au,"\x90",1),0)){
if(full_patch_step(0x0043cd0au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd0bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd0b;
}
L0043cd0b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd0bu,"\x90",1),0)){
if(full_patch_step(0x0043cd0bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd0cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd0c;
}
L0043cd0c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd0cu,"\x90",1),0)){
if(full_patch_step(0x0043cd0cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd0du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd0d;
}
L0043cd0d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd0du,"\x90",1),0)){
if(full_patch_step(0x0043cd0du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd0eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd0e;
}
L0043cd0e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd0eu,"\x90",1),0)){
if(full_patch_step(0x0043cd0eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd0fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd0f;
}
L0043cd0f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd0fu,"\x90",1),0)){
if(full_patch_step(0x0043cd0fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd10u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd10;
}
L0043cd10:{ /* mov eax, dword ptr [0xbc80c8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd10u,"\xa1\xc8\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cd10u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd15u;
uint32_t ea=(uint32_t)(0x00bc80c8u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd15;
}
L0043cd15:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd15u,"\x85\xc0",2),0)){
if(full_patch_step(0x0043cd15u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd17u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd17;
}
L0043cd17:{ /* je 0x43cd1e */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd17u,"\x74\x05",2),0)){
if(full_patch_step(0x0043cd17u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd19u;
if(cond(4))cpu.eip=0x0043cd1eu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cd1eu)goto L0043cd1e;
goto L0043cd19;
}
L0043cd19:{ /* call 0x43d070 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd19u,"\xe8\x52\x03\x00\x00",5),0)){
if(full_patch_step(0x0043cd19u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd1eu;
uint32_t target=0x0043d070u;
push32(0x0043cd1eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cd1e:{ /* mov eax, dword ptr [esp + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd1eu,"\x8b\x44\x24\x04",4),0)){
if(full_patch_step(0x0043cd1eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd22u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd22;
}
L0043cd22:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd22u,"\x50",1),0)){
if(full_patch_step(0x0043cd22u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd23u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd23;
}
L0043cd23:{ /* call 0x43cd40 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd23u,"\xe8\x18\x00\x00\x00",5),0)){
if(full_patch_step(0x0043cd23u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd28u;
uint32_t target=0x0043cd40u;
push32(0x0043cd28u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd40;
}
L0043cd28:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd28u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cd28u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd2bu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd2b;
}
L0043cd2b:{ /* neg eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd2bu,"\xf7\xd8",2),0)){
if(full_patch_step(0x0043cd2bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd2du;
setreg(4,0,alu(5,0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd2d;
}
L0043cd2d:{ /* sbb eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd2du,"\x1b\xc0",2),0)){
if(full_patch_step(0x0043cd2du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd2fu;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(3,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd2f;
}
L0043cd2f:{ /* neg eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd2fu,"\xf7\xd8",2),0)){
if(full_patch_step(0x0043cd2fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd31u;
setreg(4,0,alu(5,0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd31;
}
L0043cd31:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd31u,"\xc3",1),0)){
if(full_patch_step(0x0043cd31u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd32u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043cd32:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd32u,"\x90",1),0)){
if(full_patch_step(0x0043cd32u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd33u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd33;
}
L0043cd33:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd33u,"\x90",1),0)){
if(full_patch_step(0x0043cd33u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd34u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd34;
}
L0043cd34:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd34u,"\x90",1),0)){
if(full_patch_step(0x0043cd34u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd35u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd35;
}
L0043cd35:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd35u,"\x90",1),0)){
if(full_patch_step(0x0043cd35u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd36u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd36;
}
L0043cd36:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd36u,"\x90",1),0)){
if(full_patch_step(0x0043cd36u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd37u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd37;
}
L0043cd37:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd37u,"\x90",1),0)){
if(full_patch_step(0x0043cd37u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd38u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd38;
}
L0043cd38:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd38u,"\x90",1),0)){
if(full_patch_step(0x0043cd38u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd39u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd39;
}
L0043cd39:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd39u,"\x90",1),0)){
if(full_patch_step(0x0043cd39u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd3au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd3a;
}
L0043cd3a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd3au,"\x90",1),0)){
if(full_patch_step(0x0043cd3au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd3bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd3b;
}
L0043cd3b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd3bu,"\x90",1),0)){
if(full_patch_step(0x0043cd3bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd3cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd3c;
}
L0043cd3c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd3cu,"\x90",1),0)){
if(full_patch_step(0x0043cd3cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd3du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd3d;
}
L0043cd3d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd3du,"\x90",1),0)){
if(full_patch_step(0x0043cd3du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd3eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd3e;
}
L0043cd3e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd3eu,"\x90",1),0)){
if(full_patch_step(0x0043cd3eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd3fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd3f;
}
L0043cd3f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd3fu,"\x90",1),0)){
if(full_patch_step(0x0043cd3fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd40u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd40;
}
L0043cd40:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd40u,"\x53",1),0)){
if(full_patch_step(0x0043cd40u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd41u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd41;
}
L0043cd41:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd41u,"\x56",1),0)){
if(full_patch_step(0x0043cd41u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd42u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd42;
}
L0043cd42:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd42u,"\x57",1),0)){
if(full_patch_step(0x0043cd42u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd43u;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd43;
}
L0043cd43:{ /* call 0x43cf30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd43u,"\xe8\xe8\x01\x00\x00",5),0)){
if(full_patch_step(0x0043cd43u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd48u;
uint32_t target=0x0043cf30u;
push32(0x0043cd48u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf30;
}
L0043cd48:{ /* mov ebx, dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd48u,"\x8b\x5c\x24\x10",4),0)){
if(full_patch_step(0x0043cd48u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd4cu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,3,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd4c;
}
L0043cd4c:{ /* mov dword ptr [0xbc80c8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd4cu,"\x89\x1d\xc8\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cd4cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd52u;
uint32_t ea=(uint32_t)(0x00bc80c8u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd52;
}
L0043cd52:{ /* lea esi, [ebx*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd52u,"\x8d\x34\x9d\x00\x00\x00\x00",7),0)){
if(full_patch_step(0x0043cd52u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd59u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[3]*4u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd59;
}
L0043cd59:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd59u,"\x56",1),0)){
if(full_patch_step(0x0043cd59u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd5au;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd5a;
}
L0043cd5a:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd5au,"\xe8\x50\xf4\x03\x00",5),0)){
if(full_patch_step(0x0043cd5au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd5fu;
uint32_t target=0x0047c1afu;
push32(0x0043cd5fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cd5f:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd5fu,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043cd5fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd61u;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd61;
}
L0043cd61:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd61u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cd61u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd64u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd64;
}
L0043cd64:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd64u,"\x85\xff",2),0)){
if(full_patch_step(0x0043cd64u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd66u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd66;
}
L0043cd66:{ /* mov dword ptr [0xbc80dc], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd66u,"\x89\x3d\xdc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cd66u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd6cu;
uint32_t ea=(uint32_t)(0x00bc80dcu);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd6c;
}
L0043cd6c:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd6cu,"\x0f\x84\x89\x01\x00\x00",6),0)){
if(full_patch_step(0x0043cd6cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd72u;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043cd72;
}
L0043cd72:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd72u,"\x8b\xce",2),0)){
if(full_patch_step(0x0043cd72u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd74u;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd74;
}
L0043cd74:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd74u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043cd74u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd76u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd76;
}
L0043cd76:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd76u,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043cd76u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd78u;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd78;
}
L0043cd78:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd78u,"\x56",1),0)){
if(full_patch_step(0x0043cd78u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd79u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd79;
}
L0043cd79:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd79u,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043cd79u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd7cu;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd7c;
}
L0043cd7c:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd7cu,"\xf3\xab",2),0)){
if(full_patch_step(0x0043cd7cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd7eu;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd7e;
}
L0043cd7e:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd7eu,"\x8b\xca",2),0)){
if(full_patch_step(0x0043cd7eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd80u;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd80;
}
L0043cd80:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd80u,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043cd80u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd83u;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd83;
}
L0043cd83:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd83u,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043cd83u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd85u;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd85;
}
L0043cd85:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd85u,"\xe8\x25\xf4\x03\x00",5),0)){
if(full_patch_step(0x0043cd85u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd8au;
uint32_t target=0x0047c1afu;
push32(0x0043cd8au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cd8a:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd8au,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043cd8au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd8cu;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd8c;
}
L0043cd8c:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd8cu,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cd8cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd8fu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd8f;
}
L0043cd8f:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd8fu,"\x85\xff",2),0)){
if(full_patch_step(0x0043cd8fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd91u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd91;
}
L0043cd91:{ /* mov dword ptr [0xbc80e0], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd91u,"\x89\x3d\xe0\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cd91u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd97u;
uint32_t ea=(uint32_t)(0x00bc80e0u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd97;
}
L0043cd97:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd97u,"\x0f\x84\x5e\x01\x00\x00",6),0)){
if(full_patch_step(0x0043cd97u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd9du;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043cd9d;
}
L0043cd9d:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd9du,"\x8b\xce",2),0)){
if(full_patch_step(0x0043cd9du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cd9fu;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cd9f;
}
L0043cd9f:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cd9fu,"\x33\xc0",2),0)){
if(full_patch_step(0x0043cd9fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cda1u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cda1;
}
L0043cda1:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cda1u,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043cda1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cda3u;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cda3;
}
L0043cda3:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cda3u,"\x56",1),0)){
if(full_patch_step(0x0043cda3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cda4u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cda4;
}
L0043cda4:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cda4u,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043cda4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cda7u;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cda7;
}
L0043cda7:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cda7u,"\xf3\xab",2),0)){
if(full_patch_step(0x0043cda7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cda9u;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cda9;
}
L0043cda9:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cda9u,"\x8b\xca",2),0)){
if(full_patch_step(0x0043cda9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdabu;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdab;
}
L0043cdab:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdabu,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043cdabu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdaeu;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdae;
}
L0043cdae:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdaeu,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043cdaeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdb0u;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdb0;
}
L0043cdb0:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdb0u,"\xe8\xfa\xf3\x03\x00",5),0)){
if(full_patch_step(0x0043cdb0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdb5u;
uint32_t target=0x0047c1afu;
push32(0x0043cdb5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cdb5:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdb5u,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043cdb5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdb7u;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdb7;
}
L0043cdb7:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdb7u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cdb7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdbau;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdba;
}
L0043cdba:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdbau,"\x85\xff",2),0)){
if(full_patch_step(0x0043cdbau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdbcu;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdbc;
}
L0043cdbc:{ /* mov dword ptr [0xbc80bc], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdbcu,"\x89\x3d\xbc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cdbcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdc2u;
uint32_t ea=(uint32_t)(0x00bc80bcu);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdc2;
}
L0043cdc2:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdc2u,"\x0f\x84\x33\x01\x00\x00",6),0)){
if(full_patch_step(0x0043cdc2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdc8u;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043cdc8;
}
L0043cdc8:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdc8u,"\x8b\xce",2),0)){
if(full_patch_step(0x0043cdc8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdcau;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdca;
}
L0043cdca:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdcau,"\x33\xc0",2),0)){
if(full_patch_step(0x0043cdcau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdccu;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdcc;
}
L0043cdcc:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdccu,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043cdccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdceu;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdce;
}
L0043cdce:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdceu,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043cdceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdd1u;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdd1;
}
L0043cdd1:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdd1u,"\xf3\xab",2),0)){
if(full_patch_step(0x0043cdd1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdd3u;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdd3;
}
L0043cdd3:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdd3u,"\x8b\xca",2),0)){
if(full_patch_step(0x0043cdd3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdd5u;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdd5;
}
L0043cdd5:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdd5u,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043cdd5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdd8u;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdd8;
}
L0043cdd8:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdd8u,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043cdd8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cddau;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdda;
}
L0043cdda:{ /* mov eax, dword ptr [0xbc80c8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cddau,"\xa1\xc8\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cddau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cddfu;
uint32_t ea=(uint32_t)(0x00bc80c8u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cddf;
}
L0043cddf:{ /* xor edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cddfu,"\x33\xff",2),0)){
if(full_patch_step(0x0043cddfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cde1u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(6,a,b,4);
setreg(4,7,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cde1;
}
L0043cde1:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cde1u,"\x85\xc0",2),0)){
if(full_patch_step(0x0043cde1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cde3u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cde3;
}
L0043cde3:{ /* jle 0x43ce1a */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cde3u,"\x7e\x35",2),0)){
if(full_patch_step(0x0043cde3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cde5u;
if(cond(14))cpu.eip=0x0043ce1au;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043ce1au)goto L0043ce1a;
goto L0043cde5;
}
L0043cde5:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cde5u,"\x6a\x08",2),0)){
if(full_patch_step(0x0043cde5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cde7u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cde7;
}
L0043cde7:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cde7u,"\xe8\xc3\xf3\x03\x00",5),0)){
if(full_patch_step(0x0043cde7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdecu;
uint32_t target=0x0047c1afu;
push32(0x0043cdecu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cdec:{ /* mov ecx, dword ptr [0xbc80bc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdecu,"\x8b\x0d\xbc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cdecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdf2u;
uint32_t ea=(uint32_t)(0x00bc80bcu);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdf2;
}
L0043cdf2:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdf2u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cdf2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdf5u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdf5;
}
L0043cdf5:{ /* mov dword ptr [ecx + edi*4], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdf5u,"\x89\x04\xb9",3),0)){
if(full_patch_step(0x0043cdf5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdf8u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u+cpu.r[7]*4u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdf8;
}
L0043cdf8:{ /* mov edx, dword ptr [0xbc80bc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdf8u,"\x8b\x15\xbc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cdf8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cdfeu;
uint32_t ea=(uint32_t)(0x00bc80bcu);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cdfe;
}
L0043cdfe:{ /* mov eax, dword ptr [edx + edi*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cdfeu,"\x8b\x04\xba",3),0)){
if(full_patch_step(0x0043cdfeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce01u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[2]*1u+cpu.r[7]*4u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce01;
}
L0043ce01:{ /* test eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce01u,"\x85\xc0",2),0)){
if(full_patch_step(0x0043ce01u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce03u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce03;
}
L0043ce03:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce03u,"\x0f\x84\xf2\x00\x00\x00",6),0)){
if(full_patch_step(0x0043ce03u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce09u;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043ce09;
}
L0043ce09:{ /* xor ecx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce09u,"\x33\xc9",2),0)){
if(full_patch_step(0x0043ce09u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce0bu;
uint32_t a=getreg(4,1),b=getreg(4,1);
uint32_t r=ALU(6,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce0b;
}
L0043ce0b:{ /* inc edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce0bu,"\x47",1),0)){
if(full_patch_step(0x0043ce0bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce0cu;
setreg(4,7,incdec(0,getreg(4,7),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce0c;
}
L0043ce0c:{ /* mov dword ptr [eax], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce0cu,"\x89\x08",2),0)){
if(full_patch_step(0x0043ce0cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce0eu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce0e;
}
L0043ce0e:{ /* mov dword ptr [eax + 4], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce0eu,"\x89\x48\x04",3),0)){
if(full_patch_step(0x0043ce0eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce11u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce11;
}
L0043ce11:{ /* mov eax, dword ptr [0xbc80c8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce11u,"\xa1\xc8\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043ce11u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce16u;
uint32_t ea=(uint32_t)(0x00bc80c8u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce16;
}
L0043ce16:{ /* cmp edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce16u,"\x3b\xf8",2),0)){
if(full_patch_step(0x0043ce16u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce18u;
uint32_t a=getreg(4,7),b=getreg(4,0);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce18;
}
L0043ce18:{ /* jl 0x43cde5 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce18u,"\x7c\xcb",2),0)){
if(full_patch_step(0x0043ce18u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce1au;
if(cond(12))cpu.eip=0x0043cde5u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cde5u)goto L0043cde5;
goto L0043ce1a;
}
L0043ce1a:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce1au,"\x56",1),0)){
if(full_patch_step(0x0043ce1au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce1bu;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce1b;
}
L0043ce1b:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce1bu,"\xe8\x8f\xf3\x03\x00",5),0)){
if(full_patch_step(0x0043ce1bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce20u;
uint32_t target=0x0047c1afu;
push32(0x0043ce20u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043ce20:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce20u,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043ce20u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce22u;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce22;
}
L0043ce22:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce22u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043ce22u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce25u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce25;
}
L0043ce25:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce25u,"\x85\xff",2),0)){
if(full_patch_step(0x0043ce25u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce27u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce27;
}
L0043ce27:{ /* mov dword ptr [0xbc80c4], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce27u,"\x89\x3d\xc4\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ce27u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce2du;
uint32_t ea=(uint32_t)(0x00bc80c4u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce2d;
}
L0043ce2d:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce2du,"\x0f\x84\xc8\x00\x00\x00",6),0)){
if(full_patch_step(0x0043ce2du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce33u;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043ce33;
}
L0043ce33:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce33u,"\x8b\xce",2),0)){
if(full_patch_step(0x0043ce33u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce35u;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce35;
}
L0043ce35:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce35u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043ce35u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce37u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce37;
}
L0043ce37:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce37u,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043ce37u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce39u;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce39;
}
L0043ce39:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce39u,"\x56",1),0)){
if(full_patch_step(0x0043ce39u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce3au;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce3a;
}
L0043ce3a:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce3au,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043ce3au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce3du;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce3d;
}
L0043ce3d:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce3du,"\xf3\xab",2),0)){
if(full_patch_step(0x0043ce3du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce3fu;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce3f;
}
L0043ce3f:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce3fu,"\x8b\xca",2),0)){
if(full_patch_step(0x0043ce3fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce41u;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce41;
}
L0043ce41:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce41u,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043ce41u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce44u;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce44;
}
L0043ce44:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce44u,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043ce44u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce46u;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce46;
}
L0043ce46:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce46u,"\xe8\x64\xf3\x03\x00",5),0)){
if(full_patch_step(0x0043ce46u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce4bu;
uint32_t target=0x0047c1afu;
push32(0x0043ce4bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043ce4b:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce4bu,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043ce4bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce4du;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce4d;
}
L0043ce4d:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce4du,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043ce4du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce50u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce50;
}
L0043ce50:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce50u,"\x85\xff",2),0)){
if(full_patch_step(0x0043ce50u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce52u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce52;
}
L0043ce52:{ /* mov dword ptr [0xbc807c], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce52u,"\x89\x3d\x7c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ce52u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce58u;
uint32_t ea=(uint32_t)(0x00bc807cu);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce58;
}
L0043ce58:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce58u,"\x0f\x84\x9d\x00\x00\x00",6),0)){
if(full_patch_step(0x0043ce58u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce5eu;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043ce5e;
}
L0043ce5e:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce5eu,"\x8b\xce",2),0)){
if(full_patch_step(0x0043ce5eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce60u;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce60;
}
L0043ce60:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce60u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043ce60u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce62u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce62;
}
L0043ce62:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce62u,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043ce62u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce64u;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce64;
}
L0043ce64:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce64u,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043ce64u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce67u;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce67;
}
L0043ce67:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce67u,"\xf3\xab",2),0)){
if(full_patch_step(0x0043ce67u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce69u;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce69;
}
L0043ce69:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce69u,"\x8b\xca",2),0)){
if(full_patch_step(0x0043ce69u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce6bu;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce6b;
}
L0043ce6b:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce6bu,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043ce6bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce6eu;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce6e;
}
L0043ce6e:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce6eu,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043ce6eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce70u;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce70;
}
L0043ce70:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce70u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043ce70u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce72u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce72;
}
L0043ce72:{ /* test ebx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce72u,"\x85\xdb",2),0)){
if(full_patch_step(0x0043ce72u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce74u;
uint32_t a=getreg(4,3),b=getreg(4,3);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce74;
}
L0043ce74:{ /* jle 0x43ce89 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce74u,"\x7e\x13",2),0)){
if(full_patch_step(0x0043ce74u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce76u;
if(cond(14))cpu.eip=0x0043ce89u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043ce89u)goto L0043ce89;
goto L0043ce76;
}
L0043ce76:{ /* mov ecx, dword ptr [0xbc807c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce76u,"\x8b\x0d\x7c\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ce76u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce7cu;
uint32_t ea=(uint32_t)(0x00bc807cu);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce7c;
}
L0043ce7c:{ /* inc eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce7cu,"\x40",1),0)){
if(full_patch_step(0x0043ce7cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce7du;
setreg(4,0,incdec(0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce7d;
}
L0043ce7d:{ /* cmp eax, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce7du,"\x3b\xc3",2),0)){
if(full_patch_step(0x0043ce7du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce7fu;
uint32_t a=getreg(4,0),b=getreg(4,3);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce7f;
}
L0043ce7f:{ /* mov dword ptr [ecx + eax*4 - 4], 0xffffffff */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce7fu,"\xc7\x44\x81\xfc\xff\xff\xff\xff",8),0)){
if(full_patch_step(0x0043ce7fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce87u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u+cpu.r[0]*4u);
wrm(4,ea,0xffffffffu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce87;
}
L0043ce87:{ /* jl 0x43ce76 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce87u,"\x7c\xed",2),0)){
if(full_patch_step(0x0043ce87u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce89u;
if(cond(12))cpu.eip=0x0043ce76u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043ce76u)goto L0043ce76;
goto L0043ce89;
}
L0043ce89:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce89u,"\x56",1),0)){
if(full_patch_step(0x0043ce89u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce8au;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce8a;
}
L0043ce8a:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce8au,"\xe8\x20\xf3\x03\x00",5),0)){
if(full_patch_step(0x0043ce8au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce8fu;
uint32_t target=0x0047c1afu;
push32(0x0043ce8fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043ce8f:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce8fu,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043ce8fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce91u;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce91;
}
L0043ce91:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce91u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043ce91u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce94u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce94;
}
L0043ce94:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce94u,"\x85\xff",2),0)){
if(full_patch_step(0x0043ce94u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce96u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce96;
}
L0043ce96:{ /* mov dword ptr [0xbc8080], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce96u,"\x89\x3d\x80\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043ce96u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce9cu;
uint32_t ea=(uint32_t)(0x00bc8080u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ce9c;
}
L0043ce9c:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce9cu,"\x74\x5d",2),0)){
if(full_patch_step(0x0043ce9cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ce9eu;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043ce9e;
}
L0043ce9e:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ce9eu,"\x8b\xce",2),0)){
if(full_patch_step(0x0043ce9eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cea0u;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cea0;
}
L0043cea0:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cea0u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043cea0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cea2u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cea2;
}
L0043cea2:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cea2u,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043cea2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cea4u;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cea4;
}
L0043cea4:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cea4u,"\x56",1),0)){
if(full_patch_step(0x0043cea4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cea5u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cea5;
}
L0043cea5:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cea5u,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043cea5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cea8u;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cea8;
}
L0043cea8:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cea8u,"\xf3\xab",2),0)){
if(full_patch_step(0x0043cea8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceaau;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ceaa;
}
L0043ceaa:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceaau,"\x8b\xca",2),0)){
if(full_patch_step(0x0043ceaau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceacu;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ceac;
}
L0043ceac:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceacu,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043ceacu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceafu;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ceaf;
}
L0043ceaf:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceafu,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043ceafu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceb1u;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ceb1;
}
L0043ceb1:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceb1u,"\xe8\xf9\xf2\x03\x00",5),0)){
if(full_patch_step(0x0043ceb1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceb6u;
uint32_t target=0x0047c1afu;
push32(0x0043ceb6u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043ceb6:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceb6u,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043ceb6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceb8u;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ceb8;
}
L0043ceb8:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceb8u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043ceb8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cebbu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cebb;
}
L0043cebb:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cebbu,"\x85\xff",2),0)){
if(full_patch_step(0x0043cebbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cebdu;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cebd;
}
L0043cebd:{ /* mov dword ptr [0xbc8078], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cebdu,"\x89\x3d\x78\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cebdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cec3u;
uint32_t ea=(uint32_t)(0x00bc8078u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cec3;
}
L0043cec3:{ /* je 0x43cefb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cec3u,"\x74\x36",2),0)){
if(full_patch_step(0x0043cec3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cec5u;
if(cond(4))cpu.eip=0x0043cefbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cefbu)goto L0043cefb;
goto L0043cec5;
}
L0043cec5:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cec5u,"\x8b\xce",2),0)){
if(full_patch_step(0x0043cec5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cec7u;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cec7;
}
L0043cec7:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cec7u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043cec7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cec9u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cec9;
}
L0043cec9:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cec9u,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043cec9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cecbu;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cecb;
}
L0043cecb:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cecbu,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043cecbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceceu;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cece;
}
L0043cece:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceceu,"\xf3\xab",2),0)){
if(full_patch_step(0x0043ceceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ced0u;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ced0;
}
L0043ced0:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ced0u,"\x8b\xca",2),0)){
if(full_patch_step(0x0043ced0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ced2u;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ced2;
}
L0043ced2:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ced2u,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043ced2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ced5u;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ced5;
}
L0043ced5:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ced5u,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043ced5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ced7u;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ced7;
}
L0043ced7:{ /* lea eax, [ebx*8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ced7u,"\x8d\x04\xdd\x00\x00\x00\x00",7),0)){
if(full_patch_step(0x0043ced7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cedeu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[3]*8u);
setreg(4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cede;
}
L0043cede:{ /* sub eax, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cedeu,"\x2b\xc3",2),0)){
if(full_patch_step(0x0043cedeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cee0u;
uint32_t a=getreg(4,0),b=getreg(4,3);
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cee0;
}
L0043cee0:{ /* lea esi, [eax + eax*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cee0u,"\x8d\x34\x80",3),0)){
if(full_patch_step(0x0043cee0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cee3u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u+cpu.r[0]*4u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cee3;
}
L0043cee3:{ /* shl esi, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cee3u,"\xc1\xe6\x03",3),0)){
if(full_patch_step(0x0043cee3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cee6u;
setreg(4,6,shiftop(4,getreg(4,6),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cee6;
}
L0043cee6:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cee6u,"\x56",1),0)){
if(full_patch_step(0x0043cee6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cee7u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cee7;
}
L0043cee7:{ /* call 0x47c1af */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cee7u,"\xe8\xc3\xf2\x03\x00",5),0)){
if(full_patch_step(0x0043cee7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceecu;
uint32_t target=0x0047c1afu;
push32(0x0043ceecu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043ceec:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceecu,"\x8b\xf8",2),0)){
if(full_patch_step(0x0043ceecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043ceeeu;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043ceee;
}
L0043ceee:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043ceeeu,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043ceeeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cef1u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cef1;
}
L0043cef1:{ /* test edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cef1u,"\x85\xff",2),0)){
if(full_patch_step(0x0043cef1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cef3u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(4,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cef3;
}
L0043cef3:{ /* mov dword ptr [0xbc80c0], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cef3u,"\x89\x3d\xc0\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cef3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cef9u;
uint32_t ea=(uint32_t)(0x00bc80c0u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cef9;
}
L0043cef9:{ /* jne 0x43cf06 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cef9u,"\x75\x0b",2),0)){
if(full_patch_step(0x0043cef9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cefbu;
if(cond(5))cpu.eip=0x0043cf06u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cf06u)goto L0043cf06;
goto L0043cefb;
}
L0043cefb:{ /* call 0x43cf30 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cefbu,"\xe8\x30\x00\x00\x00",5),0)){
if(full_patch_step(0x0043cefbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf00u;
uint32_t target=0x0043cf30u;
push32(0x0043cf00u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf30;
}
L0043cf00:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf00u,"\x5f",1),0)){
if(full_patch_step(0x0043cf00u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf01u;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf01;
}
L0043cf01:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf01u,"\x5e",1),0)){
if(full_patch_step(0x0043cf01u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf02u;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf02;
}
L0043cf02:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf02u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043cf02u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf04u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf04;
}
L0043cf04:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf04u,"\x5b",1),0)){
if(full_patch_step(0x0043cf04u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf05u;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf05;
}
L0043cf05:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf05u,"\xc3",1),0)){
if(full_patch_step(0x0043cf05u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf06u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043cf06:{ /* mov ecx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf06u,"\x8b\xce",2),0)){
if(full_patch_step(0x0043cf06u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf08u;
setreg(4,1,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf08;
}
L0043cf08:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf08u,"\x33\xc0",2),0)){
if(full_patch_step(0x0043cf08u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf0au;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf0a;
}
L0043cf0a:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf0au,"\x8b\xd1",2),0)){
if(full_patch_step(0x0043cf0au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf0cu;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf0c;
}
L0043cf0c:{ /* shr ecx, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf0cu,"\xc1\xe9\x02",3),0)){
if(full_patch_step(0x0043cf0cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf0fu;
setreg(4,1,shiftop(5,getreg(4,1),0x00000002u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf0f;
}
L0043cf0f:{ /* rep stosd dword ptr es:[edi], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf0fu,"\xf3\xab",2),0)){
if(full_patch_step(0x0043cf0fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf11u;
strop(0xab,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf11;
}
L0043cf11:{ /* mov ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf11u,"\x8b\xca",2),0)){
if(full_patch_step(0x0043cf11u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf13u;
setreg(4,1,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf13;
}
L0043cf13:{ /* and ecx, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf13u,"\x83\xe1\x03",3),0)){
if(full_patch_step(0x0043cf13u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf16u;
uint32_t a=getreg(4,1),b=0x00000003u;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf16;
}
L0043cf16:{ /* rep stosb byte ptr es:[edi], al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf16u,"\xf3\xaa",2),0)){
if(full_patch_step(0x0043cf16u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf18u;
strop(0xaa,1,4);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf18;
}
L0043cf18:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf18u,"\x5f",1),0)){
if(full_patch_step(0x0043cf18u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf19u;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf19;
}
L0043cf19:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf19u,"\x5e",1),0)){
if(full_patch_step(0x0043cf19u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf1au;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf1a;
}
L0043cf1a:{ /* mov eax, 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf1au,"\xb8\x01\x00\x00\x00",5),0)){
if(full_patch_step(0x0043cf1au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf1fu;
setreg(4,0,0x00000001u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf1f;
}
L0043cf1f:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf1fu,"\x5b",1),0)){
if(full_patch_step(0x0043cf1fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf20u;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf20;
}
L0043cf20:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf20u,"\xc3",1),0)){
if(full_patch_step(0x0043cf20u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf21u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043cf21:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf21u,"\x90",1),0)){
if(full_patch_step(0x0043cf21u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf22u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf22;
}
L0043cf22:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf22u,"\x90",1),0)){
if(full_patch_step(0x0043cf22u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf23u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf23;
}
L0043cf23:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf23u,"\x90",1),0)){
if(full_patch_step(0x0043cf23u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf24u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf24;
}
L0043cf24:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf24u,"\x90",1),0)){
if(full_patch_step(0x0043cf24u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf25u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf25;
}
L0043cf25:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf25u,"\x90",1),0)){
if(full_patch_step(0x0043cf25u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf26u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf26;
}
L0043cf26:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf26u,"\x90",1),0)){
if(full_patch_step(0x0043cf26u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf27u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf27;
}
L0043cf27:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf27u,"\x90",1),0)){
if(full_patch_step(0x0043cf27u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf28u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf28;
}
L0043cf28:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf28u,"\x90",1),0)){
if(full_patch_step(0x0043cf28u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf29u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf29;
}
L0043cf29:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf29u,"\x90",1),0)){
if(full_patch_step(0x0043cf29u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf2au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf2a;
}
L0043cf2a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf2au,"\x90",1),0)){
if(full_patch_step(0x0043cf2au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf2bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf2b;
}
L0043cf2b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf2bu,"\x90",1),0)){
if(full_patch_step(0x0043cf2bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf2cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf2c;
}
L0043cf2c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf2cu,"\x90",1),0)){
if(full_patch_step(0x0043cf2cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf2du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf2d;
}
L0043cf2d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf2du,"\x90",1),0)){
if(full_patch_step(0x0043cf2du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf2eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf2e;
}
L0043cf2e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf2eu,"\x90",1),0)){
if(full_patch_step(0x0043cf2eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf2fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf2f;
}
L0043cf2f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf2fu,"\x90",1),0)){
if(full_patch_step(0x0043cf2fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf30u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf30;
}
L0043cf30:{ /* mov eax, dword ptr [0xbc80dc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf30u,"\xa1\xdc\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cf30u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf35u;
uint32_t ea=(uint32_t)(0x00bc80dcu);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf35;
}
L0043cf35:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf35u,"\x56",1),0)){
if(full_patch_step(0x0043cf35u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf36u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf36;
}
L0043cf36:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf36u,"\x57",1),0)){
if(full_patch_step(0x0043cf36u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf37u;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf37;
}
L0043cf37:{ /* xor edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf37u,"\x33\xff",2),0)){
if(full_patch_step(0x0043cf37u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf39u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(6,a,b,4);
setreg(4,7,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf39;
}
L0043cf39:{ /* cmp eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf39u,"\x3b\xc7",2),0)){
if(full_patch_step(0x0043cf39u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf3bu;
uint32_t a=getreg(4,0),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf3b;
}
L0043cf3b:{ /* je 0x43cf82 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf3bu,"\x74\x45",2),0)){
if(full_patch_step(0x0043cf3bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf3du;
if(cond(4))cpu.eip=0x0043cf82u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cf82u)goto L0043cf82;
goto L0043cf3d;
}
L0043cf3d:{ /* mov ecx, dword ptr [0xbc80c8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf3du,"\x8b\x0d\xc8\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cf3du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf43u;
uint32_t ea=(uint32_t)(0x00bc80c8u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf43;
}
L0043cf43:{ /* xor esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf43u,"\x33\xf6",2),0)){
if(full_patch_step(0x0043cf43u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf45u;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(6,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf45;
}
L0043cf45:{ /* cmp ecx, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf45u,"\x3b\xcf",2),0)){
if(full_patch_step(0x0043cf45u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf47u;
uint32_t a=getreg(4,1),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf47;
}
L0043cf47:{ /* jle 0x43cf6f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf47u,"\x7e\x26",2),0)){
if(full_patch_step(0x0043cf47u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf49u;
if(cond(14))cpu.eip=0x0043cf6fu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cf6fu)goto L0043cf6f;
goto L0043cf49;
}
L0043cf49:{ /* mov ecx, dword ptr [eax + esi*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf49u,"\x8b\x0c\xb0",3),0)){
if(full_patch_step(0x0043cf49u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf4cu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u+cpu.r[6]*4u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf4c;
}
L0043cf4c:{ /* cmp ecx, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf4cu,"\x3b\xcf",2),0)){
if(full_patch_step(0x0043cf4cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf4eu;
uint32_t a=getreg(4,1),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf4e;
}
L0043cf4e:{ /* je 0x43cf64 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf4eu,"\x74\x14",2),0)){
if(full_patch_step(0x0043cf4eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf50u;
if(cond(4))cpu.eip=0x0043cf64u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cf64u)goto L0043cf64;
goto L0043cf50;
}
L0043cf50:{ /* mov eax, dword ptr [ecx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf50u,"\x8b\x01",2),0)){
if(full_patch_step(0x0043cf50u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf52u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf52;
}
L0043cf52:{ /* push 1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf52u,"\x6a\x01",2),0)){
if(full_patch_step(0x0043cf52u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf54u;
uint32_t v=0x00000001u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf54;
}
L0043cf54:{ /* call dword ptr [eax + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf54u,"\xff\x50\x04",3),0)){
if(full_patch_step(0x0043cf54u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf57u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[0]*1u);
uint32_t target=rdm(4,ea);
push32(0x0043cf57u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0043c000u)goto dispatch;return n;
}
L0043cf57:{ /* mov eax, dword ptr [0xbc80dc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf57u,"\xa1\xdc\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cf57u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf5cu;
uint32_t ea=(uint32_t)(0x00bc80dcu);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf5c;
}
L0043cf5c:{ /* mov dword ptr [eax + esi*4], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf5cu,"\x89\x3c\xb0",3),0)){
if(full_patch_step(0x0043cf5cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf5fu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u+cpu.r[6]*4u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf5f;
}
L0043cf5f:{ /* mov eax, dword ptr [0xbc80dc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf5fu,"\xa1\xdc\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cf5fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf64u;
uint32_t ea=(uint32_t)(0x00bc80dcu);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf64;
}
L0043cf64:{ /* mov ecx, dword ptr [0xbc80c8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf64u,"\x8b\x0d\xc8\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cf64u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf6au;
uint32_t ea=(uint32_t)(0x00bc80c8u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf6a;
}
L0043cf6a:{ /* inc esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf6au,"\x46",1),0)){
if(full_patch_step(0x0043cf6au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf6bu;
setreg(4,6,incdec(0,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf6b;
}
L0043cf6b:{ /* cmp esi, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf6bu,"\x3b\xf1",2),0)){
if(full_patch_step(0x0043cf6bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf6du;
uint32_t a=getreg(4,6),b=getreg(4,1);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf6d;
}
L0043cf6d:{ /* jl 0x43cf49 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf6du,"\x7c\xda",2),0)){
if(full_patch_step(0x0043cf6du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf6fu;
if(cond(12))cpu.eip=0x0043cf49u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cf49u)goto L0043cf49;
goto L0043cf6f;
}
L0043cf6f:{ /* cmp eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf6fu,"\x3b\xc7",2),0)){
if(full_patch_step(0x0043cf6fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf71u;
uint32_t a=getreg(4,0),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf71;
}
L0043cf71:{ /* je 0x43cf82 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf71u,"\x74\x0f",2),0)){
if(full_patch_step(0x0043cf71u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf73u;
if(cond(4))cpu.eip=0x0043cf82u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cf82u)goto L0043cf82;
goto L0043cf73;
}
L0043cf73:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf73u,"\x50",1),0)){
if(full_patch_step(0x0043cf73u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf74u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf74;
}
L0043cf74:{ /* call 0x47c1a4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf74u,"\xe8\x2b\xf2\x03\x00",5),0)){
if(full_patch_step(0x0043cf74u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf79u;
uint32_t target=0x0047c1a4u;
push32(0x0043cf79u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cf79:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf79u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cf79u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf7cu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf7c;
}
L0043cf7c:{ /* mov dword ptr [0xbc80dc], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf7cu,"\x89\x3d\xdc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cf7cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf82u;
uint32_t ea=(uint32_t)(0x00bc80dcu);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf82;
}
L0043cf82:{ /* mov eax, dword ptr [0xbc80e0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf82u,"\xa1\xe0\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cf82u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf87u;
uint32_t ea=(uint32_t)(0x00bc80e0u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf87;
}
L0043cf87:{ /* cmp eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf87u,"\x3b\xc7",2),0)){
if(full_patch_step(0x0043cf87u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf89u;
uint32_t a=getreg(4,0),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf89;
}
L0043cf89:{ /* je 0x43cf9a */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf89u,"\x74\x0f",2),0)){
if(full_patch_step(0x0043cf89u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf8bu;
if(cond(4))cpu.eip=0x0043cf9au;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cf9au)goto L0043cf9a;
goto L0043cf8b;
}
L0043cf8b:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf8bu,"\x50",1),0)){
if(full_patch_step(0x0043cf8bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf8cu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf8c;
}
L0043cf8c:{ /* call 0x47c1a4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf8cu,"\xe8\x13\xf2\x03\x00",5),0)){
if(full_patch_step(0x0043cf8cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf91u;
uint32_t target=0x0047c1a4u;
push32(0x0043cf91u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cf91:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf91u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cf91u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf94u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf94;
}
L0043cf94:{ /* mov dword ptr [0xbc80e0], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf94u,"\x89\x3d\xe0\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cf94u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cf9au;
uint32_t ea=(uint32_t)(0x00bc80e0u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cf9a;
}
L0043cf9a:{ /* mov ecx, dword ptr [0xbc80bc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cf9au,"\x8b\x0d\xbc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cf9au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfa0u;
uint32_t ea=(uint32_t)(0x00bc80bcu);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfa0;
}
L0043cfa0:{ /* cmp ecx, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfa0u,"\x3b\xcf",2),0)){
if(full_patch_step(0x0043cfa0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfa2u;
uint32_t a=getreg(4,1),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfa2;
}
L0043cfa2:{ /* je 0x43cfeb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfa2u,"\x74\x47",2),0)){
if(full_patch_step(0x0043cfa2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfa4u;
if(cond(4))cpu.eip=0x0043cfebu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cfebu)goto L0043cfeb;
goto L0043cfa4;
}
L0043cfa4:{ /* mov eax, dword ptr [0xbc80c8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfa4u,"\xa1\xc8\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cfa4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfa9u;
uint32_t ea=(uint32_t)(0x00bc80c8u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfa9;
}
L0043cfa9:{ /* xor esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfa9u,"\x33\xf6",2),0)){
if(full_patch_step(0x0043cfa9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfabu;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(6,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfab;
}
L0043cfab:{ /* cmp eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfabu,"\x3b\xc7",2),0)){
if(full_patch_step(0x0043cfabu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfadu;
uint32_t a=getreg(4,0),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfad;
}
L0043cfad:{ /* jle 0x43cfd8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfadu,"\x7e\x29",2),0)){
if(full_patch_step(0x0043cfadu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfafu;
if(cond(14))cpu.eip=0x0043cfd8u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cfd8u)goto L0043cfd8;
goto L0043cfaf;
}
L0043cfaf:{ /* mov eax, dword ptr [ecx + esi*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfafu,"\x8b\x04\xb1",3),0)){
if(full_patch_step(0x0043cfafu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfb2u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u+cpu.r[6]*4u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfb2;
}
L0043cfb2:{ /* cmp eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfb2u,"\x3b\xc7",2),0)){
if(full_patch_step(0x0043cfb2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfb4u;
uint32_t a=getreg(4,0),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfb4;
}
L0043cfb4:{ /* je 0x43cfce */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfb4u,"\x74\x18",2),0)){
if(full_patch_step(0x0043cfb4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfb6u;
if(cond(4))cpu.eip=0x0043cfceu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cfceu)goto L0043cfce;
goto L0043cfb6;
}
L0043cfb6:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfb6u,"\x50",1),0)){
if(full_patch_step(0x0043cfb6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfb7u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfb7;
}
L0043cfb7:{ /* call 0x47c1a4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfb7u,"\xe8\xe8\xf1\x03\x00",5),0)){
if(full_patch_step(0x0043cfb7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfbcu;
uint32_t target=0x0047c1a4u;
push32(0x0043cfbcu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cfbc:{ /* mov ecx, dword ptr [0xbc80bc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfbcu,"\x8b\x0d\xbc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cfbcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfc2u;
uint32_t ea=(uint32_t)(0x00bc80bcu);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfc2;
}
L0043cfc2:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfc2u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cfc2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfc5u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfc5;
}
L0043cfc5:{ /* mov dword ptr [ecx + esi*4], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfc5u,"\x89\x3c\xb1",3),0)){
if(full_patch_step(0x0043cfc5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfc8u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u+cpu.r[6]*4u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfc8;
}
L0043cfc8:{ /* mov ecx, dword ptr [0xbc80bc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfc8u,"\x8b\x0d\xbc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cfc8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfceu;
uint32_t ea=(uint32_t)(0x00bc80bcu);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfce;
}
L0043cfce:{ /* mov eax, dword ptr [0xbc80c8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfceu,"\xa1\xc8\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cfceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfd3u;
uint32_t ea=(uint32_t)(0x00bc80c8u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfd3;
}
L0043cfd3:{ /* inc esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfd3u,"\x46",1),0)){
if(full_patch_step(0x0043cfd3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfd4u;
setreg(4,6,incdec(0,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfd4;
}
L0043cfd4:{ /* cmp esi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfd4u,"\x3b\xf0",2),0)){
if(full_patch_step(0x0043cfd4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfd6u;
uint32_t a=getreg(4,6),b=getreg(4,0);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfd6;
}
L0043cfd6:{ /* jl 0x43cfaf */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfd6u,"\x7c\xd7",2),0)){
if(full_patch_step(0x0043cfd6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfd8u;
if(cond(12))cpu.eip=0x0043cfafu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cfafu)goto L0043cfaf;
goto L0043cfd8;
}
L0043cfd8:{ /* cmp ecx, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfd8u,"\x3b\xcf",2),0)){
if(full_patch_step(0x0043cfd8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfdau;
uint32_t a=getreg(4,1),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfda;
}
L0043cfda:{ /* je 0x43cfeb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfdau,"\x74\x0f",2),0)){
if(full_patch_step(0x0043cfdau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfdcu;
if(cond(4))cpu.eip=0x0043cfebu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043cfebu)goto L0043cfeb;
goto L0043cfdc;
}
L0043cfdc:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfdcu,"\x51",1),0)){
if(full_patch_step(0x0043cfdcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfddu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfdd;
}
L0043cfdd:{ /* call 0x47c1a4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfddu,"\xe8\xc2\xf1\x03\x00",5),0)){
if(full_patch_step(0x0043cfddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfe2u;
uint32_t target=0x0047c1a4u;
push32(0x0043cfe2u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cfe2:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfe2u,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cfe2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfe5u;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfe5;
}
L0043cfe5:{ /* mov dword ptr [0xbc80bc], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfe5u,"\x89\x3d\xbc\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cfe5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cfebu;
uint32_t ea=(uint32_t)(0x00bc80bcu);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cfeb;
}
L0043cfeb:{ /* mov eax, dword ptr [0xbc80c4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cfebu,"\xa1\xc4\x80\xbc\x00",5),0)){
if(full_patch_step(0x0043cfebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cff0u;
uint32_t ea=(uint32_t)(0x00bc80c4u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cff0;
}
L0043cff0:{ /* cmp eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cff0u,"\x3b\xc7",2),0)){
if(full_patch_step(0x0043cff0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cff2u;
uint32_t a=getreg(4,0),b=getreg(4,7);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cff2;
}
L0043cff2:{ /* je 0x43d003 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cff2u,"\x74\x0f",2),0)){
if(full_patch_step(0x0043cff2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cff4u;
if(cond(4))cpu.eip=0x0043d003u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0043d003u)return n;
goto L0043cff4;
}
L0043cff4:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cff4u,"\x50",1),0)){
if(full_patch_step(0x0043cff4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cff5u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cff5;
}
L0043cff5:{ /* call 0x47c1a4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cff5u,"\xe8\xaa\xf1\x03\x00",5),0)){
if(full_patch_step(0x0043cff5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cffau;
uint32_t target=0x0047c1a4u;
push32(0x0043cffau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0043cffa:{ /* add esp, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[59]&&__builtin_memcmp(gmem+0x0043cffau,"\x83\xc4\x04",3),0)){
if(full_patch_step(0x0043cffau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043cffdu;
uint32_t a=getreg(4,4),b=0x00000004u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0043cffd;
}
L0043cffd:{ /* mov dword ptr [0xbc80c4], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect((full_dirty_pages[59]||full_dirty_pages[60])&&__builtin_memcmp(gmem+0x0043cffdu,"\x89\x3d\xc4\x80\xbc\x00",6),0)){
if(full_patch_step(0x0043cffdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0043d003u;
uint32_t ea=(uint32_t)(0x00bc80c4u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
}
