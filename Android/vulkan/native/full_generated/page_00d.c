/* Generated native EX3 code. No runtime x86 decoder. */
#include "full_semantics.h"
#include "full_math.h"
unsigned full_page_00d(unsigned budget,uint32_t stop){
unsigned n=0;goto dispatch;dispatch: if(n==budget||cpu.eip==stop)return n;switch(cpu.eip){
case 0x0040e000u:goto L0040e000;
case 0x0040e001u:goto L0040e001;
case 0x0040e003u:goto L0040e003;
case 0x0040e006u:goto L0040e006;
case 0x0040e009u:goto L0040e009;
case 0x0040e00cu:goto L0040e00c;
case 0x0040e00fu:goto L0040e00f;
case 0x0040e015u:goto L0040e015;
case 0x0040e019u:goto L0040e019;
case 0x0040e01bu:goto L0040e01b;
case 0x0040e01du:goto L0040e01d;
case 0x0040e020u:goto L0040e020;
case 0x0040e022u:goto L0040e022;
case 0x0040e026u:goto L0040e026;
case 0x0040e02au:goto L0040e02a;
case 0x0040e02du:goto L0040e02d;
case 0x0040e02fu:goto L0040e02f;
case 0x0040e033u:goto L0040e033;
case 0x0040e036u:goto L0040e036;
case 0x0040e039u:goto L0040e039;
case 0x0040e03cu:goto L0040e03c;
case 0x0040e03eu:goto L0040e03e;
case 0x0040e041u:goto L0040e041;
case 0x0040e044u:goto L0040e044;
case 0x0040e04au:goto L0040e04a;
case 0x0040e04fu:goto L0040e04f;
case 0x0040e055u:goto L0040e055;
case 0x0040e056u:goto L0040e056;
case 0x0040e05cu:goto L0040e05c;
case 0x0040e05du:goto L0040e05d;
case 0x0040e05eu:goto L0040e05e;
case 0x0040e05fu:goto L0040e05f;
case 0x0040e060u:goto L0040e060;
case 0x0040e065u:goto L0040e065;
case 0x0040e06au:goto L0040e06a;
case 0x0040e06bu:goto L0040e06b;
case 0x0040e06du:goto L0040e06d;
case 0x0040e072u:goto L0040e072;
case 0x0040e079u:goto L0040e079;
case 0x0040e07au:goto L0040e07a;
case 0x0040e07bu:goto L0040e07b;
case 0x0040e07cu:goto L0040e07c;
case 0x0040e07eu:goto L0040e07e;
case 0x0040e083u:goto L0040e083;
case 0x0040e084u:goto L0040e084;
case 0x0040e086u:goto L0040e086;
case 0x0040e08cu:goto L0040e08c;
case 0x0040e091u:goto L0040e091;
case 0x0040e097u:goto L0040e097;
case 0x0040e09bu:goto L0040e09b;
case 0x0040e0a1u:goto L0040e0a1;
case 0x0040e0a3u:goto L0040e0a3;
case 0x0040e0a6u:goto L0040e0a6;
case 0x0040e0aau:goto L0040e0aa;
case 0x0040e0afu:goto L0040e0af;
case 0x0040e0b5u:goto L0040e0b5;
case 0x0040e0b6u:goto L0040e0b6;
case 0x0040e0b7u:goto L0040e0b7;
case 0x0040e0b9u:goto L0040e0b9;
case 0x0040e0bdu:goto L0040e0bd;
case 0x0040e0c0u:goto L0040e0c0;
case 0x0040e0c6u:goto L0040e0c6;
case 0x0040e0c7u:goto L0040e0c7;
case 0x0040e0cdu:goto L0040e0cd;
case 0x0040e0d0u:goto L0040e0d0;
case 0x0040e0d4u:goto L0040e0d4;
case 0x0040e0d5u:goto L0040e0d5;
case 0x0040e0dbu:goto L0040e0db;
case 0x0040e0deu:goto L0040e0de;
case 0x0040e0dfu:goto L0040e0df;
case 0x0040e0e0u:goto L0040e0e0;
case 0x0040e0e5u:goto L0040e0e5;
case 0x0040e0ebu:goto L0040e0eb;
case 0x0040e0ecu:goto L0040e0ec;
case 0x0040e0f2u:goto L0040e0f2;
case 0x0040e0f7u:goto L0040e0f7;
case 0x0040e0fdu:goto L0040e0fd;
case 0x0040e0feu:goto L0040e0fe;
case 0x0040e0ffu:goto L0040e0ff;
case 0x0040e100u:goto L0040e100;
case 0x0040e101u:goto L0040e101;
case 0x0040e106u:goto L0040e106;
case 0x0040e10bu:goto L0040e10b;
case 0x0040e10cu:goto L0040e10c;
case 0x0040e10eu:goto L0040e10e;
case 0x0040e113u:goto L0040e113;
case 0x0040e11au:goto L0040e11a;
case 0x0040e11bu:goto L0040e11b;
case 0x0040e11cu:goto L0040e11c;
case 0x0040e11du:goto L0040e11d;
case 0x0040e11fu:goto L0040e11f;
case 0x0040e124u:goto L0040e124;
case 0x0040e127u:goto L0040e127;
case 0x0040e12du:goto L0040e12d;
case 0x0040e12eu:goto L0040e12e;
case 0x0040e130u:goto L0040e130;
case 0x0040e135u:goto L0040e135;
case 0x0040e138u:goto L0040e138;
case 0x0040e139u:goto L0040e139;
case 0x0040e13au:goto L0040e13a;
case 0x0040e13bu:goto L0040e13b;
case 0x0040e13cu:goto L0040e13c;
case 0x0040e142u:goto L0040e142;
case 0x0040e143u:goto L0040e143;
case 0x0040e144u:goto L0040e144;
case 0x0040e145u:goto L0040e145;
case 0x0040e146u:goto L0040e146;
case 0x0040e147u:goto L0040e147;
case 0x0040e148u:goto L0040e148;
case 0x0040e149u:goto L0040e149;
case 0x0040e14au:goto L0040e14a;
case 0x0040e14bu:goto L0040e14b;
case 0x0040e14cu:goto L0040e14c;
case 0x0040e14du:goto L0040e14d;
case 0x0040e14eu:goto L0040e14e;
case 0x0040e14fu:goto L0040e14f;
case 0x0040e150u:goto L0040e150;
case 0x0040e154u:goto L0040e154;
case 0x0040e157u:goto L0040e157;
case 0x0040e158u:goto L0040e158;
case 0x0040e159u:goto L0040e159;
case 0x0040e15cu:goto L0040e15c;
case 0x0040e15du:goto L0040e15d;
case 0x0040e160u:goto L0040e160;
case 0x0040e166u:goto L0040e166;
case 0x0040e16cu:goto L0040e16c;
case 0x0040e171u:goto L0040e171;
case 0x0040e175u:goto L0040e175;
case 0x0040e177u:goto L0040e177;
case 0x0040e179u:goto L0040e179;
case 0x0040e17cu:goto L0040e17c;
case 0x0040e17eu:goto L0040e17e;
case 0x0040e181u:goto L0040e181;
case 0x0040e183u:goto L0040e183;
case 0x0040e185u:goto L0040e185;
case 0x0040e18bu:goto L0040e18b;
case 0x0040e18eu:goto L0040e18e;
case 0x0040e195u:goto L0040e195;
case 0x0040e198u:goto L0040e198;
case 0x0040e199u:goto L0040e199;
case 0x0040e19cu:goto L0040e19c;
case 0x0040e1a3u:goto L0040e1a3;
case 0x0040e1a9u:goto L0040e1a9;
case 0x0040e1abu:goto L0040e1ab;
case 0x0040e1afu:goto L0040e1af;
case 0x0040e1b5u:goto L0040e1b5;
case 0x0040e1b7u:goto L0040e1b7;
case 0x0040e1bdu:goto L0040e1bd;
case 0x0040e1c0u:goto L0040e1c0;
case 0x0040e1c4u:goto L0040e1c4;
case 0x0040e1c8u:goto L0040e1c8;
case 0x0040e1cfu:goto L0040e1cf;
case 0x0040e1d4u:goto L0040e1d4;
case 0x0040e1dbu:goto L0040e1db;
case 0x0040e1e2u:goto L0040e1e2;
case 0x0040e1e4u:goto L0040e1e4;
case 0x0040e1eau:goto L0040e1ea;
case 0x0040e1f0u:goto L0040e1f0;
case 0x0040e1f4u:goto L0040e1f4;
case 0x0040e1f8u:goto L0040e1f8;
case 0x0040e1feu:goto L0040e1fe;
case 0x0040e204u:goto L0040e204;
case 0x0040e20au:goto L0040e20a;
case 0x0040e20eu:goto L0040e20e;
case 0x0040e214u:goto L0040e214;
case 0x0040e21au:goto L0040e21a;
case 0x0040e21cu:goto L0040e21c;
case 0x0040e222u:goto L0040e222;
case 0x0040e224u:goto L0040e224;
case 0x0040e228u:goto L0040e228;
case 0x0040e22cu:goto L0040e22c;
case 0x0040e232u:goto L0040e232;
case 0x0040e234u:goto L0040e234;
case 0x0040e238u:goto L0040e238;
case 0x0040e23eu:goto L0040e23e;
case 0x0040e244u:goto L0040e244;
case 0x0040e24au:goto L0040e24a;
case 0x0040e24cu:goto L0040e24c;
case 0x0040e252u:goto L0040e252;
case 0x0040e258u:goto L0040e258;
case 0x0040e25bu:goto L0040e25b;
case 0x0040e25eu:goto L0040e25e;
case 0x0040e261u:goto L0040e261;
case 0x0040e264u:goto L0040e264;
case 0x0040e26au:goto L0040e26a;
case 0x0040e26cu:goto L0040e26c;
case 0x0040e270u:goto L0040e270;
case 0x0040e275u:goto L0040e275;
case 0x0040e27bu:goto L0040e27b;
case 0x0040e27du:goto L0040e27d;
case 0x0040e281u:goto L0040e281;
case 0x0040e285u:goto L0040e285;
case 0x0040e28bu:goto L0040e28b;
case 0x0040e28du:goto L0040e28d;
case 0x0040e291u:goto L0040e291;
case 0x0040e297u:goto L0040e297;
case 0x0040e29du:goto L0040e29d;
case 0x0040e2a3u:goto L0040e2a3;
case 0x0040e2a9u:goto L0040e2a9;
case 0x0040e2abu:goto L0040e2ab;
case 0x0040e2b1u:goto L0040e2b1;
case 0x0040e2b7u:goto L0040e2b7;
case 0x0040e2bdu:goto L0040e2bd;
case 0x0040e2c0u:goto L0040e2c0;
case 0x0040e2c1u:goto L0040e2c1;
case 0x0040e2c3u:goto L0040e2c3;
case 0x0040e2c6u:goto L0040e2c6;
case 0x0040e2c8u:goto L0040e2c8;
case 0x0040e2ceu:goto L0040e2ce;
case 0x0040e2d4u:goto L0040e2d4;
case 0x0040e2d9u:goto L0040e2d9;
case 0x0040e2dcu:goto L0040e2dc;
case 0x0040e2deu:goto L0040e2de;
case 0x0040e2e1u:goto L0040e2e1;
case 0x0040e2e2u:goto L0040e2e2;
case 0x0040e2e4u:goto L0040e2e4;
case 0x0040e2e8u:goto L0040e2e8;
case 0x0040e2e9u:goto L0040e2e9;
case 0x0040e2ebu:goto L0040e2eb;
case 0x0040e2f1u:goto L0040e2f1;
case 0x0040e2f6u:goto L0040e2f6;
case 0x0040e2f9u:goto L0040e2f9;
case 0x0040e2fau:goto L0040e2fa;
case 0x0040e2fbu:goto L0040e2fb;
case 0x0040e2fcu:goto L0040e2fc;
case 0x0040e2fdu:goto L0040e2fd;
case 0x0040e300u:goto L0040e300;
case 0x0040e301u:goto L0040e301;
case 0x0040e302u:goto L0040e302;
case 0x0040e303u:goto L0040e303;
case 0x0040e304u:goto L0040e304;
case 0x0040e305u:goto L0040e305;
case 0x0040e306u:goto L0040e306;
case 0x0040e307u:goto L0040e307;
case 0x0040e308u:goto L0040e308;
case 0x0040e309u:goto L0040e309;
case 0x0040e30au:goto L0040e30a;
case 0x0040e30bu:goto L0040e30b;
case 0x0040e30cu:goto L0040e30c;
case 0x0040e30du:goto L0040e30d;
case 0x0040e30eu:goto L0040e30e;
case 0x0040e30fu:goto L0040e30f;
case 0x0040e310u:goto L0040e310;
case 0x0040e313u:goto L0040e313;
case 0x0040e317u:goto L0040e317;
case 0x0040e318u:goto L0040e318;
case 0x0040e319u:goto L0040e319;
case 0x0040e31eu:goto L0040e31e;
case 0x0040e324u:goto L0040e324;
case 0x0040e32bu:goto L0040e32b;
case 0x0040e32du:goto L0040e32d;
case 0x0040e32fu:goto L0040e32f;
case 0x0040e332u:goto L0040e332;
case 0x0040e334u:goto L0040e334;
case 0x0040e337u:goto L0040e337;
case 0x0040e339u:goto L0040e339;
case 0x0040e33bu:goto L0040e33b;
case 0x0040e33fu:goto L0040e33f;
case 0x0040e345u:goto L0040e345;
case 0x0040e348u:goto L0040e348;
case 0x0040e34eu:goto L0040e34e;
case 0x0040e34fu:goto L0040e34f;
case 0x0040e350u:goto L0040e350;
case 0x0040e357u:goto L0040e357;
case 0x0040e35eu:goto L0040e35e;
case 0x0040e364u:goto L0040e364;
case 0x0040e366u:goto L0040e366;
case 0x0040e369u:goto L0040e369;
case 0x0040e36du:goto L0040e36d;
case 0x0040e373u:goto L0040e373;
case 0x0040e377u:goto L0040e377;
case 0x0040e379u:goto L0040e379;
case 0x0040e37du:goto L0040e37d;
case 0x0040e381u:goto L0040e381;
case 0x0040e386u:goto L0040e386;
case 0x0040e38cu:goto L0040e38c;
case 0x0040e392u:goto L0040e392;
case 0x0040e394u:goto L0040e394;
case 0x0040e396u:goto L0040e396;
case 0x0040e39au:goto L0040e39a;
case 0x0040e39eu:goto L0040e39e;
case 0x0040e3a4u:goto L0040e3a4;
case 0x0040e3aau:goto L0040e3aa;
case 0x0040e3aeu:goto L0040e3ae;
case 0x0040e3b1u:goto L0040e3b1;
case 0x0040e3b4u:goto L0040e3b4;
case 0x0040e3b7u:goto L0040e3b7;
case 0x0040e3bau:goto L0040e3ba;
case 0x0040e3c0u:goto L0040e3c0;
case 0x0040e3c2u:goto L0040e3c2;
case 0x0040e3c4u:goto L0040e3c4;
case 0x0040e3c7u:goto L0040e3c7;
case 0x0040e3c9u:goto L0040e3c9;
case 0x0040e3cdu:goto L0040e3cd;
case 0x0040e3d1u:goto L0040e3d1;
case 0x0040e3d4u:goto L0040e3d4;
case 0x0040e3d6u:goto L0040e3d6;
case 0x0040e3dau:goto L0040e3da;
case 0x0040e3ddu:goto L0040e3dd;
case 0x0040e3e0u:goto L0040e3e0;
case 0x0040e3e3u:goto L0040e3e3;
case 0x0040e3e5u:goto L0040e3e5;
case 0x0040e3e8u:goto L0040e3e8;
case 0x0040e3ebu:goto L0040e3eb;
case 0x0040e3f0u:goto L0040e3f0;
case 0x0040e3f6u:goto L0040e3f6;
case 0x0040e3fcu:goto L0040e3fc;
case 0x0040e3fdu:goto L0040e3fd;
case 0x0040e402u:goto L0040e402;
case 0x0040e403u:goto L0040e403;
case 0x0040e404u:goto L0040e404;
case 0x0040e405u:goto L0040e405;
case 0x0040e406u:goto L0040e406;
case 0x0040e40bu:goto L0040e40b;
case 0x0040e410u:goto L0040e410;
case 0x0040e411u:goto L0040e411;
case 0x0040e413u:goto L0040e413;
case 0x0040e418u:goto L0040e418;
case 0x0040e41bu:goto L0040e41b;
case 0x0040e421u:goto L0040e421;
case 0x0040e423u:goto L0040e423;
case 0x0040e424u:goto L0040e424;
case 0x0040e425u:goto L0040e425;
case 0x0040e427u:goto L0040e427;
case 0x0040e42cu:goto L0040e42c;
case 0x0040e430u:goto L0040e430;
case 0x0040e431u:goto L0040e431;
case 0x0040e433u:goto L0040e433;
case 0x0040e439u:goto L0040e439;
case 0x0040e43eu:goto L0040e43e;
case 0x0040e440u:goto L0040e440;
case 0x0040e446u:goto L0040e446;
case 0x0040e449u:goto L0040e449;
case 0x0040e44fu:goto L0040e44f;
case 0x0040e452u:goto L0040e452;
case 0x0040e454u:goto L0040e454;
case 0x0040e456u:goto L0040e456;
case 0x0040e45cu:goto L0040e45c;
case 0x0040e460u:goto L0040e460;
case 0x0040e464u:goto L0040e464;
case 0x0040e468u:goto L0040e468;
case 0x0040e46du:goto L0040e46d;
case 0x0040e473u:goto L0040e473;
case 0x0040e475u:goto L0040e475;
case 0x0040e476u:goto L0040e476;
case 0x0040e478u:goto L0040e478;
case 0x0040e47bu:goto L0040e47b;
case 0x0040e481u:goto L0040e481;
case 0x0040e482u:goto L0040e482;
case 0x0040e488u:goto L0040e488;
case 0x0040e48bu:goto L0040e48b;
case 0x0040e48fu:goto L0040e48f;
case 0x0040e490u:goto L0040e490;
case 0x0040e496u:goto L0040e496;
case 0x0040e499u:goto L0040e499;
case 0x0040e49du:goto L0040e49d;
case 0x0040e49eu:goto L0040e49e;
case 0x0040e4a4u:goto L0040e4a4;
case 0x0040e4a7u:goto L0040e4a7;
case 0x0040e4a8u:goto L0040e4a8;
case 0x0040e4adu:goto L0040e4ad;
case 0x0040e4b3u:goto L0040e4b3;
case 0x0040e4b9u:goto L0040e4b9;
case 0x0040e4bfu:goto L0040e4bf;
case 0x0040e4c5u:goto L0040e4c5;
case 0x0040e4cau:goto L0040e4ca;
case 0x0040e4cdu:goto L0040e4cd;
case 0x0040e4cfu:goto L0040e4cf;
case 0x0040e4d3u:goto L0040e4d3;
case 0x0040e4d4u:goto L0040e4d4;
case 0x0040e4d7u:goto L0040e4d7;
case 0x0040e4d9u:goto L0040e4d9;
case 0x0040e4dbu:goto L0040e4db;
case 0x0040e4dfu:goto L0040e4df;
case 0x0040e4e3u:goto L0040e4e3;
case 0x0040e4e6u:goto L0040e4e6;
case 0x0040e4e8u:goto L0040e4e8;
case 0x0040e4ecu:goto L0040e4ec;
case 0x0040e4efu:goto L0040e4ef;
case 0x0040e4f2u:goto L0040e4f2;
case 0x0040e4f5u:goto L0040e4f5;
case 0x0040e4f7u:goto L0040e4f7;
case 0x0040e4fau:goto L0040e4fa;
case 0x0040e4fdu:goto L0040e4fd;
case 0x0040e502u:goto L0040e502;
case 0x0040e504u:goto L0040e504;
case 0x0040e505u:goto L0040e505;
case 0x0040e506u:goto L0040e506;
case 0x0040e508u:goto L0040e508;
case 0x0040e50du:goto L0040e50d;
case 0x0040e511u:goto L0040e511;
case 0x0040e512u:goto L0040e512;
case 0x0040e514u:goto L0040e514;
case 0x0040e51au:goto L0040e51a;
case 0x0040e51fu:goto L0040e51f;
case 0x0040e523u:goto L0040e523;
case 0x0040e526u:goto L0040e526;
case 0x0040e528u:goto L0040e528;
case 0x0040e52bu:goto L0040e52b;
case 0x0040e52fu:goto L0040e52f;
case 0x0040e533u:goto L0040e533;
case 0x0040e535u:goto L0040e535;
case 0x0040e539u:goto L0040e539;
case 0x0040e53du:goto L0040e53d;
case 0x0040e541u:goto L0040e541;
case 0x0040e543u:goto L0040e543;
case 0x0040e545u:goto L0040e545;
case 0x0040e547u:goto L0040e547;
case 0x0040e549u:goto L0040e549;
case 0x0040e54cu:goto L0040e54c;
case 0x0040e54fu:goto L0040e54f;
case 0x0040e552u:goto L0040e552;
case 0x0040e559u:goto L0040e559;
case 0x0040e55bu:goto L0040e55b;
case 0x0040e55fu:goto L0040e55f;
case 0x0040e566u:goto L0040e566;
case 0x0040e568u:goto L0040e568;
case 0x0040e56cu:goto L0040e56c;
case 0x0040e572u:goto L0040e572;
case 0x0040e576u:goto L0040e576;
case 0x0040e579u:goto L0040e579;
case 0x0040e580u:goto L0040e580;
case 0x0040e584u:goto L0040e584;
case 0x0040e58bu:goto L0040e58b;
case 0x0040e58du:goto L0040e58d;
case 0x0040e58fu:goto L0040e58f;
case 0x0040e592u:goto L0040e592;
case 0x0040e594u:goto L0040e594;
case 0x0040e597u:goto L0040e597;
case 0x0040e599u:goto L0040e599;
case 0x0040e59eu:goto L0040e59e;
case 0x0040e5a5u:goto L0040e5a5;
case 0x0040e5a7u:goto L0040e5a7;
case 0x0040e5a8u:goto L0040e5a8;
case 0x0040e5aeu:goto L0040e5ae;
case 0x0040e5b2u:goto L0040e5b2;
case 0x0040e5b5u:goto L0040e5b5;
case 0x0040e5bcu:goto L0040e5bc;
case 0x0040e5bdu:goto L0040e5bd;
case 0x0040e5c0u:goto L0040e5c0;
case 0x0040e5c4u:goto L0040e5c4;
case 0x0040e5c5u:goto L0040e5c5;
case 0x0040e5cbu:goto L0040e5cb;
case 0x0040e5ceu:goto L0040e5ce;
case 0x0040e5d2u:goto L0040e5d2;
case 0x0040e5d3u:goto L0040e5d3;
case 0x0040e5d9u:goto L0040e5d9;
case 0x0040e5dcu:goto L0040e5dc;
case 0x0040e5ddu:goto L0040e5dd;
case 0x0040e5e2u:goto L0040e5e2;
case 0x0040e5e5u:goto L0040e5e5;
case 0x0040e5e8u:goto L0040e5e8;
case 0x0040e5ebu:goto L0040e5eb;
case 0x0040e5eeu:goto L0040e5ee;
case 0x0040e5f3u:goto L0040e5f3;
case 0x0040e5f6u:goto L0040e5f6;
case 0x0040e5f8u:goto L0040e5f8;
case 0x0040e5fcu:goto L0040e5fc;
case 0x0040e5fdu:goto L0040e5fd;
case 0x0040e600u:goto L0040e600;
case 0x0040e602u:goto L0040e602;
case 0x0040e604u:goto L0040e604;
case 0x0040e608u:goto L0040e608;
case 0x0040e60cu:goto L0040e60c;
case 0x0040e60fu:goto L0040e60f;
case 0x0040e611u:goto L0040e611;
case 0x0040e615u:goto L0040e615;
case 0x0040e618u:goto L0040e618;
case 0x0040e61bu:goto L0040e61b;
case 0x0040e61eu:goto L0040e61e;
case 0x0040e620u:goto L0040e620;
case 0x0040e623u:goto L0040e623;
case 0x0040e626u:goto L0040e626;
case 0x0040e62bu:goto L0040e62b;
case 0x0040e62du:goto L0040e62d;
case 0x0040e62eu:goto L0040e62e;
case 0x0040e62fu:goto L0040e62f;
case 0x0040e631u:goto L0040e631;
case 0x0040e636u:goto L0040e636;
case 0x0040e63au:goto L0040e63a;
case 0x0040e63eu:goto L0040e63e;
case 0x0040e63fu:goto L0040e63f;
case 0x0040e641u:goto L0040e641;
case 0x0040e647u:goto L0040e647;
case 0x0040e64cu:goto L0040e64c;
case 0x0040e64fu:goto L0040e64f;
case 0x0040e653u:goto L0040e653;
case 0x0040e654u:goto L0040e654;
case 0x0040e657u:goto L0040e657;
case 0x0040e65bu:goto L0040e65b;
case 0x0040e661u:goto L0040e661;
case 0x0040e662u:goto L0040e662;
case 0x0040e663u:goto L0040e663;
case 0x0040e664u:goto L0040e664;
case 0x0040e665u:goto L0040e665;
case 0x0040e668u:goto L0040e668;
case 0x0040e669u:goto L0040e669;
case 0x0040e66au:goto L0040e66a;
case 0x0040e66bu:goto L0040e66b;
case 0x0040e66cu:goto L0040e66c;
case 0x0040e66du:goto L0040e66d;
case 0x0040e66eu:goto L0040e66e;
case 0x0040e66fu:goto L0040e66f;
case 0x0040e670u:goto L0040e670;
case 0x0040e673u:goto L0040e673;
case 0x0040e678u:goto L0040e678;
case 0x0040e679u:goto L0040e679;
case 0x0040e67du:goto L0040e67d;
case 0x0040e67eu:goto L0040e67e;
case 0x0040e684u:goto L0040e684;
case 0x0040e68bu:goto L0040e68b;
case 0x0040e68du:goto L0040e68d;
case 0x0040e68fu:goto L0040e68f;
case 0x0040e692u:goto L0040e692;
case 0x0040e694u:goto L0040e694;
case 0x0040e697u:goto L0040e697;
case 0x0040e699u:goto L0040e699;
case 0x0040e69bu:goto L0040e69b;
case 0x0040e6a1u:goto L0040e6a1;
case 0x0040e6a4u:goto L0040e6a4;
case 0x0040e6aau:goto L0040e6aa;
case 0x0040e6adu:goto L0040e6ad;
case 0x0040e6aeu:goto L0040e6ae;
case 0x0040e6afu:goto L0040e6af;
case 0x0040e6b5u:goto L0040e6b5;
case 0x0040e6bbu:goto L0040e6bb;
case 0x0040e6bdu:goto L0040e6bd;
case 0x0040e6c3u:goto L0040e6c3;
case 0x0040e6c8u:goto L0040e6c8;
case 0x0040e6ccu:goto L0040e6cc;
case 0x0040e6ceu:goto L0040e6ce;
case 0x0040e6d2u:goto L0040e6d2;
case 0x0040e6d7u:goto L0040e6d7;
case 0x0040e6ddu:goto L0040e6dd;
case 0x0040e6e3u:goto L0040e6e3;
case 0x0040e6e5u:goto L0040e6e5;
case 0x0040e6ebu:goto L0040e6eb;
case 0x0040e6f1u:goto L0040e6f1;
case 0x0040e6f5u:goto L0040e6f5;
case 0x0040e6f9u:goto L0040e6f9;
case 0x0040e6ffu:goto L0040e6ff;
case 0x0040e705u:goto L0040e705;
case 0x0040e70bu:goto L0040e70b;
case 0x0040e70fu:goto L0040e70f;
case 0x0040e715u:goto L0040e715;
case 0x0040e71bu:goto L0040e71b;
case 0x0040e71du:goto L0040e71d;
case 0x0040e723u:goto L0040e723;
case 0x0040e725u:goto L0040e725;
case 0x0040e729u:goto L0040e729;
case 0x0040e72du:goto L0040e72d;
case 0x0040e733u:goto L0040e733;
case 0x0040e735u:goto L0040e735;
case 0x0040e739u:goto L0040e739;
case 0x0040e73fu:goto L0040e73f;
case 0x0040e745u:goto L0040e745;
case 0x0040e74bu:goto L0040e74b;
case 0x0040e74du:goto L0040e74d;
case 0x0040e753u:goto L0040e753;
case 0x0040e759u:goto L0040e759;
case 0x0040e75fu:goto L0040e75f;
case 0x0040e765u:goto L0040e765;
case 0x0040e76bu:goto L0040e76b;
case 0x0040e771u:goto L0040e771;
case 0x0040e777u:goto L0040e777;
case 0x0040e779u:goto L0040e779;
case 0x0040e77du:goto L0040e77d;
case 0x0040e782u:goto L0040e782;
case 0x0040e788u:goto L0040e788;
case 0x0040e78au:goto L0040e78a;
case 0x0040e78eu:goto L0040e78e;
case 0x0040e792u:goto L0040e792;
case 0x0040e798u:goto L0040e798;
case 0x0040e79au:goto L0040e79a;
case 0x0040e79eu:goto L0040e79e;
case 0x0040e7a4u:goto L0040e7a4;
case 0x0040e7aau:goto L0040e7aa;
case 0x0040e7b0u:goto L0040e7b0;
case 0x0040e7b6u:goto L0040e7b6;
case 0x0040e7b8u:goto L0040e7b8;
case 0x0040e7beu:goto L0040e7be;
case 0x0040e7c4u:goto L0040e7c4;
case 0x0040e7cau:goto L0040e7ca;
case 0x0040e7cdu:goto L0040e7cd;
case 0x0040e7ceu:goto L0040e7ce;
case 0x0040e7d0u:goto L0040e7d0;
case 0x0040e7d3u:goto L0040e7d3;
case 0x0040e7d5u:goto L0040e7d5;
case 0x0040e7dbu:goto L0040e7db;
case 0x0040e7e1u:goto L0040e7e1;
case 0x0040e7e6u:goto L0040e7e6;
case 0x0040e7e9u:goto L0040e7e9;
case 0x0040e7ebu:goto L0040e7eb;
case 0x0040e7eeu:goto L0040e7ee;
case 0x0040e7efu:goto L0040e7ef;
case 0x0040e7f1u:goto L0040e7f1;
case 0x0040e7f2u:goto L0040e7f2;
case 0x0040e7f4u:goto L0040e7f4;
case 0x0040e7fau:goto L0040e7fa;
case 0x0040e7ffu:goto L0040e7ff;
case 0x0040e802u:goto L0040e802;
case 0x0040e803u:goto L0040e803;
case 0x0040e804u:goto L0040e804;
case 0x0040e805u:goto L0040e805;
case 0x0040e806u:goto L0040e806;
case 0x0040e808u:goto L0040e808;
case 0x0040e809u:goto L0040e809;
case 0x0040e80au:goto L0040e80a;
case 0x0040e80bu:goto L0040e80b;
case 0x0040e80cu:goto L0040e80c;
case 0x0040e80du:goto L0040e80d;
case 0x0040e80eu:goto L0040e80e;
case 0x0040e80fu:goto L0040e80f;
case 0x0040e810u:goto L0040e810;
case 0x0040e813u:goto L0040e813;
case 0x0040e817u:goto L0040e817;
case 0x0040e818u:goto L0040e818;
case 0x0040e819u:goto L0040e819;
case 0x0040e81fu:goto L0040e81f;
case 0x0040e822u:goto L0040e822;
case 0x0040e828u:goto L0040e828;
case 0x0040e82bu:goto L0040e82b;
case 0x0040e82cu:goto L0040e82c;
case 0x0040e832u:goto L0040e832;
case 0x0040e838u:goto L0040e838;
case 0x0040e83au:goto L0040e83a;
case 0x0040e840u:goto L0040e840;
case 0x0040e844u:goto L0040e844;
case 0x0040e84au:goto L0040e84a;
case 0x0040e84cu:goto L0040e84c;
case 0x0040e850u:goto L0040e850;
case 0x0040e855u:goto L0040e855;
case 0x0040e85bu:goto L0040e85b;
case 0x0040e861u:goto L0040e861;
case 0x0040e863u:goto L0040e863;
case 0x0040e869u:goto L0040e869;
case 0x0040e86fu:goto L0040e86f;
case 0x0040e873u:goto L0040e873;
case 0x0040e877u:goto L0040e877;
case 0x0040e87du:goto L0040e87d;
case 0x0040e883u:goto L0040e883;
case 0x0040e889u:goto L0040e889;
case 0x0040e88du:goto L0040e88d;
case 0x0040e893u:goto L0040e893;
case 0x0040e899u:goto L0040e899;
case 0x0040e89bu:goto L0040e89b;
case 0x0040e8a1u:goto L0040e8a1;
case 0x0040e8a3u:goto L0040e8a3;
case 0x0040e8a7u:goto L0040e8a7;
case 0x0040e8abu:goto L0040e8ab;
case 0x0040e8b1u:goto L0040e8b1;
case 0x0040e8b3u:goto L0040e8b3;
case 0x0040e8b7u:goto L0040e8b7;
case 0x0040e8bdu:goto L0040e8bd;
case 0x0040e8c3u:goto L0040e8c3;
case 0x0040e8c9u:goto L0040e8c9;
case 0x0040e8cbu:goto L0040e8cb;
case 0x0040e8d1u:goto L0040e8d1;
case 0x0040e8d7u:goto L0040e8d7;
case 0x0040e8ddu:goto L0040e8dd;
case 0x0040e8e3u:goto L0040e8e3;
case 0x0040e8e9u:goto L0040e8e9;
case 0x0040e8efu:goto L0040e8ef;
case 0x0040e8f5u:goto L0040e8f5;
case 0x0040e8f7u:goto L0040e8f7;
case 0x0040e8fbu:goto L0040e8fb;
case 0x0040e900u:goto L0040e900;
case 0x0040e906u:goto L0040e906;
case 0x0040e908u:goto L0040e908;
case 0x0040e90cu:goto L0040e90c;
case 0x0040e910u:goto L0040e910;
case 0x0040e916u:goto L0040e916;
case 0x0040e918u:goto L0040e918;
case 0x0040e91cu:goto L0040e91c;
case 0x0040e922u:goto L0040e922;
case 0x0040e928u:goto L0040e928;
case 0x0040e92eu:goto L0040e92e;
case 0x0040e934u:goto L0040e934;
case 0x0040e936u:goto L0040e936;
case 0x0040e93cu:goto L0040e93c;
case 0x0040e942u:goto L0040e942;
case 0x0040e948u:goto L0040e948;
case 0x0040e94bu:goto L0040e94b;
case 0x0040e94cu:goto L0040e94c;
case 0x0040e94eu:goto L0040e94e;
case 0x0040e951u:goto L0040e951;
case 0x0040e953u:goto L0040e953;
case 0x0040e959u:goto L0040e959;
case 0x0040e95fu:goto L0040e95f;
case 0x0040e964u:goto L0040e964;
case 0x0040e967u:goto L0040e967;
case 0x0040e969u:goto L0040e969;
case 0x0040e96cu:goto L0040e96c;
case 0x0040e96du:goto L0040e96d;
case 0x0040e96fu:goto L0040e96f;
case 0x0040e970u:goto L0040e970;
case 0x0040e972u:goto L0040e972;
case 0x0040e978u:goto L0040e978;
case 0x0040e97du:goto L0040e97d;
case 0x0040e980u:goto L0040e980;
case 0x0040e981u:goto L0040e981;
case 0x0040e982u:goto L0040e982;
case 0x0040e983u:goto L0040e983;
case 0x0040e986u:goto L0040e986;
case 0x0040e987u:goto L0040e987;
case 0x0040e988u:goto L0040e988;
case 0x0040e989u:goto L0040e989;
case 0x0040e98au:goto L0040e98a;
case 0x0040e98bu:goto L0040e98b;
case 0x0040e98cu:goto L0040e98c;
case 0x0040e98du:goto L0040e98d;
case 0x0040e98eu:goto L0040e98e;
case 0x0040e98fu:goto L0040e98f;
case 0x0040e990u:goto L0040e990;
case 0x0040e994u:goto L0040e994;
case 0x0040e997u:goto L0040e997;
case 0x0040e999u:goto L0040e999;
case 0x0040e99au:goto L0040e99a;
case 0x0040e99bu:goto L0040e99b;
case 0x0040e99cu:goto L0040e99c;
case 0x0040e9a0u:goto L0040e9a0;
case 0x0040e9a3u:goto L0040e9a3;
case 0x0040e9a6u:goto L0040e9a6;
case 0x0040e9a8u:goto L0040e9a8;
case 0x0040e9abu:goto L0040e9ab;
case 0x0040e9b0u:goto L0040e9b0;
case 0x0040e9b1u:goto L0040e9b1;
case 0x0040e9b3u:goto L0040e9b3;
case 0x0040e9b6u:goto L0040e9b6;
case 0x0040e9b8u:goto L0040e9b8;
case 0x0040e9beu:goto L0040e9be;
case 0x0040e9c1u:goto L0040e9c1;
case 0x0040e9c7u:goto L0040e9c7;
case 0x0040e9cau:goto L0040e9ca;
case 0x0040e9ccu:goto L0040e9cc;
case 0x0040e9cfu:goto L0040e9cf;
case 0x0040e9d1u:goto L0040e9d1;
case 0x0040e9d7u:goto L0040e9d7;
case 0x0040e9ddu:goto L0040e9dd;
case 0x0040e9e2u:goto L0040e9e2;
case 0x0040e9e8u:goto L0040e9e8;
case 0x0040e9ebu:goto L0040e9eb;
case 0x0040e9efu:goto L0040e9ef;
case 0x0040e9f3u:goto L0040e9f3;
case 0x0040e9f7u:goto L0040e9f7;
case 0x0040e9fcu:goto L0040e9fc;
case 0x0040ea02u:goto L0040ea02;
case 0x0040ea08u:goto L0040ea08;
case 0x0040ea0eu:goto L0040ea0e;
case 0x0040ea14u:goto L0040ea14;
case 0x0040ea1au:goto L0040ea1a;
case 0x0040ea20u:goto L0040ea20;
case 0x0040ea24u:goto L0040ea24;
case 0x0040ea28u:goto L0040ea28;
case 0x0040ea2cu:goto L0040ea2c;
case 0x0040ea32u:goto L0040ea32;
case 0x0040ea34u:goto L0040ea34;
case 0x0040ea3au:goto L0040ea3a;
case 0x0040ea3cu:goto L0040ea3c;
case 0x0040ea40u:goto L0040ea40;
case 0x0040ea44u:goto L0040ea44;
case 0x0040ea4au:goto L0040ea4a;
case 0x0040ea4cu:goto L0040ea4c;
case 0x0040ea50u:goto L0040ea50;
case 0x0040ea56u:goto L0040ea56;
case 0x0040ea5cu:goto L0040ea5c;
case 0x0040ea62u:goto L0040ea62;
case 0x0040ea64u:goto L0040ea64;
case 0x0040ea6au:goto L0040ea6a;
case 0x0040ea70u:goto L0040ea70;
case 0x0040ea76u:goto L0040ea76;
case 0x0040ea7cu:goto L0040ea7c;
case 0x0040ea82u:goto L0040ea82;
case 0x0040ea88u:goto L0040ea88;
case 0x0040ea8eu:goto L0040ea8e;
case 0x0040ea90u:goto L0040ea90;
case 0x0040ea94u:goto L0040ea94;
case 0x0040ea99u:goto L0040ea99;
case 0x0040ea9fu:goto L0040ea9f;
case 0x0040eaa1u:goto L0040eaa1;
case 0x0040eaa5u:goto L0040eaa5;
case 0x0040eaa9u:goto L0040eaa9;
case 0x0040eaafu:goto L0040eaaf;
case 0x0040eab1u:goto L0040eab1;
case 0x0040eab5u:goto L0040eab5;
case 0x0040eabbu:goto L0040eabb;
case 0x0040eac1u:goto L0040eac1;
case 0x0040eac7u:goto L0040eac7;
case 0x0040eacdu:goto L0040eacd;
case 0x0040eacfu:goto L0040eacf;
case 0x0040ead5u:goto L0040ead5;
case 0x0040eadbu:goto L0040eadb;
case 0x0040eae1u:goto L0040eae1;
case 0x0040eae4u:goto L0040eae4;
case 0x0040eae5u:goto L0040eae5;
case 0x0040eae7u:goto L0040eae7;
case 0x0040eaedu:goto L0040eaed;
case 0x0040eaf2u:goto L0040eaf2;
case 0x0040eaf6u:goto L0040eaf6;
case 0x0040eaf9u:goto L0040eaf9;
case 0x0040eafbu:goto L0040eafb;
case 0x0040eafeu:goto L0040eafe;
case 0x0040eaffu:goto L0040eaff;
case 0x0040eb01u:goto L0040eb01;
case 0x0040eb05u:goto L0040eb05;
case 0x0040eb06u:goto L0040eb06;
case 0x0040eb08u:goto L0040eb08;
case 0x0040eb0eu:goto L0040eb0e;
case 0x0040eb13u:goto L0040eb13;
case 0x0040eb16u:goto L0040eb16;
case 0x0040eb17u:goto L0040eb17;
case 0x0040eb18u:goto L0040eb18;
case 0x0040eb1au:goto L0040eb1a;
case 0x0040eb1bu:goto L0040eb1b;
case 0x0040eb1du:goto L0040eb1d;
case 0x0040eb21u:goto L0040eb21;
case 0x0040eb22u:goto L0040eb22;
case 0x0040eb23u:goto L0040eb23;
case 0x0040eb28u:goto L0040eb28;
case 0x0040eb2bu:goto L0040eb2b;
case 0x0040eb2fu:goto L0040eb2f;
case 0x0040eb32u:goto L0040eb32;
case 0x0040eb36u:goto L0040eb36;
case 0x0040eb3eu:goto L0040eb3e;
case 0x0040eb44u:goto L0040eb44;
case 0x0040eb4au:goto L0040eb4a;
case 0x0040eb50u:goto L0040eb50;
case 0x0040eb53u:goto L0040eb53;
case 0x0040eb57u:goto L0040eb57;
case 0x0040eb5bu:goto L0040eb5b;
case 0x0040eb5du:goto L0040eb5d;
case 0x0040eb5eu:goto L0040eb5e;
case 0x0040eb62u:goto L0040eb62;
case 0x0040eb6au:goto L0040eb6a;
case 0x0040eb72u:goto L0040eb72;
case 0x0040eb7au:goto L0040eb7a;
case 0x0040eb82u:goto L0040eb82;
case 0x0040eb8au:goto L0040eb8a;
case 0x0040eb92u:goto L0040eb92;
case 0x0040eb96u:goto L0040eb96;
case 0x0040eb9au:goto L0040eb9a;
case 0x0040eb9eu:goto L0040eb9e;
case 0x0040eba6u:goto L0040eba6;
case 0x0040ebabu:goto L0040ebab;
case 0x0040ebb1u:goto L0040ebb1;
case 0x0040ebb4u:goto L0040ebb4;
case 0x0040ebb7u:goto L0040ebb7;
case 0x0040ebbdu:goto L0040ebbd;
case 0x0040ebc0u:goto L0040ebc0;
case 0x0040ebc3u:goto L0040ebc3;
case 0x0040ebc9u:goto L0040ebc9;
case 0x0040ebcfu:goto L0040ebcf;
case 0x0040ebd4u:goto L0040ebd4;
case 0x0040ebdau:goto L0040ebda;
case 0x0040ebddu:goto L0040ebdd;
case 0x0040ebe1u:goto L0040ebe1;
case 0x0040ebe5u:goto L0040ebe5;
case 0x0040ebe9u:goto L0040ebe9;
case 0x0040ebeeu:goto L0040ebee;
case 0x0040ebf4u:goto L0040ebf4;
case 0x0040ebfau:goto L0040ebfa;
case 0x0040ebfcu:goto L0040ebfc;
case 0x0040ec01u:goto L0040ec01;
case 0x0040ec05u:goto L0040ec05;
case 0x0040ec09u:goto L0040ec09;
case 0x0040ec0du:goto L0040ec0d;
case 0x0040ec13u:goto L0040ec13;
case 0x0040ec14u:goto L0040ec14;
case 0x0040ec16u:goto L0040ec16;
case 0x0040ec18u:goto L0040ec18;
case 0x0040ec1au:goto L0040ec1a;
case 0x0040ec1du:goto L0040ec1d;
case 0x0040ec20u:goto L0040ec20;
case 0x0040ec23u:goto L0040ec23;
case 0x0040ec26u:goto L0040ec26;
case 0x0040ec29u:goto L0040ec29;
case 0x0040ec2bu:goto L0040ec2b;
case 0x0040ec2fu:goto L0040ec2f;
case 0x0040ec33u:goto L0040ec33;
case 0x0040ec36u:goto L0040ec36;
case 0x0040ec38u:goto L0040ec38;
case 0x0040ec3cu:goto L0040ec3c;
case 0x0040ec3fu:goto L0040ec3f;
case 0x0040ec42u:goto L0040ec42;
case 0x0040ec45u:goto L0040ec45;
case 0x0040ec47u:goto L0040ec47;
case 0x0040ec4au:goto L0040ec4a;
case 0x0040ec4du:goto L0040ec4d;
case 0x0040ec53u:goto L0040ec53;
case 0x0040ec59u:goto L0040ec59;
case 0x0040ec5fu:goto L0040ec5f;
case 0x0040ec65u:goto L0040ec65;
case 0x0040ec68u:goto L0040ec68;
case 0x0040ec6au:goto L0040ec6a;
case 0x0040ec6eu:goto L0040ec6e;
case 0x0040ec71u:goto L0040ec71;
case 0x0040ec73u:goto L0040ec73;
case 0x0040ec77u:goto L0040ec77;
case 0x0040ec7bu:goto L0040ec7b;
case 0x0040ec7eu:goto L0040ec7e;
case 0x0040ec80u:goto L0040ec80;
case 0x0040ec84u:goto L0040ec84;
case 0x0040ec87u:goto L0040ec87;
case 0x0040ec8au:goto L0040ec8a;
case 0x0040ec8du:goto L0040ec8d;
case 0x0040ec8fu:goto L0040ec8f;
case 0x0040ec92u:goto L0040ec92;
case 0x0040ec95u:goto L0040ec95;
case 0x0040ec9au:goto L0040ec9a;
case 0x0040ec9eu:goto L0040ec9e;
case 0x0040ec9fu:goto L0040ec9f;
case 0x0040eca0u:goto L0040eca0;
case 0x0040eca1u:goto L0040eca1;
case 0x0040eca3u:goto L0040eca3;
case 0x0040eca8u:goto L0040eca8;
case 0x0040ecacu:goto L0040ecac;
case 0x0040ecadu:goto L0040ecad;
case 0x0040ecafu:goto L0040ecaf;
case 0x0040ecb5u:goto L0040ecb5;
case 0x0040ecbau:goto L0040ecba;
case 0x0040ecbdu:goto L0040ecbd;
case 0x0040ecbeu:goto L0040ecbe;
case 0x0040ecbfu:goto L0040ecbf;
case 0x0040ecc0u:goto L0040ecc0;
case 0x0040ecc1u:goto L0040ecc1;
case 0x0040ecc4u:goto L0040ecc4;
case 0x0040ecc5u:goto L0040ecc5;
case 0x0040ecc6u:goto L0040ecc6;
case 0x0040ecc7u:goto L0040ecc7;
case 0x0040ecc8u:goto L0040ecc8;
case 0x0040ecc9u:goto L0040ecc9;
case 0x0040eccau:goto L0040ecca;
case 0x0040eccbu:goto L0040eccb;
case 0x0040ecccu:goto L0040eccc;
case 0x0040eccdu:goto L0040eccd;
case 0x0040ecceu:goto L0040ecce;
case 0x0040eccfu:goto L0040eccf;
case 0x0040ecd0u:goto L0040ecd0;
case 0x0040ecd3u:goto L0040ecd3;
case 0x0040ecd7u:goto L0040ecd7;
case 0x0040ecdbu:goto L0040ecdb;
case 0x0040ecdeu:goto L0040ecde;
case 0x0040ece4u:goto L0040ece4;
case 0x0040ece5u:goto L0040ece5;
case 0x0040ece8u:goto L0040ece8;
case 0x0040ecedu:goto L0040eced;
case 0x0040ecefu:goto L0040ecef;
case 0x0040ecf1u:goto L0040ecf1;
case 0x0040ecf4u:goto L0040ecf4;
case 0x0040ecf5u:goto L0040ecf5;
case 0x0040ecf7u:goto L0040ecf7;
case 0x0040ecf8u:goto L0040ecf8;
case 0x0040ecfcu:goto L0040ecfc;
case 0x0040ed02u:goto L0040ed02;
case 0x0040ed05u:goto L0040ed05;
case 0x0040ed0bu:goto L0040ed0b;
case 0x0040ed0eu:goto L0040ed0e;
case 0x0040ed14u:goto L0040ed14;
case 0x0040ed15u:goto L0040ed15;
case 0x0040ed1bu:goto L0040ed1b;
case 0x0040ed21u:goto L0040ed21;
case 0x0040ed27u:goto L0040ed27;
case 0x0040ed29u:goto L0040ed29;
case 0x0040ed2bu:goto L0040ed2b;
case 0x0040ed2du:goto L0040ed2d;
case 0x0040ed31u:goto L0040ed31;
case 0x0040ed34u:goto L0040ed34;
case 0x0040ed37u:goto L0040ed37;
case 0x0040ed3bu:goto L0040ed3b;
case 0x0040ed3du:goto L0040ed3d;
case 0x0040ed41u:goto L0040ed41;
case 0x0040ed43u:goto L0040ed43;
case 0x0040ed4bu:goto L0040ed4b;
case 0x0040ed4du:goto L0040ed4d;
case 0x0040ed4fu:goto L0040ed4f;
case 0x0040ed53u:goto L0040ed53;
case 0x0040ed57u:goto L0040ed57;
case 0x0040ed59u:goto L0040ed59;
case 0x0040ed5bu:goto L0040ed5b;
case 0x0040ed5fu:goto L0040ed5f;
case 0x0040ed65u:goto L0040ed65;
case 0x0040ed67u:goto L0040ed67;
case 0x0040ed6bu:goto L0040ed6b;
case 0x0040ed6fu:goto L0040ed6f;
case 0x0040ed71u:goto L0040ed71;
case 0x0040ed72u:goto L0040ed72;
case 0x0040ed74u:goto L0040ed74;
case 0x0040ed79u:goto L0040ed79;
case 0x0040ed7bu:goto L0040ed7b;
case 0x0040ed7cu:goto L0040ed7c;
case 0x0040ed80u:goto L0040ed80;
case 0x0040ed85u:goto L0040ed85;
case 0x0040ed87u:goto L0040ed87;
case 0x0040ed8bu:goto L0040ed8b;
case 0x0040ed8du:goto L0040ed8d;
case 0x0040ed92u:goto L0040ed92;
case 0x0040ed95u:goto L0040ed95;
case 0x0040ed99u:goto L0040ed99;
case 0x0040ed9du:goto L0040ed9d;
case 0x0040eda0u:goto L0040eda0;
case 0x0040eda5u:goto L0040eda5;
case 0x0040edabu:goto L0040edab;
case 0x0040edb1u:goto L0040edb1;
case 0x0040edb3u:goto L0040edb3;
case 0x0040edb7u:goto L0040edb7;
case 0x0040edbbu:goto L0040edbb;
case 0x0040edbfu:goto L0040edbf;
case 0x0040edc5u:goto L0040edc5;
case 0x0040edc7u:goto L0040edc7;
case 0x0040edc9u:goto L0040edc9;
case 0x0040edccu:goto L0040edcc;
case 0x0040edcfu:goto L0040edcf;
case 0x0040edd2u:goto L0040edd2;
case 0x0040edd5u:goto L0040edd5;
case 0x0040edd8u:goto L0040edd8;
case 0x0040eddau:goto L0040edda;
case 0x0040eddeu:goto L0040edde;
case 0x0040ede2u:goto L0040ede2;
case 0x0040ede5u:goto L0040ede5;
case 0x0040ede7u:goto L0040ede7;
case 0x0040edebu:goto L0040edeb;
case 0x0040edeeu:goto L0040edee;
case 0x0040edf1u:goto L0040edf1;
case 0x0040edf4u:goto L0040edf4;
case 0x0040edf7u:goto L0040edf7;
case 0x0040edf9u:goto L0040edf9;
case 0x0040edfcu:goto L0040edfc;
case 0x0040edffu:goto L0040edff;
case 0x0040ee06u:goto L0040ee06;
case 0x0040ee0du:goto L0040ee0d;
case 0x0040ee11u:goto L0040ee11;
case 0x0040ee18u:goto L0040ee18;
case 0x0040ee1fu:goto L0040ee1f;
case 0x0040ee22u:goto L0040ee22;
case 0x0040ee24u:goto L0040ee24;
case 0x0040ee27u:goto L0040ee27;
case 0x0040ee29u:goto L0040ee29;
case 0x0040ee2du:goto L0040ee2d;
case 0x0040ee31u:goto L0040ee31;
case 0x0040ee34u:goto L0040ee34;
case 0x0040ee36u:goto L0040ee36;
case 0x0040ee3au:goto L0040ee3a;
case 0x0040ee3du:goto L0040ee3d;
case 0x0040ee40u:goto L0040ee40;
case 0x0040ee45u:goto L0040ee45;
case 0x0040ee48u:goto L0040ee48;
case 0x0040ee4au:goto L0040ee4a;
case 0x0040ee4du:goto L0040ee4d;
case 0x0040ee50u:goto L0040ee50;
case 0x0040ee56u:goto L0040ee56;
case 0x0040ee59u:goto L0040ee59;
case 0x0040ee5au:goto L0040ee5a;
case 0x0040ee5cu:goto L0040ee5c;
case 0x0040ee60u:goto L0040ee60;
case 0x0040ee61u:goto L0040ee61;
case 0x0040ee64u:goto L0040ee64;
case 0x0040ee68u:goto L0040ee68;
case 0x0040ee6eu:goto L0040ee6e;
case 0x0040ee6fu:goto L0040ee6f;
case 0x0040ee70u:goto L0040ee70;
case 0x0040ee72u:goto L0040ee72;
case 0x0040ee77u:goto L0040ee77;
case 0x0040ee7bu:goto L0040ee7b;
case 0x0040ee7cu:goto L0040ee7c;
case 0x0040ee7eu:goto L0040ee7e;
case 0x0040ee84u:goto L0040ee84;
case 0x0040ee89u:goto L0040ee89;
case 0x0040ee90u:goto L0040ee90;
case 0x0040ee97u:goto L0040ee97;
case 0x0040ee9bu:goto L0040ee9b;
case 0x0040eea2u:goto L0040eea2;
case 0x0040eea9u:goto L0040eea9;
case 0x0040eeacu:goto L0040eeac;
case 0x0040eeb0u:goto L0040eeb0;
case 0x0040eeb8u:goto L0040eeb8;
case 0x0040eebcu:goto L0040eebc;
case 0x0040eec0u:goto L0040eec0;
case 0x0040eec4u:goto L0040eec4;
case 0x0040eec8u:goto L0040eec8;
case 0x0040eeccu:goto L0040eecc;
case 0x0040eeceu:goto L0040eece;
case 0x0040eed3u:goto L0040eed3;
case 0x0040eed7u:goto L0040eed7;
case 0x0040eedbu:goto L0040eedb;
case 0x0040eedfu:goto L0040eedf;
case 0x0040eee5u:goto L0040eee5;
case 0x0040eeeau:goto L0040eeea;
case 0x0040eef0u:goto L0040eef0;
case 0x0040eef4u:goto L0040eef4;
case 0x0040eef6u:goto L0040eef6;
case 0x0040eefcu:goto L0040eefc;
case 0x0040eeffu:goto L0040eeff;
case 0x0040ef05u:goto L0040ef05;
case 0x0040ef09u:goto L0040ef09;
case 0x0040ef0du:goto L0040ef0d;
case 0x0040ef11u:goto L0040ef11;
case 0x0040ef15u:goto L0040ef15;
case 0x0040ef18u:goto L0040ef18;
case 0x0040ef1au:goto L0040ef1a;
case 0x0040ef1du:goto L0040ef1d;
case 0x0040ef21u:goto L0040ef21;
case 0x0040ef23u:goto L0040ef23;
case 0x0040ef25u:goto L0040ef25;
case 0x0040ef29u:goto L0040ef29;
case 0x0040ef2cu:goto L0040ef2c;
case 0x0040ef2fu:goto L0040ef2f;
case 0x0040ef32u:goto L0040ef32;
case 0x0040ef35u:goto L0040ef35;
case 0x0040ef39u:goto L0040ef39;
case 0x0040ef3cu:goto L0040ef3c;
case 0x0040ef40u:goto L0040ef40;
case 0x0040ef43u:goto L0040ef43;
case 0x0040ef46u:goto L0040ef46;
case 0x0040ef4au:goto L0040ef4a;
case 0x0040ef4eu:goto L0040ef4e;
case 0x0040ef51u:goto L0040ef51;
case 0x0040ef54u:goto L0040ef54;
case 0x0040ef56u:goto L0040ef56;
case 0x0040ef58u:goto L0040ef58;
case 0x0040ef5cu:goto L0040ef5c;
case 0x0040ef60u:goto L0040ef60;
case 0x0040ef64u:goto L0040ef64;
case 0x0040ef66u:goto L0040ef66;
case 0x0040ef68u:goto L0040ef68;
case 0x0040ef6du:goto L0040ef6d;
case 0x0040ef70u:goto L0040ef70;
case 0x0040ef72u:goto L0040ef72;
case 0x0040ef75u:goto L0040ef75;
case 0x0040ef77u:goto L0040ef77;
case 0x0040ef7bu:goto L0040ef7b;
case 0x0040ef7fu:goto L0040ef7f;
case 0x0040ef82u:goto L0040ef82;
case 0x0040ef84u:goto L0040ef84;
case 0x0040ef88u:goto L0040ef88;
case 0x0040ef8bu:goto L0040ef8b;
case 0x0040ef8eu:goto L0040ef8e;
case 0x0040ef91u:goto L0040ef91;
case 0x0040ef94u:goto L0040ef94;
case 0x0040ef96u:goto L0040ef96;
case 0x0040ef99u:goto L0040ef99;
case 0x0040ef9cu:goto L0040ef9c;
case 0x0040efa2u:goto L0040efa2;
case 0x0040efa5u:goto L0040efa5;
case 0x0040efa6u:goto L0040efa6;
case 0x0040efa8u:goto L0040efa8;
case 0x0040efacu:goto L0040efac;
case 0x0040efadu:goto L0040efad;
case 0x0040efaeu:goto L0040efae;
case 0x0040efafu:goto L0040efaf;
case 0x0040efb1u:goto L0040efb1;
case 0x0040efb6u:goto L0040efb6;
case 0x0040efb7u:goto L0040efb7;
case 0x0040efb9u:goto L0040efb9;
case 0x0040efbfu:goto L0040efbf;
case 0x0040efc4u:goto L0040efc4;
case 0x0040efc7u:goto L0040efc7;
case 0x0040efc8u:goto L0040efc8;
case 0x0040efcbu:goto L0040efcb;
case 0x0040efd1u:goto L0040efd1;
case 0x0040efd5u:goto L0040efd5;
case 0x0040efd6u:goto L0040efd6;
case 0x0040efd9u:goto L0040efd9;
case 0x0040efddu:goto L0040efdd;
case 0x0040efe3u:goto L0040efe3;
case 0x0040efe7u:goto L0040efe7;
case 0x0040efebu:goto L0040efeb;
case 0x0040efefu:goto L0040efef;
case 0x0040eff0u:goto L0040eff0;
case 0x0040eff2u:goto L0040eff2;
case 0x0040eff6u:goto L0040eff6;
case 0x0040effcu:goto L0040effc;
default:full_stop(cpu.eip,"instruction address not in static map");return n;}
L0040e000:{ /* inc esp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e000u,"\x44",1),0)){
if(full_patch_step(0x0040e000u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e001u;
setreg(4,4,incdec(0,getreg(4,4),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e001;
}
L0040e001:{ /* and al, 0x28 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e001u,"\x24\x28",2),0)){
if(full_patch_step(0x0040e001u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e003u;
uint32_t a=getreg(1,0),b=0x00000028u;
uint32_t r=ALU(4,a,b,1);
setreg(1,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e003;
}
L0040e003:{ /* mov dword ptr [edi + 8], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e003u,"\x89\x6f\x08",3),0)){
if(full_patch_step(0x0040e003u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e006u;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e006;
}
L0040e006:{ /* mov dword ptr [edi + 0x28], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e006u,"\x89\x6f\x28",3),0)){
if(full_patch_step(0x0040e006u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e009u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e009;
}
L0040e009:{ /* mov dword ptr [edi + 0x48], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e009u,"\x89\x6f\x48",3),0)){
if(full_patch_step(0x0040e009u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e00cu;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e00c;
}
L0040e00c:{ /* mov dword ptr [edi + 0x68], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e00cu,"\x89\x6f\x68",3),0)){
if(full_patch_step(0x0040e00cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e00fu;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e00f;
}
L0040e00f:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e00fu,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e00fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e015u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e00fu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e015;
}
L0040e015:{ /* fst dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e015u,"\xd9\x54\x24\x14",4),0)){
if(full_patch_step(0x0040e015u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e019u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xd9,0x0040e015u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e019;
}
L0040e019:{ /* fst dword ptr [edi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e019u,"\xd9\x17",2),0)){
if(full_patch_step(0x0040e019u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e01bu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[7]*1u);
fpu(0xd9,0x0040e019u,0,2,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e01b;
}
L0040e01b:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e01bu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e01bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e01du;
fpu(0xd9,0x0040e01bu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e01d;
}
L0040e01d:{ /* fstp dword ptr [edi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e01du,"\xd9\x5f\x04",3),0)){
if(full_patch_step(0x0040e01du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e020u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[7]*1u);
fpu(0xd9,0x0040e01du,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e020;
}
L0040e020:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e020u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e020u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e022u;
fpu(0xd9,0x0040e020u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e022;
}
L0040e022:{ /* fadd dword ptr [esp + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e022u,"\xd8\x44\x24\x24",4),0)){
if(full_patch_step(0x0040e022u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e026u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
fpu(0xd8,0x0040e022u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e026;
}
L0040e026:{ /* fst dword ptr [esp + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e026u,"\xd9\x54\x24\x24",4),0)){
if(full_patch_step(0x0040e026u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e02au;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
fpu(0xd9,0x0040e026u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e02a;
}
L0040e02a:{ /* fstp dword ptr [edi + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e02au,"\xd9\x5f\x20",3),0)){
if(full_patch_step(0x0040e02au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e02du;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[7]*1u);
fpu(0xd9,0x0040e02au,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e02d;
}
L0040e02d:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e02du,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e02du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e02fu;
fpu(0xd9,0x0040e02du,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e02f;
}
L0040e02f:{ /* mov ecx, dword ptr [esp + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e02fu,"\x8b\x4c\x24\x24",4),0)){
if(full_patch_step(0x0040e02fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e033u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e033;
}
L0040e033:{ /* fstp dword ptr [edi + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e033u,"\xd9\x5f\x24",3),0)){
if(full_patch_step(0x0040e033u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e036u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[7]*1u);
fpu(0xd9,0x0040e033u,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e036;
}
L0040e036:{ /* mov dword ptr [edi + 0x60], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e036u,"\x89\x4f\x60",3),0)){
if(full_patch_step(0x0040e036u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e039u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e039;
}
L0040e039:{ /* fstp dword ptr [edi + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e039u,"\xd9\x5f\x40",3),0)){
if(full_patch_step(0x0040e039u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e03cu;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[7]*1u);
fpu(0xd9,0x0040e039u,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e03c;
}
L0040e03c:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e03cu,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e03cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e03eu;
fpu(0xde,0x0040e03cu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e03e;
}
L0040e03e:{ /* fst dword ptr [edi + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e03eu,"\xd9\x57\x44",3),0)){
if(full_patch_step(0x0040e03eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e041u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[7]*1u);
fpu(0xd9,0x0040e03eu,1,2,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e041;
}
L0040e041:{ /* fstp dword ptr [edi + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e041u,"\xd9\x5f\x64",3),0)){
if(full_patch_step(0x0040e041u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e044u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[7]*1u);
fpu(0xd9,0x0040e041u,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e044;
}
L0040e044:{ /* mov edx, dword ptr [0x48bbc4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e044u,"\x8b\x15\xc4\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e044u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e04au;
uint32_t ea=(uint32_t)(0x0048bbc4u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e04a;
}
L0040e04a:{ /* mov eax, dword ptr [0x48bbc0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e04au,"\xa1\xc0\xbb\x48\x00",5),0)){
if(full_patch_step(0x0040e04au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e04fu;
uint32_t ea=(uint32_t)(0x0048bbc0u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e04f;
}
L0040e04f:{ /* mov ecx, dword ptr [0x48bbbc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e04fu,"\x8b\x0d\xbc\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e04fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e055u;
uint32_t ea=(uint32_t)(0x0048bbbcu);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e055;
}
L0040e055:{ /* push edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e055u,"\x52",1),0)){
if(full_patch_step(0x0040e055u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e056u;
uint32_t v=getreg(4,2);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e056;
}
L0040e056:{ /* mov edx, dword ptr [0x48bbb8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e056u,"\x8b\x15\xb8\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e056u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e05cu;
uint32_t ea=(uint32_t)(0x0048bbb8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e05c;
}
L0040e05c:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e05cu,"\x50",1),0)){
if(full_patch_step(0x0040e05cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e05du;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e05d;
}
L0040e05d:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e05du,"\x51",1),0)){
if(full_patch_step(0x0040e05du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e05eu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e05e;
}
L0040e05e:{ /* push edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e05eu,"\x52",1),0)){
if(full_patch_step(0x0040e05eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e05fu;
uint32_t v=getreg(4,2);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e05f;
}
L0040e05f:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e05fu,"\x57",1),0)){
if(full_patch_step(0x0040e05fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e060u;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e060;
}
L0040e060:{ /* call 0x403310 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e060u,"\xe8\xab\x52\xff\xff",5),0)){
if(full_patch_step(0x0040e060u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e065u;
uint32_t target=0x00403310u;
push32(0x0040e065u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e065:{ /* push 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e065u,"\x68\x00\x00\x80\x3f",5),0)){
if(full_patch_step(0x0040e065u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e06au;
uint32_t v=0x3f800000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e06a;
}
L0040e06a:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e06au,"\x57",1),0)){
if(full_patch_step(0x0040e06au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e06bu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e06b;
}
L0040e06b:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e06bu,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e06bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e06du;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e06d;
}
L0040e06d:{ /* call 0x403390 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e06du,"\xe8\x1e\x53\xff\xff",5),0)){
if(full_patch_step(0x0040e06du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e072u;
uint32_t target=0x00403390u;
push32(0x0040e072u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e072:{ /* mov eax, dword ptr [esp + 0xcc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e072u,"\x8b\x84\x24\xcc\x00\x00\x00",7),0)){
if(full_patch_step(0x0040e072u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e079u;
uint32_t ea=(uint32_t)(0x000000ccu+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e079;
}
L0040e079:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e079u,"\x55",1),0)){
if(full_patch_step(0x0040e079u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e07au;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e07a;
}
L0040e07a:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e07au,"\x50",1),0)){
if(full_patch_step(0x0040e07au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e07bu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e07b;
}
L0040e07b:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e07bu,"\x57",1),0)){
if(full_patch_step(0x0040e07bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e07cu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e07c;
}
L0040e07c:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e07cu,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e07cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e07eu;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e07e;
}
L0040e07e:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e07eu,"\xe8\xdd\x52\xff\xff",5),0)){
if(full_patch_step(0x0040e07eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e083u;
uint32_t target=0x00403360u;
push32(0x0040e083u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e083:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e083u,"\x56",1),0)){
if(full_patch_step(0x0040e083u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e084u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e084;
}
L0040e084:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e084u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e084u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e086u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e086;
}
L0040e086:{ /* mov dword ptr [esi + 0x100], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e086u,"\x89\x9e\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e086u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e08cu;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e08c;
}
L0040e08c:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e08cu,"\xe8\xff\x19\x00\x00",5),0)){
if(full_patch_step(0x0040e08cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e091u;
uint32_t target=0x0040fa90u;
push32(0x0040e091u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e091:{ /* mov ecx, dword ptr [0x48bbd4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e091u,"\x8b\x0d\xd4\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e091u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e097u;
uint32_t ea=(uint32_t)(0x0048bbd4u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e097;
}
L0040e097:{ /* mov edx, dword ptr [esp + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e097u,"\x8b\x54\x24\x64",4),0)){
if(full_patch_step(0x0040e097u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e09bu;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e09b;
}
L0040e09b:{ /* mov ebx, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e09bu,"\x8b\x1d\xe8\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e09bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0a1u;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,3,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0a1;
}
L0040e0a1:{ /* add ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0a1u,"\x03\xca",2),0)){
if(full_patch_step(0x0040e0a1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0a3u;
uint32_t a=getreg(4,1),b=getreg(4,2);
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0a3;
}
L0040e0a3:{ /* add esp, 0x38 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0a3u,"\x83\xc4\x38",3),0)){
if(full_patch_step(0x0040e0a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0a6u;
uint32_t a=getreg(4,4),b=0x00000038u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0a6;
}
L0040e0a6:{ /* mov dword ptr [esp + 0x20], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0a6u,"\x89\x4c\x24\x20",4),0)){
if(full_patch_step(0x0040e0a6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0aau;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0aa;
}
L0040e0aa:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0aau,"\xe8\x41\x1a\x00\x00",5),0)){
if(full_patch_step(0x0040e0aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0afu;
uint32_t target=0x0040faf0u;
push32(0x0040e0afu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e0af:{ /* fild dword ptr [0x48bc14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0afu,"\xdb\x05\x14\xbc\x48\x00",6),0)){
if(full_patch_step(0x0040e0afu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0b5u;
uint32_t ea=(uint32_t)(0x0048bc14u);
fpu(0xdb,0x0040e0afu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0b5;
}
L0040e0b5:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0b5u,"\x55",1),0)){
if(full_patch_step(0x0040e0b5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0b6u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0b6;
}
L0040e0b6:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0b6u,"\x51",1),0)){
if(full_patch_step(0x0040e0b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0b7u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0b7;
}
L0040e0b7:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0b7u,"\x8b\xf8",2),0)){
if(full_patch_step(0x0040e0b7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0b9u;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0b9;
}
L0040e0b9:{ /* mov eax, dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0b9u,"\x8b\x44\x24\x1c",4),0)){
if(full_patch_step(0x0040e0b9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0bdu;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0bd;
}
L0040e0bd:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0bdu,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e0bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0c0u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e0bdu,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0c0;
}
L0040e0c0:{ /* fild dword ptr [0x48bc10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0c0u,"\xdb\x05\x10\xbc\x48\x00",6),0)){
if(full_patch_step(0x0040e0c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0c6u;
uint32_t ea=(uint32_t)(0x0048bc10u);
fpu(0xdb,0x0040e0c0u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0c6;
}
L0040e0c6:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0c6u,"\x51",1),0)){
if(full_patch_step(0x0040e0c6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0c7u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0c7;
}
L0040e0c7:{ /* lea esi, [edi + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0c7u,"\x8d\xb7\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e0c7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0cdu;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[7]*1u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0cd;
}
L0040e0cd:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0cdu,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e0cdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0d0u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e0cdu,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0d0;
}
L0040e0d0:{ /* fild dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0d0u,"\xdb\x44\x24\x2c",4),0)){
if(full_patch_step(0x0040e0d0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0d4u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xdb,0x0040e0d0u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0d4;
}
L0040e0d4:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0d4u,"\x51",1),0)){
if(full_patch_step(0x0040e0d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0d5u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0d5;
}
L0040e0d5:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0d5u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e0d5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0dbu;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e0d5u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0db;
}
L0040e0db:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0dbu,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e0dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0deu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e0dbu,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0de;
}
L0040e0de:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0deu,"\x50",1),0)){
if(full_patch_step(0x0040e0deu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0dfu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0df;
}
L0040e0df:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0dfu,"\x56",1),0)){
if(full_patch_step(0x0040e0dfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0e0u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0e0;
}
L0040e0e0:{ /* call 0x4032c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0e0u,"\xe8\xdb\x51\xff\xff",5),0)){
if(full_patch_step(0x0040e0e0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0e5u;
uint32_t target=0x004032c0u;
push32(0x0040e0e5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e0e5:{ /* mov ecx, dword ptr [0x48bc0c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0e5u,"\x8b\x0d\x0c\xbc\x48\x00",6),0)){
if(full_patch_step(0x0040e0e5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0ebu;
uint32_t ea=(uint32_t)(0x0048bc0cu);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0eb;
}
L0040e0eb:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0ebu,"\x51",1),0)){
if(full_patch_step(0x0040e0ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0ecu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0ec;
}
L0040e0ec:{ /* mov edx, dword ptr [0x48bc08] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0ecu,"\x8b\x15\x08\xbc\x48\x00",6),0)){
if(full_patch_step(0x0040e0ecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0f2u;
uint32_t ea=(uint32_t)(0x0048bc08u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0f2;
}
L0040e0f2:{ /* mov eax, dword ptr [0x48bc04] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0f2u,"\xa1\x04\xbc\x48\x00",5),0)){
if(full_patch_step(0x0040e0f2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0f7u;
uint32_t ea=(uint32_t)(0x0048bc04u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0f7;
}
L0040e0f7:{ /* mov ecx, dword ptr [0x48bc00] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0f7u,"\x8b\x0d\x00\xbc\x48\x00",6),0)){
if(full_patch_step(0x0040e0f7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0fdu;
uint32_t ea=(uint32_t)(0x0048bc00u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0fd;
}
L0040e0fd:{ /* push edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0fdu,"\x52",1),0)){
if(full_patch_step(0x0040e0fdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0feu;
uint32_t v=getreg(4,2);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0fe;
}
L0040e0fe:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0feu,"\x50",1),0)){
if(full_patch_step(0x0040e0feu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e0ffu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e0ff;
}
L0040e0ff:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e0ffu,"\x51",1),0)){
if(full_patch_step(0x0040e0ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e100u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e100;
}
L0040e100:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e100u,"\x56",1),0)){
if(full_patch_step(0x0040e100u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e101u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e101;
}
L0040e101:{ /* call 0x403310 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e101u,"\xe8\x0a\x52\xff\xff",5),0)){
if(full_patch_step(0x0040e101u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e106u;
uint32_t target=0x00403310u;
push32(0x0040e106u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e106:{ /* push 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e106u,"\x68\x00\x00\x80\x3f",5),0)){
if(full_patch_step(0x0040e106u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e10bu;
uint32_t v=0x3f800000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e10b;
}
L0040e10b:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e10bu,"\x56",1),0)){
if(full_patch_step(0x0040e10bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e10cu;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e10c;
}
L0040e10c:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e10cu,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e10cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e10eu;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e10e;
}
L0040e10e:{ /* call 0x403390 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e10eu,"\xe8\x7d\x52\xff\xff",5),0)){
if(full_patch_step(0x0040e10eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e113u;
uint32_t target=0x00403390u;
push32(0x0040e113u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e113:{ /* mov edx, dword ptr [esp + 0xe4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e113u,"\x8b\x94\x24\xe4\x00\x00\x00",7),0)){
if(full_patch_step(0x0040e113u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e11au;
uint32_t ea=(uint32_t)(0x000000e4u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e11a;
}
L0040e11a:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e11au,"\x55",1),0)){
if(full_patch_step(0x0040e11au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e11bu;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e11b;
}
L0040e11b:{ /* push edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e11bu,"\x52",1),0)){
if(full_patch_step(0x0040e11bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e11cu;
uint32_t v=getreg(4,2);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e11c;
}
L0040e11c:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e11cu,"\x56",1),0)){
if(full_patch_step(0x0040e11cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e11du;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e11d;
}
L0040e11d:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e11du,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e11du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e11fu;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e11f;
}
L0040e11f:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e11fu,"\xe8\x3c\x52\xff\xff",5),0)){
if(full_patch_step(0x0040e11fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e124u;
uint32_t target=0x00403360u;
push32(0x0040e124u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e124:{ /* add esp, 0x48 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e124u,"\x83\xc4\x48",3),0)){
if(full_patch_step(0x0040e124u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e127u;
uint32_t a=getreg(4,4),b=0x00000048u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e127;
}
L0040e127:{ /* mov dword ptr [edi + 0x100], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e127u,"\x89\x9f\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e127u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e12du;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e12d;
}
L0040e12d:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e12du,"\x57",1),0)){
if(full_patch_step(0x0040e12du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e12eu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e12e;
}
L0040e12e:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e12eu,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e12eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e130u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e130;
}
L0040e130:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e130u,"\xe8\x5b\x19\x00\x00",5),0)){
if(full_patch_step(0x0040e130u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e135u;
uint32_t target=0x0040fa90u;
push32(0x0040e135u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e135:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e135u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0040e135u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e138u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e138;
}
L0040e138:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e138u,"\x5f",1),0)){
if(full_patch_step(0x0040e138u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e139u;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e139;
}
L0040e139:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e139u,"\x5e",1),0)){
if(full_patch_step(0x0040e139u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e13au;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e13a;
}
L0040e13a:{ /* pop ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e13au,"\x5d",1),0)){
if(full_patch_step(0x0040e13au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e13bu;
uint32_t v=pop32();setreg(4,5,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e13b;
}
L0040e13b:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e13bu,"\x5b",1),0)){
if(full_patch_step(0x0040e13bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e13cu;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e13c;
}
L0040e13c:{ /* add esp, 0x94 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e13cu,"\x81\xc4\x94\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e13cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e142u;
uint32_t a=getreg(4,4),b=0x00000094u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e142;
}
L0040e142:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e142u,"\xc3",1),0)){
if(full_patch_step(0x0040e142u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e143u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0040e000u)goto dispatch;return n;
}
L0040e143:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e143u,"\x90",1),0)){
if(full_patch_step(0x0040e143u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e144u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e144;
}
L0040e144:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e144u,"\x90",1),0)){
if(full_patch_step(0x0040e144u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e145u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e145;
}
L0040e145:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e145u,"\x90",1),0)){
if(full_patch_step(0x0040e145u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e146u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e146;
}
L0040e146:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e146u,"\x90",1),0)){
if(full_patch_step(0x0040e146u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e147u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e147;
}
L0040e147:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e147u,"\x90",1),0)){
if(full_patch_step(0x0040e147u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e148u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e148;
}
L0040e148:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e148u,"\x90",1),0)){
if(full_patch_step(0x0040e148u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e149u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e149;
}
L0040e149:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e149u,"\x90",1),0)){
if(full_patch_step(0x0040e149u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e14au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e14a;
}
L0040e14a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e14au,"\x90",1),0)){
if(full_patch_step(0x0040e14au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e14bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e14b;
}
L0040e14b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e14bu,"\x90",1),0)){
if(full_patch_step(0x0040e14bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e14cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e14c;
}
L0040e14c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e14cu,"\x90",1),0)){
if(full_patch_step(0x0040e14cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e14du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e14d;
}
L0040e14d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e14du,"\x90",1),0)){
if(full_patch_step(0x0040e14du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e14eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e14e;
}
L0040e14e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e14eu,"\x90",1),0)){
if(full_patch_step(0x0040e14eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e14fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e14f;
}
L0040e14f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e14fu,"\x90",1),0)){
if(full_patch_step(0x0040e14fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e150u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e150;
}
L0040e150:{ /* mov ecx, dword ptr [esp + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e150u,"\x8b\x4c\x24\x04",4),0)){
if(full_patch_step(0x0040e150u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e154u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e154;
}
L0040e154:{ /* sub esp, 0xc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e154u,"\x83\xec\x0c",3),0)){
if(full_patch_step(0x0040e154u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e157u;
uint32_t a=getreg(4,4),b=0x0000000cu;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e157;
}
L0040e157:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e157u,"\x53",1),0)){
if(full_patch_step(0x0040e157u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e158u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e158;
}
L0040e158:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e158u,"\x56",1),0)){
if(full_patch_step(0x0040e158u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e159u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e159;
}
L0040e159:{ /* mov esi, dword ptr [ecx + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e159u,"\x8b\x71\x0c",3),0)){
if(full_patch_step(0x0040e159u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e15cu;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[1]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e15c;
}
L0040e15c:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e15cu,"\x57",1),0)){
if(full_patch_step(0x0040e15cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e15du;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e15d;
}
L0040e15d:{ /* cmp esi, -1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e15du,"\x83\xfe\xff",3),0)){
if(full_patch_step(0x0040e15du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e160u;
uint32_t a=getreg(4,6),b=0xffffffffu;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e160;
}
L0040e160:{ /* je 0x40e2fa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e160u,"\x0f\x84\x94\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e160u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e166u;
if(cond(4))cpu.eip=0x0040e2fau;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e2fau)goto L0040e2fa;
goto L0040e166;
}
L0040e166:{ /* mov edi, dword ptr [ecx + 0xa8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e166u,"\x8b\xb9\xa8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e166u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e16cu;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[1]*1u);
setreg(4,7,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e16c;
}
L0040e16c:{ /* mov eax, 0x80808081 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e16cu,"\xb8\x81\x80\x80\x80",5),0)){
if(full_patch_step(0x0040e16cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e171u;
setreg(4,0,0x80808081u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e171;
}
L0040e171:{ /* imul edi, dword ptr [ecx + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e171u,"\x0f\xaf\x79\x14",4),0)){
if(full_patch_step(0x0040e171u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e175u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[1]*1u);
int64_t a=(int32_t)(getreg(4,7)),b=(int32_t)(rdm(4,ea));int64_t p=a*b;
setreg(4,7,(uint32_t)p);
cpu.CF=cpu.OF=(p!=(int32_t)p);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e175;
}
L0040e175:{ /* imul edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e175u,"\xf7\xef",2),0)){
if(full_patch_step(0x0040e175u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e177u;
full_muldiv(1,5,getreg(4,7),4,0x0040e175u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e177;
}
L0040e177:{ /* add edx, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e177u,"\x03\xd7",2),0)){
if(full_patch_step(0x0040e177u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e179u;
uint32_t a=getreg(4,2),b=getreg(4,7);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e179;
}
L0040e179:{ /* sar edx, 7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e179u,"\xc1\xfa\x07",3),0)){
if(full_patch_step(0x0040e179u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e17cu;
setreg(4,2,shiftop(7,getreg(4,2),0x00000007u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e17c;
}
L0040e17c:{ /* mov eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e17cu,"\x8b\xc2",2),0)){
if(full_patch_step(0x0040e17cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e17eu;
setreg(4,0,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e17e;
}
L0040e17e:{ /* shr eax, 0x1f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e17eu,"\xc1\xe8\x1f",3),0)){
if(full_patch_step(0x0040e17eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e181u;
setreg(4,0,shiftop(5,getreg(4,0),0x0000001fu,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e181;
}
L0040e181:{ /* add edx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e181u,"\x03\xd0",2),0)){
if(full_patch_step(0x0040e181u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e183u;
uint32_t a=getreg(4,2),b=getreg(4,0);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e183;
}
L0040e183:{ /* mov ebx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e183u,"\x8b\xda",2),0)){
if(full_patch_step(0x0040e183u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e185u;
setreg(4,3,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e185;
}
L0040e185:{ /* je 0x40e2fa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e185u,"\x0f\x84\x6f\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e185u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e18bu;
if(cond(4))cpu.eip=0x0040e2fau;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e2fau)goto L0040e2fa;
goto L0040e18b;
}
L0040e18b:{ /* mov eax, dword ptr [ecx + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e18bu,"\x8b\x41\x04",3),0)){
if(full_patch_step(0x0040e18bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e18eu;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[1]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e18e;
}
L0040e18e:{ /* mov edx, dword ptr [esi*8 + 0x48c680] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e18eu,"\x8b\x14\xf5\x80\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e18eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e195u;
uint32_t ea=(uint32_t)(0x0048c680u+cpu.r[6]*8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e195;
}
L0040e195:{ /* mov edi, dword ptr [ecx + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e195u,"\x8b\x79\x38",3),0)){
if(full_patch_step(0x0040e195u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e198u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[1]*1u);
setreg(4,7,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e198;
}
L0040e198:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e198u,"\x55",1),0)){
if(full_patch_step(0x0040e198u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e199u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e199;
}
L0040e199:{ /* shl eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e199u,"\xc1\xe0\x03",3),0)){
if(full_patch_step(0x0040e199u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e19cu;
setreg(4,0,shiftop(4,getreg(4,0),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e19c;
}
L0040e19c:{ /* mov ecx, dword ptr [esi*8 + 0x48c684] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e19cu,"\x8b\x0c\xf5\x84\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e19cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1a3u;
uint32_t ea=(uint32_t)(0x0048c684u+cpu.r[6]*8u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1a3;
}
L0040e1a3:{ /* add edx, dword ptr [eax + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1a3u,"\x03\x90\x88\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e1a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1a9u;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[0]*1u);
uint32_t a=getreg(4,2),b=rdm(4,ea);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1a9;
}
L0040e1a9:{ /* add edx, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1a9u,"\x03\xd7",2),0)){
if(full_patch_step(0x0040e1a9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1abu;
uint32_t a=getreg(4,2),b=getreg(4,7);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1ab;
}
L0040e1ab:{ /* mov dword ptr [esp + 0x14], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1abu,"\x89\x54\x24\x14",4),0)){
if(full_patch_step(0x0040e1abu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1afu;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1af;
}
L0040e1af:{ /* mov edx, dword ptr [eax + 0x48bb8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1afu,"\x8b\x90\x8c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e1afu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1b5u;
uint32_t ea=(uint32_t)(0x0048bb8cu+cpu.r[0]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1b5;
}
L0040e1b5:{ /* add ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1b5u,"\x03\xca",2),0)){
if(full_patch_step(0x0040e1b5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1b7u;
uint32_t a=getreg(4,1),b=getreg(4,2);
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1b7;
}
L0040e1b7:{ /* mov edx, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1b7u,"\x8b\x15\xe8\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e1b7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1bdu;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1bd;
}
L0040e1bd:{ /* lea eax, [esi + esi*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1bdu,"\x8d\x04\xb6",3),0)){
if(full_patch_step(0x0040e1bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1c0u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u+cpu.r[6]*4u);
setreg(4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1c0;
}
L0040e1c0:{ /* mov dword ptr [esp + 0x18], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1c0u,"\x89\x4c\x24\x18",4),0)){
if(full_patch_step(0x0040e1c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1c4u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1c4;
}
L0040e1c4:{ /* mov dword ptr [esp + 0x10], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1c4u,"\x89\x54\x24\x10",4),0)){
if(full_patch_step(0x0040e1c4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1c8u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1c8;
}
L0040e1c8:{ /* lea edi, [eax*8 + 0x48c440] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1c8u,"\x8d\x3c\xc5\x40\xc4\x48\x00",7),0)){
if(full_patch_step(0x0040e1c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1cfu;
uint32_t ea=(uint32_t)(0x0048c440u+cpu.r[0]*8u);
setreg(4,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1cf;
}
L0040e1cf:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1cfu,"\xe8\x1c\x19\x00\x00",5),0)){
if(full_patch_step(0x0040e1cfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1d4u;
uint32_t target=0x0040faf0u;
push32(0x0040e1d4u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e1d4:{ /* fild dword ptr [esi*8 + 0x48c624] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1d4u,"\xdb\x04\xf5\x24\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e1d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1dbu;
uint32_t ea=(uint32_t)(0x0048c624u+cpu.r[6]*8u);
fpu(0xdb,0x0040e1d4u,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1db;
}
L0040e1db:{ /* fild dword ptr [esi*8 + 0x48c620] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1dbu,"\xdb\x04\xf5\x20\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e1dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1e2u;
uint32_t ea=(uint32_t)(0x0048c620u+cpu.r[6]*8u);
fpu(0xdb,0x0040e1dbu,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1e2;
}
L0040e1e2:{ /* xor ebp, ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1e2u,"\x33\xed",2),0)){
if(full_patch_step(0x0040e1e2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1e4u;
uint32_t a=getreg(4,5),b=getreg(4,5);
uint32_t r=ALU(6,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1e4;
}
L0040e1e4:{ /* mov dword ptr [eax + 0x88], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1e4u,"\x89\xa8\x88\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e1e4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1eau;
uint32_t ea=(uint32_t)(0x00000088u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1ea;
}
L0040e1ea:{ /* mov dword ptr [eax + 0xa8], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1eau,"\x89\xa8\xa8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e1eau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1f0u;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1f0;
}
L0040e1f0:{ /* fstp dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1f0u,"\xd9\x5c\x24\x20",4),0)){
if(full_patch_step(0x0040e1f0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1f4u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
fpu(0xd9,0x0040e1f0u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1f4;
}
L0040e1f4:{ /* fild dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1f4u,"\xdb\x44\x24\x18",4),0)){
if(full_patch_step(0x0040e1f4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1f8u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
fpu(0xdb,0x0040e1f4u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1f8;
}
L0040e1f8:{ /* mov dword ptr [eax + 0xc8], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1f8u,"\x89\xa8\xc8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e1f8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e1feu;
uint32_t ea=(uint32_t)(0x000000c8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e1fe;
}
L0040e1fe:{ /* mov dword ptr [eax + 0xe8], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e1feu,"\x89\xa8\xe8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e1feu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e204u;
uint32_t ea=(uint32_t)(0x000000e8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e204;
}
L0040e204:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e204u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e204u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e20au;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e204u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e20a;
}
L0040e20a:{ /* fild dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e20au,"\xdb\x44\x24\x14",4),0)){
if(full_patch_step(0x0040e20au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e20eu;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xdb,0x0040e20au,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e20e;
}
L0040e20e:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e20eu,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e20eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e214u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e20eu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e214;
}
L0040e214:{ /* fst dword ptr [eax + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e214u,"\xd9\x90\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e214u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e21au;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[0]*1u);
fpu(0xd9,0x0040e214u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e21a;
}
L0040e21a:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e21au,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e21au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e21cu;
fpu(0xd9,0x0040e21au,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e21c;
}
L0040e21c:{ /* fstp dword ptr [eax + 0x84] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e21cu,"\xd9\x98\x84\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e21cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e222u;
uint32_t ea=(uint32_t)(0x00000084u+cpu.r[0]*1u);
fpu(0xd9,0x0040e21cu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e222;
}
L0040e222:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e222u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e222u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e224u;
fpu(0xd9,0x0040e222u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e224;
}
L0040e224:{ /* fadd dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e224u,"\xd8\x44\x24\x20",4),0)){
if(full_patch_step(0x0040e224u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e228u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
fpu(0xd8,0x0040e224u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e228;
}
L0040e228:{ /* fst dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e228u,"\xd9\x54\x24\x20",4),0)){
if(full_patch_step(0x0040e228u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e22cu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
fpu(0xd9,0x0040e228u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e22c;
}
L0040e22c:{ /* fstp dword ptr [eax + 0xa0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e22cu,"\xd9\x98\xa0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e22cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e232u;
uint32_t ea=(uint32_t)(0x000000a0u+cpu.r[0]*1u);
fpu(0xd9,0x0040e22cu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e232;
}
L0040e232:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e232u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e232u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e234u;
fpu(0xd9,0x0040e232u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e234;
}
L0040e234:{ /* mov ecx, dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e234u,"\x8b\x4c\x24\x20",4),0)){
if(full_patch_step(0x0040e234u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e238u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e238;
}
L0040e238:{ /* fstp dword ptr [eax + 0xa4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e238u,"\xd9\x98\xa4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e238u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e23eu;
uint32_t ea=(uint32_t)(0x000000a4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e238u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e23e;
}
L0040e23e:{ /* mov dword ptr [eax + 0xe0], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e23eu,"\x89\x88\xe0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e23eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e244u;
uint32_t ea=(uint32_t)(0x000000e0u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e244;
}
L0040e244:{ /* fstp dword ptr [eax + 0xc0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e244u,"\xd9\x98\xc0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e244u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e24au;
uint32_t ea=(uint32_t)(0x000000c0u+cpu.r[0]*1u);
fpu(0xd9,0x0040e244u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e24a;
}
L0040e24a:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e24au,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e24au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e24cu;
fpu(0xde,0x0040e24au,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e24c;
}
L0040e24c:{ /* fst dword ptr [eax + 0xc4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e24cu,"\xd9\x90\xc4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e24cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e252u;
uint32_t ea=(uint32_t)(0x000000c4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e24cu,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e252;
}
L0040e252:{ /* fstp dword ptr [eax + 0xe4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e252u,"\xd9\x98\xe4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e252u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e258u;
uint32_t ea=(uint32_t)(0x000000e4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e252u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e258;
}
L0040e258:{ /* fld dword ptr [edi + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e258u,"\xd9\x47\x24",3),0)){
if(full_patch_step(0x0040e258u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e25bu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[7]*1u);
fpu(0xd9,0x0040e258u,1,0,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e25b;
}
L0040e25b:{ /* fld dword ptr [edi + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e25bu,"\xd9\x47\x1c",3),0)){
if(full_patch_step(0x0040e25bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e25eu;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[7]*1u);
fpu(0xd9,0x0040e25bu,1,0,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e25e;
}
L0040e25e:{ /* fld dword ptr [edi + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e25eu,"\xd9\x47\x18",3),0)){
if(full_patch_step(0x0040e25eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e261u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[7]*1u);
fpu(0xd9,0x0040e25eu,1,0,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e261;
}
L0040e261:{ /* mov edx, dword ptr [edi + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e261u,"\x8b\x57\x20",3),0)){
if(full_patch_step(0x0040e261u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e264u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[7]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e264;
}
L0040e264:{ /* fst dword ptr [eax + 0x98] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e264u,"\xd9\x90\x98\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e264u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e26au;
uint32_t ea=(uint32_t)(0x00000098u+cpu.r[0]*1u);
fpu(0xd9,0x0040e264u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e26a;
}
L0040e26a:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e26au,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e26au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e26cu;
fpu(0xd9,0x0040e26au,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e26c;
}
L0040e26c:{ /* mov dword ptr [esp + 0x20], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e26cu,"\x89\x54\x24\x20",4),0)){
if(full_patch_step(0x0040e26cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e270u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e270;
}
L0040e270:{ /* mov edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e270u,"\xba\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040e270u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e275u;
setreg(4,2,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e275;
}
L0040e275:{ /* fstp dword ptr [eax + 0x9c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e275u,"\xd9\x98\x9c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e275u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e27bu;
uint32_t ea=(uint32_t)(0x0000009cu+cpu.r[0]*1u);
fpu(0xd9,0x0040e275u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e27b;
}
L0040e27b:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e27bu,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e27bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e27du;
fpu(0xd9,0x0040e27bu,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e27d;
}
L0040e27d:{ /* fadd dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e27du,"\xd8\x44\x24\x20",4),0)){
if(full_patch_step(0x0040e27du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e281u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
fpu(0xd8,0x0040e27du,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e281;
}
L0040e281:{ /* fst dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e281u,"\xd9\x54\x24\x20",4),0)){
if(full_patch_step(0x0040e281u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e285u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
fpu(0xd9,0x0040e281u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e285;
}
L0040e285:{ /* fstp dword ptr [eax + 0xb8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e285u,"\xd9\x98\xb8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e285u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e28bu;
uint32_t ea=(uint32_t)(0x000000b8u+cpu.r[0]*1u);
fpu(0xd9,0x0040e285u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e28b;
}
L0040e28b:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e28bu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e28bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e28du;
fpu(0xd9,0x0040e28bu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e28d;
}
L0040e28d:{ /* mov ecx, dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e28du,"\x8b\x4c\x24\x20",4),0)){
if(full_patch_step(0x0040e28du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e291u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e291;
}
L0040e291:{ /* fstp dword ptr [eax + 0xbc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e291u,"\xd9\x98\xbc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e291u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e297u;
uint32_t ea=(uint32_t)(0x000000bcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e291u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e297;
}
L0040e297:{ /* mov dword ptr [eax + 0xf8], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e297u,"\x89\x88\xf8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e297u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e29du;
uint32_t ea=(uint32_t)(0x000000f8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e29d;
}
L0040e29d:{ /* lea ecx, [eax + 0x8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e29du,"\x8d\x88\x8c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e29du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2a3u;
uint32_t ea=(uint32_t)(0x0000008cu+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2a3;
}
L0040e2a3:{ /* fstp dword ptr [eax + 0xd8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2a3u,"\xd9\x98\xd8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e2a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2a9u;
uint32_t ea=(uint32_t)(0x000000d8u+cpu.r[0]*1u);
fpu(0xd9,0x0040e2a3u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2a9;
}
L0040e2a9:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2a9u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e2a9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2abu;
fpu(0xde,0x0040e2a9u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2ab;
}
L0040e2ab:{ /* fst dword ptr [eax + 0xdc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2abu,"\xd9\x90\xdc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e2abu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2b1u;
uint32_t ea=(uint32_t)(0x000000dcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e2abu,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2b1;
}
L0040e2b1:{ /* fstp dword ptr [eax + 0xfc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2b1u,"\xd9\x98\xfc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e2b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2b7u;
uint32_t ea=(uint32_t)(0x000000fcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e2b1u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2b7;
}
L0040e2b7:{ /* mov dword ptr [ecx], 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2b7u,"\xc7\x01\x00\x00\x80\x3f",6),0)){
if(full_patch_step(0x0040e2b7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2bdu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,0x3f800000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2bd;
}
L0040e2bd:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2bdu,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040e2bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2c0u;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2c0;
}
L0040e2c0:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2c0u,"\x4a",1),0)){
if(full_patch_step(0x0040e2c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2c1u;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2c1;
}
L0040e2c1:{ /* jne 0x40e2b7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2c1u,"\x75\xf4",2),0)){
if(full_patch_step(0x0040e2c1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2c3u;
if(cond(5))cpu.eip=0x0040e2b7u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e2b7u)goto L0040e2b7;
goto L0040e2c3;
}
L0040e2c3:{ /* shl ebx, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2c3u,"\xc1\xe3\x18",3),0)){
if(full_patch_step(0x0040e2c3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2c6u;
setreg(4,3,shiftop(4,getreg(4,3),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2c6;
}
L0040e2c6:{ /* mov edx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2c6u,"\x8b\xd3",2),0)){
if(full_patch_step(0x0040e2c6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2c8u;
setreg(4,2,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2c8;
}
L0040e2c8:{ /* lea ecx, [eax + 0x94] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2c8u,"\x8d\x88\x94\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e2c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2ceu;
uint32_t ea=(uint32_t)(0x00000094u+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2ce;
}
L0040e2ce:{ /* or edx, 0xffffff */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2ceu,"\x81\xca\xff\xff\xff\x00",6),0)){
if(full_patch_step(0x0040e2ceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2d4u;
uint32_t a=getreg(4,2),b=0x00ffffffu;
uint32_t r=ALU(1,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2d4;
}
L0040e2d4:{ /* mov esi, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2d4u,"\xbe\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040e2d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2d9u;
setreg(4,6,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2d9;
}
L0040e2d9:{ /* mov dword ptr [ecx - 4], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2d9u,"\x89\x51\xfc",3),0)){
if(full_patch_step(0x0040e2d9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2dcu;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2dc;
}
L0040e2dc:{ /* mov dword ptr [ecx], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2dcu,"\x89\x29",2),0)){
if(full_patch_step(0x0040e2dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2deu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2de;
}
L0040e2de:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2deu,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040e2deu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2e1u;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2e1;
}
L0040e2e1:{ /* dec esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2e1u,"\x4e",1),0)){
if(full_patch_step(0x0040e2e1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2e2u;
setreg(4,6,incdec(1,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2e2;
}
L0040e2e2:{ /* jne 0x40e2d9 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2e2u,"\x75\xf5",2),0)){
if(full_patch_step(0x0040e2e2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2e4u;
if(cond(5))cpu.eip=0x0040e2d9u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e2d9u)goto L0040e2d9;
goto L0040e2e4;
}
L0040e2e4:{ /* mov edx, dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2e4u,"\x8b\x54\x24\x10",4),0)){
if(full_patch_step(0x0040e2e4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2e8u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2e8;
}
L0040e2e8:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2e8u,"\x50",1),0)){
if(full_patch_step(0x0040e2e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2e9u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2e9;
}
L0040e2e9:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2e9u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e2e9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2ebu;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2eb;
}
L0040e2eb:{ /* mov dword ptr [eax + 0x100], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2ebu,"\x89\x90\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e2ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2f1u;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2f1;
}
L0040e2f1:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2f1u,"\xe8\x9a\x17\x00\x00",5),0)){
if(full_patch_step(0x0040e2f1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2f6u;
uint32_t target=0x0040fa90u;
push32(0x0040e2f6u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e2f6:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2f6u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0040e2f6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2f9u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2f9;
}
L0040e2f9:{ /* pop ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2f9u,"\x5d",1),0)){
if(full_patch_step(0x0040e2f9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2fau;
uint32_t v=pop32();setreg(4,5,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2fa;
}
L0040e2fa:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2fau,"\x5f",1),0)){
if(full_patch_step(0x0040e2fau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2fbu;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2fb;
}
L0040e2fb:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2fbu,"\x5e",1),0)){
if(full_patch_step(0x0040e2fbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2fcu;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2fc;
}
L0040e2fc:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2fcu,"\x5b",1),0)){
if(full_patch_step(0x0040e2fcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e2fdu;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e2fd;
}
L0040e2fd:{ /* add esp, 0xc */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e2fdu,"\x83\xc4\x0c",3),0)){
if(full_patch_step(0x0040e2fdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e300u;
uint32_t a=getreg(4,4),b=0x0000000cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e300;
}
L0040e300:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e300u,"\xc3",1),0)){
if(full_patch_step(0x0040e300u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e301u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0040e000u)goto dispatch;return n;
}
L0040e301:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e301u,"\x90",1),0)){
if(full_patch_step(0x0040e301u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e302u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e302;
}
L0040e302:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e302u,"\x90",1),0)){
if(full_patch_step(0x0040e302u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e303u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e303;
}
L0040e303:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e303u,"\x90",1),0)){
if(full_patch_step(0x0040e303u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e304u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e304;
}
L0040e304:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e304u,"\x90",1),0)){
if(full_patch_step(0x0040e304u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e305u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e305;
}
L0040e305:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e305u,"\x90",1),0)){
if(full_patch_step(0x0040e305u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e306u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e306;
}
L0040e306:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e306u,"\x90",1),0)){
if(full_patch_step(0x0040e306u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e307u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e307;
}
L0040e307:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e307u,"\x90",1),0)){
if(full_patch_step(0x0040e307u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e308u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e308;
}
L0040e308:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e308u,"\x90",1),0)){
if(full_patch_step(0x0040e308u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e309u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e309;
}
L0040e309:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e309u,"\x90",1),0)){
if(full_patch_step(0x0040e309u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e30au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e30a;
}
L0040e30a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e30au,"\x90",1),0)){
if(full_patch_step(0x0040e30au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e30bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e30b;
}
L0040e30b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e30bu,"\x90",1),0)){
if(full_patch_step(0x0040e30bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e30cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e30c;
}
L0040e30c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e30cu,"\x90",1),0)){
if(full_patch_step(0x0040e30cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e30du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e30d;
}
L0040e30d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e30du,"\x90",1),0)){
if(full_patch_step(0x0040e30du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e30eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e30e;
}
L0040e30e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e30eu,"\x90",1),0)){
if(full_patch_step(0x0040e30eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e30fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e30f;
}
L0040e30f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e30fu,"\x90",1),0)){
if(full_patch_step(0x0040e30fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e310u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e310;
}
L0040e310:{ /* sub esp, 0x24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e310u,"\x83\xec\x24",3),0)){
if(full_patch_step(0x0040e310u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e313u;
uint32_t a=getreg(4,4),b=0x00000024u;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e313;
}
L0040e313:{ /* mov ecx, dword ptr [esp + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e313u,"\x8b\x4c\x24\x28",4),0)){
if(full_patch_step(0x0040e313u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e317u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e317;
}
L0040e317:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e317u,"\x55",1),0)){
if(full_patch_step(0x0040e317u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e318u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e318;
}
L0040e318:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e318u,"\x56",1),0)){
if(full_patch_step(0x0040e318u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e319u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e319;
}
L0040e319:{ /* mov eax, 0x80808081 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e319u,"\xb8\x81\x80\x80\x80",5),0)){
if(full_patch_step(0x0040e319u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e31eu;
setreg(4,0,0x80808081u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e31e;
}
L0040e31e:{ /* mov esi, dword ptr [ecx + 0xc0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e31eu,"\x8b\xb1\xc0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e31eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e324u;
uint32_t ea=(uint32_t)(0x000000c0u+cpu.r[1]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e324;
}
L0040e324:{ /* imul esi, dword ptr [ecx + 0xa8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e324u,"\x0f\xaf\xb1\xa8\x00\x00\x00",7),0)){
if(full_patch_step(0x0040e324u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e32bu;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[1]*1u);
int64_t a=(int32_t)(getreg(4,6)),b=(int32_t)(rdm(4,ea));int64_t p=a*b;
setreg(4,6,(uint32_t)p);
cpu.CF=cpu.OF=(p!=(int32_t)p);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e32b;
}
L0040e32b:{ /* imul esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e32bu,"\xf7\xee",2),0)){
if(full_patch_step(0x0040e32bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e32du;
full_muldiv(1,5,getreg(4,6),4,0x0040e32bu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e32d;
}
L0040e32d:{ /* add edx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e32du,"\x03\xd6",2),0)){
if(full_patch_step(0x0040e32du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e32fu;
uint32_t a=getreg(4,2),b=getreg(4,6);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e32f;
}
L0040e32f:{ /* sar edx, 7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e32fu,"\xc1\xfa\x07",3),0)){
if(full_patch_step(0x0040e32fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e332u;
setreg(4,2,shiftop(7,getreg(4,2),0x00000007u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e332;
}
L0040e332:{ /* mov eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e332u,"\x8b\xc2",2),0)){
if(full_patch_step(0x0040e332u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e334u;
setreg(4,0,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e334;
}
L0040e334:{ /* shr eax, 0x1f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e334u,"\xc1\xe8\x1f",3),0)){
if(full_patch_step(0x0040e334u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e337u;
setreg(4,0,shiftop(5,getreg(4,0),0x0000001fu,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e337;
}
L0040e337:{ /* add edx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e337u,"\x03\xd0",2),0)){
if(full_patch_step(0x0040e337u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e339u;
uint32_t a=getreg(4,2),b=getreg(4,0);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e339;
}
L0040e339:{ /* mov ebp, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e339u,"\x8b\xea",2),0)){
if(full_patch_step(0x0040e339u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e33bu;
setreg(4,5,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e33b;
}
L0040e33b:{ /* mov dword ptr [esp + 0x10], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e33bu,"\x89\x6c\x24\x10",4),0)){
if(full_patch_step(0x0040e33bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e33fu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e33f;
}
L0040e33f:{ /* je 0x40e663 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e33fu,"\x0f\x84\x1e\x03\x00\x00",6),0)){
if(full_patch_step(0x0040e33fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e345u;
if(cond(4))cpu.eip=0x0040e663u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e663u)goto L0040e663;
goto L0040e345;
}
L0040e345:{ /* mov ecx, dword ptr [ecx + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e345u,"\x8b\x49\x04",3),0)){
if(full_patch_step(0x0040e345u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e348u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[1]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e348;
}
L0040e348:{ /* mov esi, dword ptr [0x48c6b0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e348u,"\x8b\x35\xb0\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e348u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e34eu;
uint32_t ea=(uint32_t)(0x0048c6b0u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e34e;
}
L0040e34e:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e34eu,"\x53",1),0)){
if(full_patch_step(0x0040e34eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e34fu;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e34f;
}
L0040e34f:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e34fu,"\x57",1),0)){
if(full_patch_step(0x0040e34fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e350u;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e350;
}
L0040e350:{ /* mov edx, dword ptr [ecx*8 + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e350u,"\x8b\x14\xcd\x88\xbb\x48\x00",7),0)){
if(full_patch_step(0x0040e350u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e357u;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[1]*8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e357;
}
L0040e357:{ /* lea edi, [ecx*8 + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e357u,"\x8d\x3c\xcd\x88\xbb\x48\x00",7),0)){
if(full_patch_step(0x0040e357u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e35eu;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[1]*8u);
setreg(4,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e35e;
}
L0040e35e:{ /* mov ecx, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e35eu,"\x8b\x0d\xe8\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e35eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e364u;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e364;
}
L0040e364:{ /* add edx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e364u,"\x03\xd6",2),0)){
if(full_patch_step(0x0040e364u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e366u;
uint32_t a=getreg(4,2),b=getreg(4,6);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e366;
}
L0040e366:{ /* mov eax, dword ptr [edi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e366u,"\x8b\x47\x04",3),0)){
if(full_patch_step(0x0040e366u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e369u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[7]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e369;
}
L0040e369:{ /* mov dword ptr [esp + 0x2c], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e369u,"\x89\x54\x24\x2c",4),0)){
if(full_patch_step(0x0040e369u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e36du;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e36d;
}
L0040e36d:{ /* mov edx, dword ptr [0x48c6b4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e36du,"\x8b\x15\xb4\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e36du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e373u;
uint32_t ea=(uint32_t)(0x0048c6b4u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e373;
}
L0040e373:{ /* mov dword ptr [esp + 0x1c], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e373u,"\x89\x7c\x24\x1c",4),0)){
if(full_patch_step(0x0040e373u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e377u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e377;
}
L0040e377:{ /* add eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e377u,"\x03\xc2",2),0)){
if(full_patch_step(0x0040e377u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e379u;
uint32_t a=getreg(4,0),b=getreg(4,2);
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e379;
}
L0040e379:{ /* mov dword ptr [esp + 0x14], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e379u,"\x89\x4c\x24\x14",4),0)){
if(full_patch_step(0x0040e379u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e37du;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e37d;
}
L0040e37d:{ /* mov dword ptr [esp + 0x30], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e37du,"\x89\x44\x24\x30",4),0)){
if(full_patch_step(0x0040e37du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e381u;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e381;
}
L0040e381:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e381u,"\xe8\x6a\x17\x00\x00",5),0)){
if(full_patch_step(0x0040e381u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e386u;
uint32_t target=0x0040faf0u;
push32(0x0040e386u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e386:{ /* fild dword ptr [0x48c654] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e386u,"\xdb\x05\x54\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e386u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e38cu;
uint32_t ea=(uint32_t)(0x0048c654u);
fpu(0xdb,0x0040e386u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e38c;
}
L0040e38c:{ /* fild dword ptr [0x48c650] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e38cu,"\xdb\x05\x50\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e38cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e392u;
uint32_t ea=(uint32_t)(0x0048c650u);
fpu(0xdb,0x0040e38cu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e392;
}
L0040e392:{ /* mov ebx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e392u,"\x8b\xd8",2),0)){
if(full_patch_step(0x0040e392u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e394u;
setreg(4,3,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e394;
}
L0040e394:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e394u,"\x33\xc0",2),0)){
if(full_patch_step(0x0040e394u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e396u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e396;
}
L0040e396:{ /* fstp dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e396u,"\xd9\x5c\x24\x10",4),0)){
if(full_patch_step(0x0040e396u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e39au;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd9,0x0040e396u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e39a;
}
L0040e39a:{ /* fild dword ptr [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e39au,"\xdb\x44\x24\x30",4),0)){
if(full_patch_step(0x0040e39au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e39eu;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
fpu(0xdb,0x0040e39au,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e39e;
}
L0040e39e:{ /* lea esi, [ebx + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e39eu,"\x8d\xb3\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e39eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3a4u;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[3]*1u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3a4;
}
L0040e3a4:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3a4u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e3a4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3aau;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e3a4u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3aa;
}
L0040e3aa:{ /* fild dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3aau,"\xdb\x44\x24\x2c",4),0)){
if(full_patch_step(0x0040e3aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3aeu;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xdb,0x0040e3aau,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3ae;
}
L0040e3ae:{ /* mov dword ptr [esi + 8], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3aeu,"\x89\x46\x08",3),0)){
if(full_patch_step(0x0040e3aeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3b1u;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3b1;
}
L0040e3b1:{ /* mov dword ptr [esi + 0x28], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3b1u,"\x89\x46\x28",3),0)){
if(full_patch_step(0x0040e3b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3b4u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3b4;
}
L0040e3b4:{ /* mov dword ptr [esi + 0x48], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3b4u,"\x89\x46\x48",3),0)){
if(full_patch_step(0x0040e3b4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3b7u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3b7;
}
L0040e3b7:{ /* mov dword ptr [esi + 0x68], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3b7u,"\x89\x46\x68",3),0)){
if(full_patch_step(0x0040e3b7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3bau;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3ba;
}
L0040e3ba:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3bau,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e3bau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3c0u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e3bau,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3c0;
}
L0040e3c0:{ /* fst dword ptr [esi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3c0u,"\xd9\x16",2),0)){
if(full_patch_step(0x0040e3c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3c2u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u);
fpu(0xd9,0x0040e3c0u,0,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3c2;
}
L0040e3c2:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3c2u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e3c2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3c4u;
fpu(0xd9,0x0040e3c2u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3c4;
}
L0040e3c4:{ /* fstp dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3c4u,"\xd9\x5e\x04",3),0)){
if(full_patch_step(0x0040e3c4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3c7u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
fpu(0xd9,0x0040e3c4u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3c7;
}
L0040e3c7:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3c7u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e3c7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3c9u;
fpu(0xd9,0x0040e3c7u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3c9;
}
L0040e3c9:{ /* fadd dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3c9u,"\xd8\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e3c9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3cdu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd8,0x0040e3c9u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3cd;
}
L0040e3cd:{ /* fst dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3cdu,"\xd9\x54\x24\x10",4),0)){
if(full_patch_step(0x0040e3cdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3d1u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd9,0x0040e3cdu,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3d1;
}
L0040e3d1:{ /* fstp dword ptr [esi + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3d1u,"\xd9\x5e\x20",3),0)){
if(full_patch_step(0x0040e3d1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3d4u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[6]*1u);
fpu(0xd9,0x0040e3d1u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3d4;
}
L0040e3d4:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3d4u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e3d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3d6u;
fpu(0xd9,0x0040e3d4u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3d6;
}
L0040e3d6:{ /* mov edx, dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3d6u,"\x8b\x54\x24\x10",4),0)){
if(full_patch_step(0x0040e3d6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3dau;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3da;
}
L0040e3da:{ /* fstp dword ptr [esi + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3dau,"\xd9\x5e\x24",3),0)){
if(full_patch_step(0x0040e3dau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3ddu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[6]*1u);
fpu(0xd9,0x0040e3dau,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3dd;
}
L0040e3dd:{ /* mov dword ptr [esi + 0x60], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3ddu,"\x89\x56\x60",3),0)){
if(full_patch_step(0x0040e3ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3e0u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3e0;
}
L0040e3e0:{ /* fstp dword ptr [esi + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3e0u,"\xd9\x5e\x40",3),0)){
if(full_patch_step(0x0040e3e0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3e3u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[6]*1u);
fpu(0xd9,0x0040e3e0u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3e3;
}
L0040e3e3:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3e3u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e3e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3e5u;
fpu(0xde,0x0040e3e3u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3e5;
}
L0040e3e5:{ /* fst dword ptr [esi + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3e5u,"\xd9\x56\x44",3),0)){
if(full_patch_step(0x0040e3e5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3e8u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[6]*1u);
fpu(0xd9,0x0040e3e5u,1,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3e8;
}
L0040e3e8:{ /* fstp dword ptr [esi + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3e8u,"\xd9\x5e\x64",3),0)){
if(full_patch_step(0x0040e3e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3ebu;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[6]*1u);
fpu(0xd9,0x0040e3e8u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3eb;
}
L0040e3eb:{ /* mov eax, dword ptr [0x48c554] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3ebu,"\xa1\x54\xc5\x48\x00",5),0)){
if(full_patch_step(0x0040e3ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3f0u;
uint32_t ea=(uint32_t)(0x0048c554u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3f0;
}
L0040e3f0:{ /* mov ecx, dword ptr [0x48c550] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3f0u,"\x8b\x0d\x50\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e3f0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3f6u;
uint32_t ea=(uint32_t)(0x0048c550u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3f6;
}
L0040e3f6:{ /* mov edx, dword ptr [0x48c54c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3f6u,"\x8b\x15\x4c\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e3f6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3fcu;
uint32_t ea=(uint32_t)(0x0048c54cu);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3fc;
}
L0040e3fc:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3fcu,"\x50",1),0)){
if(full_patch_step(0x0040e3fcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e3fdu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e3fd;
}
L0040e3fd:{ /* mov eax, dword ptr [0x48c548] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e3fdu,"\xa1\x48\xc5\x48\x00",5),0)){
if(full_patch_step(0x0040e3fdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e402u;
uint32_t ea=(uint32_t)(0x0048c548u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e402;
}
L0040e402:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e402u,"\x51",1),0)){
if(full_patch_step(0x0040e402u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e403u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e403;
}
L0040e403:{ /* push edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e403u,"\x52",1),0)){
if(full_patch_step(0x0040e403u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e404u;
uint32_t v=getreg(4,2);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e404;
}
L0040e404:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e404u,"\x50",1),0)){
if(full_patch_step(0x0040e404u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e405u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e405;
}
L0040e405:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e405u,"\x56",1),0)){
if(full_patch_step(0x0040e405u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e406u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e406;
}
L0040e406:{ /* call 0x403310 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e406u,"\xe8\x05\x4f\xff\xff",5),0)){
if(full_patch_step(0x0040e406u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e40bu;
uint32_t target=0x00403310u;
push32(0x0040e40bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e40b:{ /* push 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e40bu,"\x68\x00\x00\x80\x3f",5),0)){
if(full_patch_step(0x0040e40bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e410u;
uint32_t v=0x3f800000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e410;
}
L0040e410:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e410u,"\x56",1),0)){
if(full_patch_step(0x0040e410u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e411u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e411;
}
L0040e411:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e411u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e411u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e413u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e413;
}
L0040e413:{ /* call 0x403390 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e413u,"\xe8\x78\x4f\xff\xff",5),0)){
if(full_patch_step(0x0040e413u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e418u;
uint32_t target=0x00403390u;
push32(0x0040e418u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e418:{ /* shl ebp, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e418u,"\xc1\xe5\x18",3),0)){
if(full_patch_step(0x0040e418u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e41bu;
setreg(4,5,shiftop(4,getreg(4,5),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e41b;
}
L0040e41b:{ /* or ebp, 0xffffff */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e41bu,"\x81\xcd\xff\xff\xff\x00",6),0)){
if(full_patch_step(0x0040e41bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e421u;
uint32_t a=getreg(4,5),b=0x00ffffffu;
uint32_t r=ALU(1,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e421;
}
L0040e421:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e421u,"\x6a\x00",2),0)){
if(full_patch_step(0x0040e421u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e423u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e423;
}
L0040e423:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e423u,"\x55",1),0)){
if(full_patch_step(0x0040e423u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e424u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e424;
}
L0040e424:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e424u,"\x56",1),0)){
if(full_patch_step(0x0040e424u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e425u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e425;
}
L0040e425:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e425u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e425u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e427u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e427;
}
L0040e427:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e427u,"\xe8\x34\x4f\xff\xff",5),0)){
if(full_patch_step(0x0040e427u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e42cu;
uint32_t target=0x00403360u;
push32(0x0040e42cu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e42c:{ /* mov ecx, dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e42cu,"\x8b\x4c\x24\x44",4),0)){
if(full_patch_step(0x0040e42cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e430u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e430;
}
L0040e430:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e430u,"\x53",1),0)){
if(full_patch_step(0x0040e430u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e431u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e431;
}
L0040e431:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e431u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e431u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e433u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e433;
}
L0040e433:{ /* mov dword ptr [ebx + 0x100], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e433u,"\x89\x8b\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e433u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e439u;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[3]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e439;
}
L0040e439:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e439u,"\xe8\x52\x16\x00\x00",5),0)){
if(full_patch_step(0x0040e439u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e43eu;
uint32_t target=0x0040fa90u;
push32(0x0040e43eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e43e:{ /* mov edx, dword ptr [edi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e43eu,"\x8b\x17",2),0)){
if(full_patch_step(0x0040e43eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e440u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[7]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e440;
}
L0040e440:{ /* mov esi, dword ptr [0x48c6c0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e440u,"\x8b\x35\xc0\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e440u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e446u;
uint32_t ea=(uint32_t)(0x0048c6c0u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e446;
}
L0040e446:{ /* mov eax, dword ptr [edi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e446u,"\x8b\x47\x04",3),0)){
if(full_patch_step(0x0040e446u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e449u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[7]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e449;
}
L0040e449:{ /* mov ecx, dword ptr [0x48c6c4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e449u,"\x8b\x0d\xc4\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e449u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e44fu;
uint32_t ea=(uint32_t)(0x0048c6c4u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e44f;
}
L0040e44f:{ /* add esp, 0x38 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e44fu,"\x83\xc4\x38",3),0)){
if(full_patch_step(0x0040e44fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e452u;
uint32_t a=getreg(4,4),b=0x00000038u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e452;
}
L0040e452:{ /* add edx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e452u,"\x03\xd6",2),0)){
if(full_patch_step(0x0040e452u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e454u;
uint32_t a=getreg(4,2),b=getreg(4,6);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e454;
}
L0040e454:{ /* add eax, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e454u,"\x03\xc1",2),0)){
if(full_patch_step(0x0040e454u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e456u;
uint32_t a=getreg(4,0),b=getreg(4,1);
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e456;
}
L0040e456:{ /* mov ecx, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e456u,"\x8b\x0d\xe8\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e456u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e45cu;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e45c;
}
L0040e45c:{ /* mov dword ptr [esp + 0x2c], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e45cu,"\x89\x54\x24\x2c",4),0)){
if(full_patch_step(0x0040e45cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e460u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e460;
}
L0040e460:{ /* mov dword ptr [esp + 0x30], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e460u,"\x89\x44\x24\x30",4),0)){
if(full_patch_step(0x0040e460u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e464u;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e464;
}
L0040e464:{ /* mov dword ptr [esp + 0x10], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e464u,"\x89\x4c\x24\x10",4),0)){
if(full_patch_step(0x0040e464u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e468u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e468;
}
L0040e468:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e468u,"\xe8\x83\x16\x00\x00",5),0)){
if(full_patch_step(0x0040e468u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e46du;
uint32_t target=0x0040faf0u;
push32(0x0040e46du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e46d:{ /* fild dword ptr [0x48c664] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e46du,"\xdb\x05\x64\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e46du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e473u;
uint32_t ea=(uint32_t)(0x0048c664u);
fpu(0xdb,0x0040e46du,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e473;
}
L0040e473:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e473u,"\x6a\x00",2),0)){
if(full_patch_step(0x0040e473u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e475u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e475;
}
L0040e475:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e475u,"\x51",1),0)){
if(full_patch_step(0x0040e475u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e476u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e476;
}
L0040e476:{ /* mov ebx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e476u,"\x8b\xd8",2),0)){
if(full_patch_step(0x0040e476u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e478u;
setreg(4,3,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e478;
}
L0040e478:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e478u,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e478u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e47bu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e478u,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e47b;
}
L0040e47b:{ /* fild dword ptr [0x48c660] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e47bu,"\xdb\x05\x60\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e47bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e481u;
uint32_t ea=(uint32_t)(0x0048c660u);
fpu(0xdb,0x0040e47bu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e481;
}
L0040e481:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e481u,"\x51",1),0)){
if(full_patch_step(0x0040e481u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e482u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e482;
}
L0040e482:{ /* lea esi, [ebx + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e482u,"\x8d\xb3\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e482u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e488u;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[3]*1u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e488;
}
L0040e488:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e488u,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e488u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e48bu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e488u,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e48b;
}
L0040e48b:{ /* fild dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e48bu,"\xdb\x44\x24\x3c",4),0)){
if(full_patch_step(0x0040e48bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e48fu;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xdb,0x0040e48bu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e48f;
}
L0040e48f:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e48fu,"\x51",1),0)){
if(full_patch_step(0x0040e48fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e490u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e490;
}
L0040e490:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e490u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e490u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e496u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e490u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e496;
}
L0040e496:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e496u,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e496u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e499u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e496u,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e499;
}
L0040e499:{ /* fild dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e499u,"\xdb\x44\x24\x3c",4),0)){
if(full_patch_step(0x0040e499u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e49du;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xdb,0x0040e499u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e49d;
}
L0040e49d:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e49du,"\x51",1),0)){
if(full_patch_step(0x0040e49du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e49eu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e49e;
}
L0040e49e:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e49eu,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e49eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4a4u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e49eu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4a4;
}
L0040e4a4:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4a4u,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e4a4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4a7u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e4a4u,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4a7;
}
L0040e4a7:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4a7u,"\x56",1),0)){
if(full_patch_step(0x0040e4a7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4a8u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4a8;
}
L0040e4a8:{ /* call 0x4032c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4a8u,"\xe8\x13\x4e\xff\xff",5),0)){
if(full_patch_step(0x0040e4a8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4adu;
uint32_t target=0x004032c0u;
push32(0x0040e4adu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e4ad:{ /* fld dword ptr [0x48c5a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4adu,"\xd9\x05\xa4\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e4adu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4b3u;
uint32_t ea=(uint32_t)(0x0048c5a4u);
fpu(0xd9,0x0040e4adu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4b3;
}
L0040e4b3:{ /* fld dword ptr [0x48c59c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4b3u,"\xd9\x05\x9c\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e4b3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4b9u;
uint32_t ea=(uint32_t)(0x0048c59cu);
fpu(0xd9,0x0040e4b3u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4b9;
}
L0040e4b9:{ /* fld dword ptr [0x48c598] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4b9u,"\xd9\x05\x98\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e4b9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4bfu;
uint32_t ea=(uint32_t)(0x0048c598u);
fpu(0xd9,0x0040e4b9u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4bf;
}
L0040e4bf:{ /* mov edx, dword ptr [0x48c5a0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4bfu,"\x8b\x15\xa0\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e4bfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4c5u;
uint32_t ea=(uint32_t)(0x0048c5a0u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4c5;
}
L0040e4c5:{ /* push 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4c5u,"\x68\x00\x00\x80\x3f",5),0)){
if(full_patch_step(0x0040e4c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4cau;
uint32_t v=0x3f800000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4ca;
}
L0040e4ca:{ /* fst dword ptr [esi + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4cau,"\xd9\x56\x18",3),0)){
if(full_patch_step(0x0040e4cau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4cdu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[6]*1u);
fpu(0xd9,0x0040e4cau,1,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4cd;
}
L0040e4cd:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4cdu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e4cdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4cfu;
fpu(0xd9,0x0040e4cdu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4cf;
}
L0040e4cf:{ /* mov dword ptr [esp + 0x30], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4cfu,"\x89\x54\x24\x30",4),0)){
if(full_patch_step(0x0040e4cfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4d3u;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4d3;
}
L0040e4d3:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4d3u,"\x56",1),0)){
if(full_patch_step(0x0040e4d3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4d4u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4d4;
}
L0040e4d4:{ /* fstp dword ptr [esi + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4d4u,"\xd9\x5e\x1c",3),0)){
if(full_patch_step(0x0040e4d4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4d7u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[6]*1u);
fpu(0xd9,0x0040e4d4u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4d7;
}
L0040e4d7:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4d7u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e4d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4d9u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4d9;
}
L0040e4d9:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4d9u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e4d9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4dbu;
fpu(0xd9,0x0040e4d9u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4db;
}
L0040e4db:{ /* fadd dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4dbu,"\xd8\x44\x24\x38",4),0)){
if(full_patch_step(0x0040e4dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4dfu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd8,0x0040e4dbu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4df;
}
L0040e4df:{ /* fst dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4dfu,"\xd9\x54\x24\x38",4),0)){
if(full_patch_step(0x0040e4dfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4e3u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd9,0x0040e4dfu,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4e3;
}
L0040e4e3:{ /* fstp dword ptr [esi + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4e3u,"\xd9\x5e\x38",3),0)){
if(full_patch_step(0x0040e4e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4e6u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[6]*1u);
fpu(0xd9,0x0040e4e3u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4e6;
}
L0040e4e6:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4e6u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e4e6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4e8u;
fpu(0xd9,0x0040e4e6u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4e8;
}
L0040e4e8:{ /* mov eax, dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4e8u,"\x8b\x44\x24\x38",4),0)){
if(full_patch_step(0x0040e4e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4ecu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4ec;
}
L0040e4ec:{ /* fstp dword ptr [esi + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4ecu,"\xd9\x5e\x3c",3),0)){
if(full_patch_step(0x0040e4ecu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4efu;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[6]*1u);
fpu(0xd9,0x0040e4ecu,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4ef;
}
L0040e4ef:{ /* mov dword ptr [esi + 0x78], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4efu,"\x89\x46\x78",3),0)){
if(full_patch_step(0x0040e4efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4f2u;
uint32_t ea=(uint32_t)(0x00000078u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4f2;
}
L0040e4f2:{ /* fstp dword ptr [esi + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4f2u,"\xd9\x5e\x58",3),0)){
if(full_patch_step(0x0040e4f2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4f5u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[6]*1u);
fpu(0xd9,0x0040e4f2u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4f5;
}
L0040e4f5:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4f5u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e4f5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4f7u;
fpu(0xde,0x0040e4f5u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4f7;
}
L0040e4f7:{ /* fst dword ptr [esi + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4f7u,"\xd9\x56\x5c",3),0)){
if(full_patch_step(0x0040e4f7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4fau;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[6]*1u);
fpu(0xd9,0x0040e4f7u,1,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4fa;
}
L0040e4fa:{ /* fstp dword ptr [esi + 0x7c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4fau,"\xd9\x5e\x7c",3),0)){
if(full_patch_step(0x0040e4fau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e4fdu;
uint32_t ea=(uint32_t)(0x0000007cu+cpu.r[6]*1u);
fpu(0xd9,0x0040e4fau,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e4fd;
}
L0040e4fd:{ /* call 0x403390 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e4fdu,"\xe8\x8e\x4e\xff\xff",5),0)){
if(full_patch_step(0x0040e4fdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e502u;
uint32_t target=0x00403390u;
push32(0x0040e502u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e502:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e502u,"\x6a\x00",2),0)){
if(full_patch_step(0x0040e502u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e504u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e504;
}
L0040e504:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e504u,"\x55",1),0)){
if(full_patch_step(0x0040e504u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e505u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e505;
}
L0040e505:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e505u,"\x56",1),0)){
if(full_patch_step(0x0040e505u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e506u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e506;
}
L0040e506:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e506u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e506u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e508u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e508;
}
L0040e508:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e508u,"\xe8\x53\x4e\xff\xff",5),0)){
if(full_patch_step(0x0040e508u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e50du;
uint32_t target=0x00403360u;
push32(0x0040e50du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e50d:{ /* mov ecx, dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e50du,"\x8b\x4c\x24\x44",4),0)){
if(full_patch_step(0x0040e50du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e511u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e511;
}
L0040e511:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e511u,"\x53",1),0)){
if(full_patch_step(0x0040e511u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e512u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e512;
}
L0040e512:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e512u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e512u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e514u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e514;
}
L0040e514:{ /* mov dword ptr [ebx + 0x100], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e514u,"\x89\x8b\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e514u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e51au;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[3]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e51a;
}
L0040e51a:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e51au,"\xe8\x71\x15\x00\x00",5),0)){
if(full_patch_step(0x0040e51au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e51fu;
uint32_t target=0x0040fa90u;
push32(0x0040e51fu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e51f:{ /* mov ecx, dword ptr [esp + 0x54] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e51fu,"\x8b\x4c\x24\x54",4),0)){
if(full_patch_step(0x0040e51fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e523u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e523;
}
L0040e523:{ /* add esp, 0x3c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e523u,"\x83\xc4\x3c",3),0)){
if(full_patch_step(0x0040e523u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e526u;
uint32_t a=getreg(4,4),b=0x0000003cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e526;
}
L0040e526:{ /* xor eax, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e526u,"\x33\xc0",2),0)){
if(full_patch_step(0x0040e526u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e528u;
uint32_t a=getreg(4,0),b=getreg(4,0);
uint32_t r=ALU(6,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e528;
}
L0040e528:{ /* shl ecx, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e528u,"\xc1\xe1\x08",3),0)){
if(full_patch_step(0x0040e528u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e52bu;
setreg(4,1,shiftop(4,getreg(4,1),0x00000008u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e52b;
}
L0040e52b:{ /* mov dword ptr [esp + 0x10], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e52bu,"\x89\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e52bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e52fu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e52f;
}
L0040e52f:{ /* mov dword ptr [esp + 0x18], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e52fu,"\x89\x4c\x24\x18",4),0)){
if(full_patch_step(0x0040e52fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e533u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e533;
}
L0040e533:{ /* jmp 0x40e541 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e533u,"\xeb\x0c",2),0)){
if(full_patch_step(0x0040e533u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e535u;
uint32_t target=0x0040e541u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e541;
}
L0040e535:{ /* mov ecx, dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e535u,"\x8b\x4c\x24\x18",4),0)){
if(full_patch_step(0x0040e535u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e539u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e539;
}
L0040e539:{ /* mov eax, dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e539u,"\x8b\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e539u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e53du;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e53d;
}
L0040e53d:{ /* mov edi, dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e53du,"\x8b\x7c\x24\x1c",4),0)){
if(full_patch_step(0x0040e53du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e541u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
setreg(4,7,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e541;
}
L0040e541:{ /* mov esi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e541u,"\x8b\xf0",2),0)){
if(full_patch_step(0x0040e541u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e543u;
setreg(4,6,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e543;
}
L0040e543:{ /* mov ebp, dword ptr [edi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e543u,"\x8b\x2f",2),0)){
if(full_patch_step(0x0040e543u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e545u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[7]*1u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e545;
}
L0040e545:{ /* neg esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e545u,"\xf7\xde",2),0)){
if(full_patch_step(0x0040e545u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e547u;
setreg(4,6,alu(5,0,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e547;
}
L0040e547:{ /* sbb esi, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e547u,"\x1b\xf6",2),0)){
if(full_patch_step(0x0040e547u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e549u;
uint32_t a=getreg(4,6),b=getreg(4,6);
uint32_t r=ALU(3,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e549;
}
L0040e549:{ /* mov ebx, dword ptr [edi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e549u,"\x8b\x5f\x04",3),0)){
if(full_patch_step(0x0040e549u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e54cu;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[7]*1u);
setreg(4,3,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e54c;
}
L0040e54c:{ /* and esi, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e54cu,"\x83\xe6\x02",3),0)){
if(full_patch_step(0x0040e54cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e54fu;
uint32_t a=getreg(4,6),b=0x00000002u;
uint32_t r=ALU(4,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e54f;
}
L0040e54f:{ /* add esi, 7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e54fu,"\x83\xc6\x07",3),0)){
if(full_patch_step(0x0040e54fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e552u;
uint32_t a=getreg(4,6),b=0x00000007u;
uint32_t r=ALU(0,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e552;
}
L0040e552:{ /* mov edx, dword ptr [esi*8 + 0x48c680] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e552u,"\x8b\x14\xf5\x80\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e552u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e559u;
uint32_t ea=(uint32_t)(0x0048c680u+cpu.r[6]*8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e559;
}
L0040e559:{ /* add edx, ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e559u,"\x03\xd5",2),0)){
if(full_patch_step(0x0040e559u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e55bu;
uint32_t a=getreg(4,2),b=getreg(4,5);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e55b;
}
L0040e55b:{ /* mov dword ptr [esp + 0x2c], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e55bu,"\x89\x54\x24\x2c",4),0)){
if(full_patch_step(0x0040e55bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e55fu;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e55f;
}
L0040e55f:{ /* mov edx, dword ptr [esi*8 + 0x48c684] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e55fu,"\x8b\x14\xf5\x84\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e55fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e566u;
uint32_t ea=(uint32_t)(0x0048c684u+cpu.r[6]*8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e566;
}
L0040e566:{ /* add edx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e566u,"\x03\xd3",2),0)){
if(full_patch_step(0x0040e566u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e568u;
uint32_t a=getreg(4,2),b=getreg(4,3);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e568;
}
L0040e568:{ /* mov dword ptr [esp + 0x30], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e568u,"\x89\x54\x24\x30",4),0)){
if(full_patch_step(0x0040e568u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e56cu;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e56c;
}
L0040e56c:{ /* mov edx, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e56cu,"\x8b\x15\xe8\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e56cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e572u;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e572;
}
L0040e572:{ /* mov dword ptr [esp + 0x24], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e572u,"\x89\x54\x24\x24",4),0)){
if(full_patch_step(0x0040e572u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e576u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e576;
}
L0040e576:{ /* lea edx, [esi + esi*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e576u,"\x8d\x14\xb6",3),0)){
if(full_patch_step(0x0040e576u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e579u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u+cpu.r[6]*4u);
setreg(4,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e579;
}
L0040e579:{ /* lea ebp, [edx*8 + 0x48c440] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e579u,"\x8d\x2c\xd5\x40\xc4\x48\x00",7),0)){
if(full_patch_step(0x0040e579u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e580u;
uint32_t ea=(uint32_t)(0x0048c440u+cpu.r[2]*8u);
setreg(4,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e580;
}
L0040e580:{ /* mov edx, dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e580u,"\x8b\x54\x24\x38",4),0)){
if(full_patch_step(0x0040e580u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e584u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e584;
}
L0040e584:{ /* mov eax, dword ptr [edx + eax*4 + 0xfec] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e584u,"\x8b\x84\x82\xec\x0f\x00\x00",7),0)){
if(full_patch_step(0x0040e584u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e58bu;
uint32_t ea=(uint32_t)(0x00000fecu+cpu.r[2]*1u+cpu.r[0]*4u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e58b;
}
L0040e58b:{ /* mov ebx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e58bu,"\x8b\xd8",2),0)){
if(full_patch_step(0x0040e58bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e58du;
setreg(4,3,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e58d;
}
L0040e58d:{ /* or ebx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e58du,"\x0b\xd9",2),0)){
if(full_patch_step(0x0040e58du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e58fu;
uint32_t a=getreg(4,3),b=getreg(4,1);
uint32_t r=ALU(1,a,b,4);
setreg(4,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e58f;
}
L0040e58f:{ /* shl ebx, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e58fu,"\xc1\xe3\x08",3),0)){
if(full_patch_step(0x0040e58fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e592u;
setreg(4,3,shiftop(4,getreg(4,3),0x00000008u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e592;
}
L0040e592:{ /* or ebx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e592u,"\x0b\xd8",2),0)){
if(full_patch_step(0x0040e592u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e594u;
uint32_t a=getreg(4,3),b=getreg(4,0);
uint32_t r=ALU(1,a,b,4);
setreg(4,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e594;
}
L0040e594:{ /* shl ebx, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e594u,"\xc1\xe3\x08",3),0)){
if(full_patch_step(0x0040e594u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e597u;
setreg(4,3,shiftop(4,getreg(4,3),0x00000008u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e597;
}
L0040e597:{ /* or ebx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e597u,"\x0b\xd8",2),0)){
if(full_patch_step(0x0040e597u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e599u;
uint32_t a=getreg(4,3),b=getreg(4,0);
uint32_t r=ALU(1,a,b,4);
setreg(4,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e599;
}
L0040e599:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e599u,"\xe8\x52\x15\x00\x00",5),0)){
if(full_patch_step(0x0040e599u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e59eu;
uint32_t target=0x0040faf0u;
push32(0x0040e59eu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e59e:{ /* fild dword ptr [esi*8 + 0x48c624] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e59eu,"\xdb\x04\xf5\x24\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e59eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5a5u;
uint32_t ea=(uint32_t)(0x0048c624u+cpu.r[6]*8u);
fpu(0xdb,0x0040e59eu,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5a5;
}
L0040e5a5:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5a5u,"\x6a\x00",2),0)){
if(full_patch_step(0x0040e5a5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5a7u;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5a7;
}
L0040e5a7:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5a7u,"\x51",1),0)){
if(full_patch_step(0x0040e5a7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5a8u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5a8;
}
L0040e5a8:{ /* lea edi, [eax + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5a8u,"\x8d\xb8\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e5a8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5aeu;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[0]*1u);
setreg(4,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5ae;
}
L0040e5ae:{ /* mov dword ptr [esp + 0x30], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5aeu,"\x89\x44\x24\x30",4),0)){
if(full_patch_step(0x0040e5aeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5b2u;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5b2;
}
L0040e5b2:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5b2u,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e5b2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5b5u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e5b2u,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5b5;
}
L0040e5b5:{ /* fild dword ptr [esi*8 + 0x48c620] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5b5u,"\xdb\x04\xf5\x20\xc6\x48\x00",7),0)){
if(full_patch_step(0x0040e5b5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5bcu;
uint32_t ea=(uint32_t)(0x0048c620u+cpu.r[6]*8u);
fpu(0xdb,0x0040e5b5u,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5bc;
}
L0040e5bc:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5bcu,"\x51",1),0)){
if(full_patch_step(0x0040e5bcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5bdu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5bd;
}
L0040e5bd:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5bdu,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e5bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5c0u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e5bdu,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5c0;
}
L0040e5c0:{ /* fild dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5c0u,"\xdb\x44\x24\x3c",4),0)){
if(full_patch_step(0x0040e5c0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5c4u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xdb,0x0040e5c0u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5c4;
}
L0040e5c4:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5c4u,"\x51",1),0)){
if(full_patch_step(0x0040e5c4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5c5u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5c5;
}
L0040e5c5:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5c5u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e5c5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5cbu;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e5c5u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5cb;
}
L0040e5cb:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5cbu,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e5cbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5ceu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e5cbu,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5ce;
}
L0040e5ce:{ /* fild dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5ceu,"\xdb\x44\x24\x3c",4),0)){
if(full_patch_step(0x0040e5ceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5d2u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
fpu(0xdb,0x0040e5ceu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5d2;
}
L0040e5d2:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5d2u,"\x51",1),0)){
if(full_patch_step(0x0040e5d2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5d3u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5d3;
}
L0040e5d3:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5d3u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e5d3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5d9u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e5d3u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5d9;
}
L0040e5d9:{ /* fstp dword ptr [esp] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5d9u,"\xd9\x1c\x24",3),0)){
if(full_patch_step(0x0040e5d9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5dcu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[4]*1u);
fpu(0xd9,0x0040e5d9u,0,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5dc;
}
L0040e5dc:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5dcu,"\x57",1),0)){
if(full_patch_step(0x0040e5dcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5ddu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5dd;
}
L0040e5dd:{ /* call 0x4032c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5ddu,"\xe8\xde\x4c\xff\xff",5),0)){
if(full_patch_step(0x0040e5ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5e2u;
uint32_t target=0x004032c0u;
push32(0x0040e5e2u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e5e2:{ /* fld dword ptr [ebp + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5e2u,"\xd9\x45\x24",3),0)){
if(full_patch_step(0x0040e5e2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5e5u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[5]*1u);
fpu(0xd9,0x0040e5e2u,1,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5e5;
}
L0040e5e5:{ /* fld dword ptr [ebp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5e5u,"\xd9\x45\x1c",3),0)){
if(full_patch_step(0x0040e5e5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5e8u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[5]*1u);
fpu(0xd9,0x0040e5e5u,1,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5e8;
}
L0040e5e8:{ /* fld dword ptr [ebp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5e8u,"\xd9\x45\x18",3),0)){
if(full_patch_step(0x0040e5e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5ebu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[5]*1u);
fpu(0xd9,0x0040e5e8u,1,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5eb;
}
L0040e5eb:{ /* mov eax, dword ptr [ebp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5ebu,"\x8b\x45\x20",3),0)){
if(full_patch_step(0x0040e5ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5eeu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[5]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5ee;
}
L0040e5ee:{ /* push 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5eeu,"\x68\x00\x00\x80\x3f",5),0)){
if(full_patch_step(0x0040e5eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5f3u;
uint32_t v=0x3f800000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5f3;
}
L0040e5f3:{ /* fst dword ptr [edi + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5f3u,"\xd9\x57\x18",3),0)){
if(full_patch_step(0x0040e5f3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5f6u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[7]*1u);
fpu(0xd9,0x0040e5f3u,1,2,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5f6;
}
L0040e5f6:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5f6u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e5f6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5f8u;
fpu(0xd9,0x0040e5f6u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5f8;
}
L0040e5f8:{ /* mov dword ptr [esp + 0x30], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5f8u,"\x89\x44\x24\x30",4),0)){
if(full_patch_step(0x0040e5f8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5fcu;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5fc;
}
L0040e5fc:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5fcu,"\x57",1),0)){
if(full_patch_step(0x0040e5fcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e5fdu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e5fd;
}
L0040e5fd:{ /* fstp dword ptr [edi + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e5fdu,"\xd9\x5f\x1c",3),0)){
if(full_patch_step(0x0040e5fdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e600u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[7]*1u);
fpu(0xd9,0x0040e5fdu,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e600;
}
L0040e600:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e600u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e600u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e602u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e602;
}
L0040e602:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e602u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e602u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e604u;
fpu(0xd9,0x0040e602u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e604;
}
L0040e604:{ /* fadd dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e604u,"\xd8\x44\x24\x38",4),0)){
if(full_patch_step(0x0040e604u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e608u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
fpu(0xd8,0x0040e604u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e608;
}
L0040e608:{ /* fst dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e608u,"\xd9\x54\x24\x44",4),0)){
if(full_patch_step(0x0040e608u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e60cu;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
fpu(0xd9,0x0040e608u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e60c;
}
L0040e60c:{ /* fstp dword ptr [edi + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e60cu,"\xd9\x5f\x38",3),0)){
if(full_patch_step(0x0040e60cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e60fu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[7]*1u);
fpu(0xd9,0x0040e60cu,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e60f;
}
L0040e60f:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e60fu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e60fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e611u;
fpu(0xd9,0x0040e60fu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e611;
}
L0040e611:{ /* mov ecx, dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e611u,"\x8b\x4c\x24\x44",4),0)){
if(full_patch_step(0x0040e611u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e615u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e615;
}
L0040e615:{ /* fstp dword ptr [edi + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e615u,"\xd9\x5f\x3c",3),0)){
if(full_patch_step(0x0040e615u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e618u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[7]*1u);
fpu(0xd9,0x0040e615u,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e618;
}
L0040e618:{ /* mov dword ptr [edi + 0x78], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e618u,"\x89\x4f\x78",3),0)){
if(full_patch_step(0x0040e618u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e61bu;
uint32_t ea=(uint32_t)(0x00000078u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e61b;
}
L0040e61b:{ /* fstp dword ptr [edi + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e61bu,"\xd9\x5f\x58",3),0)){
if(full_patch_step(0x0040e61bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e61eu;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[7]*1u);
fpu(0xd9,0x0040e61bu,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e61e;
}
L0040e61e:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e61eu,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e61eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e620u;
fpu(0xde,0x0040e61eu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e620;
}
L0040e620:{ /* fst dword ptr [edi + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e620u,"\xd9\x57\x5c",3),0)){
if(full_patch_step(0x0040e620u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e623u;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[7]*1u);
fpu(0xd9,0x0040e620u,1,2,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e623;
}
L0040e623:{ /* fstp dword ptr [edi + 0x7c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e623u,"\xd9\x5f\x7c",3),0)){
if(full_patch_step(0x0040e623u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e626u;
uint32_t ea=(uint32_t)(0x0000007cu+cpu.r[7]*1u);
fpu(0xd9,0x0040e623u,1,3,7,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e626;
}
L0040e626:{ /* call 0x403390 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e626u,"\xe8\x65\x4d\xff\xff",5),0)){
if(full_patch_step(0x0040e626u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e62bu;
uint32_t target=0x00403390u;
push32(0x0040e62bu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e62b:{ /* push 0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e62bu,"\x6a\x00",2),0)){
if(full_patch_step(0x0040e62bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e62du;
uint32_t v=0x00000000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e62d;
}
L0040e62d:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e62du,"\x53",1),0)){
if(full_patch_step(0x0040e62du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e62eu;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e62e;
}
L0040e62e:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e62eu,"\x57",1),0)){
if(full_patch_step(0x0040e62eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e62fu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e62f;
}
L0040e62f:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e62fu,"\x6a\x04",2),0)){
if(full_patch_step(0x0040e62fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e631u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e631;
}
L0040e631:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e631u,"\xe8\x2a\x4d\xff\xff",5),0)){
if(full_patch_step(0x0040e631u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e636u;
uint32_t target=0x00403360u;
push32(0x0040e636u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e636:{ /* mov eax, dword ptr [esp + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e636u,"\x8b\x44\x24\x5c",4),0)){
if(full_patch_step(0x0040e636u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e63au;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e63a;
}
L0040e63a:{ /* mov edx, dword ptr [esp + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e63au,"\x8b\x54\x24\x58",4),0)){
if(full_patch_step(0x0040e63au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e63eu;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e63e;
}
L0040e63e:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e63eu,"\x50",1),0)){
if(full_patch_step(0x0040e63eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e63fu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e63f;
}
L0040e63f:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e63fu,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e63fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e641u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e641;
}
L0040e641:{ /* mov dword ptr [eax + 0x100], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e641u,"\x89\x90\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e641u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e647u;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e647;
}
L0040e647:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e647u,"\xe8\x44\x14\x00\x00",5),0)){
if(full_patch_step(0x0040e647u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e64cu;
uint32_t target=0x0040fa90u;
push32(0x0040e64cu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e64c:{ /* add esp, 0x3c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e64cu,"\x83\xc4\x3c",3),0)){
if(full_patch_step(0x0040e64cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e64fu;
uint32_t a=getreg(4,4),b=0x0000003cu;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e64f;
}
L0040e64f:{ /* mov eax, dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e64fu,"\x8b\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e64fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e653u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e653;
}
L0040e653:{ /* inc eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e653u,"\x40",1),0)){
if(full_patch_step(0x0040e653u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e654u;
setreg(4,0,incdec(0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e654;
}
L0040e654:{ /* cmp eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e654u,"\x83\xf8\x02",3),0)){
if(full_patch_step(0x0040e654u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e657u;
uint32_t a=getreg(4,0),b=0x00000002u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e657;
}
L0040e657:{ /* mov dword ptr [esp + 0x10], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e657u,"\x89\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e657u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e65bu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e65b;
}
L0040e65b:{ /* jl 0x40e535 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e65bu,"\x0f\x8c\xd4\xfe\xff\xff",6),0)){
if(full_patch_step(0x0040e65bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e661u;
if(cond(12))cpu.eip=0x0040e535u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e535u)goto L0040e535;
goto L0040e661;
}
L0040e661:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e661u,"\x5f",1),0)){
if(full_patch_step(0x0040e661u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e662u;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e662;
}
L0040e662:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e662u,"\x5b",1),0)){
if(full_patch_step(0x0040e662u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e663u;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e663;
}
L0040e663:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e663u,"\x5e",1),0)){
if(full_patch_step(0x0040e663u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e664u;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e664;
}
L0040e664:{ /* pop ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e664u,"\x5d",1),0)){
if(full_patch_step(0x0040e664u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e665u;
uint32_t v=pop32();setreg(4,5,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e665;
}
L0040e665:{ /* add esp, 0x24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e665u,"\x83\xc4\x24",3),0)){
if(full_patch_step(0x0040e665u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e668u;
uint32_t a=getreg(4,4),b=0x00000024u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e668;
}
L0040e668:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e668u,"\xc3",1),0)){
if(full_patch_step(0x0040e668u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e669u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0040e000u)goto dispatch;return n;
}
L0040e669:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e669u,"\x90",1),0)){
if(full_patch_step(0x0040e669u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e66au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e66a;
}
L0040e66a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e66au,"\x90",1),0)){
if(full_patch_step(0x0040e66au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e66bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e66b;
}
L0040e66b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e66bu,"\x90",1),0)){
if(full_patch_step(0x0040e66bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e66cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e66c;
}
L0040e66c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e66cu,"\x90",1),0)){
if(full_patch_step(0x0040e66cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e66du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e66d;
}
L0040e66d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e66du,"\x90",1),0)){
if(full_patch_step(0x0040e66du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e66eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e66e;
}
L0040e66e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e66eu,"\x90",1),0)){
if(full_patch_step(0x0040e66eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e66fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e66f;
}
L0040e66f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e66fu,"\x90",1),0)){
if(full_patch_step(0x0040e66fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e670u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e670;
}
L0040e670:{ /* sub esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e670u,"\x83\xec\x08",3),0)){
if(full_patch_step(0x0040e670u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e673u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e673;
}
L0040e673:{ /* mov eax, 0x80808081 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e673u,"\xb8\x81\x80\x80\x80",5),0)){
if(full_patch_step(0x0040e673u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e678u;
setreg(4,0,0x80808081u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e678;
}
L0040e678:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e678u,"\x56",1),0)){
if(full_patch_step(0x0040e678u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e679u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e679;
}
L0040e679:{ /* mov esi, dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e679u,"\x8b\x74\x24\x10",4),0)){
if(full_patch_step(0x0040e679u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e67du;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e67d;
}
L0040e67d:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e67du,"\x57",1),0)){
if(full_patch_step(0x0040e67du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e67eu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e67e;
}
L0040e67e:{ /* mov ecx, dword ptr [esi + 0xff8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e67eu,"\x8b\x8e\xf8\x0f\x00\x00",6),0)){
if(full_patch_step(0x0040e67eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e684u;
uint32_t ea=(uint32_t)(0x00000ff8u+cpu.r[6]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e684;
}
L0040e684:{ /* imul ecx, dword ptr [esi + 0xa8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e684u,"\x0f\xaf\x8e\xa8\x00\x00\x00",7),0)){
if(full_patch_step(0x0040e684u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e68bu;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[6]*1u);
int64_t a=(int32_t)(getreg(4,1)),b=(int32_t)(rdm(4,ea));int64_t p=a*b;
setreg(4,1,(uint32_t)p);
cpu.CF=cpu.OF=(p!=(int32_t)p);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e68b;
}
L0040e68b:{ /* imul ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e68bu,"\xf7\xe9",2),0)){
if(full_patch_step(0x0040e68bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e68du;
full_muldiv(1,5,getreg(4,1),4,0x0040e68bu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e68d;
}
L0040e68d:{ /* add edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e68du,"\x03\xd1",2),0)){
if(full_patch_step(0x0040e68du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e68fu;
uint32_t a=getreg(4,2),b=getreg(4,1);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e68f;
}
L0040e68f:{ /* sar edx, 7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e68fu,"\xc1\xfa\x07",3),0)){
if(full_patch_step(0x0040e68fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e692u;
setreg(4,2,shiftop(7,getreg(4,2),0x00000007u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e692;
}
L0040e692:{ /* mov eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e692u,"\x8b\xc2",2),0)){
if(full_patch_step(0x0040e692u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e694u;
setreg(4,0,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e694;
}
L0040e694:{ /* shr eax, 0x1f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e694u,"\xc1\xe8\x1f",3),0)){
if(full_patch_step(0x0040e694u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e697u;
setreg(4,0,shiftop(5,getreg(4,0),0x0000001fu,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e697;
}
L0040e697:{ /* add edx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e697u,"\x03\xd0",2),0)){
if(full_patch_step(0x0040e697u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e699u;
uint32_t a=getreg(4,2),b=getreg(4,0);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e699;
}
L0040e699:{ /* mov edi, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e699u,"\x8b\xfa",2),0)){
if(full_patch_step(0x0040e699u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e69bu;
setreg(4,7,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e69b;
}
L0040e69b:{ /* je 0x40e804 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e69bu,"\x0f\x84\x63\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e69bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6a1u;
if(cond(4))cpu.eip=0x0040e804u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e804u)goto L0040e804;
goto L0040e6a1;
}
L0040e6a1:{ /* mov eax, dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6a1u,"\x8b\x46\x04",3),0)){
if(full_patch_step(0x0040e6a1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6a4u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6a4;
}
L0040e6a4:{ /* mov edx, dword ptr [0x48c6d0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6a4u,"\x8b\x15\xd0\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e6a4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6aau;
uint32_t ea=(uint32_t)(0x0048c6d0u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6aa;
}
L0040e6aa:{ /* shl eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6aau,"\xc1\xe0\x03",3),0)){
if(full_patch_step(0x0040e6aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6adu;
setreg(4,0,shiftop(4,getreg(4,0),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6ad;
}
L0040e6ad:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6adu,"\x53",1),0)){
if(full_patch_step(0x0040e6adu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6aeu;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6ae;
}
L0040e6ae:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6aeu,"\x55",1),0)){
if(full_patch_step(0x0040e6aeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6afu;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6af;
}
L0040e6af:{ /* mov ecx, dword ptr [eax + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6afu,"\x8b\x88\x88\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e6afu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6b5u;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[0]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6b5;
}
L0040e6b5:{ /* mov ebp, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6b5u,"\x8b\x2d\xe8\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e6b5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6bbu;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6bb;
}
L0040e6bb:{ /* add ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6bbu,"\x03\xca",2),0)){
if(full_patch_step(0x0040e6bbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6bdu;
uint32_t a=getreg(4,1),b=getreg(4,2);
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6bd;
}
L0040e6bd:{ /* mov edx, dword ptr [eax + 0x48bb8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6bdu,"\x8b\x90\x8c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e6bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6c3u;
uint32_t ea=(uint32_t)(0x0048bb8cu+cpu.r[0]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6c3;
}
L0040e6c3:{ /* mov eax, dword ptr [0x48c6d4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6c3u,"\xa1\xd4\xc6\x48\x00",5),0)){
if(full_patch_step(0x0040e6c3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6c8u;
uint32_t ea=(uint32_t)(0x0048c6d4u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6c8;
}
L0040e6c8:{ /* mov dword ptr [esp + 0x10], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6c8u,"\x89\x4c\x24\x10",4),0)){
if(full_patch_step(0x0040e6c8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6ccu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6cc;
}
L0040e6cc:{ /* add edx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6ccu,"\x03\xd0",2),0)){
if(full_patch_step(0x0040e6ccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6ceu;
uint32_t a=getreg(4,2),b=getreg(4,0);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6ce;
}
L0040e6ce:{ /* mov dword ptr [esp + 0x14], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6ceu,"\x89\x54\x24\x14",4),0)){
if(full_patch_step(0x0040e6ceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6d2u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6d2;
}
L0040e6d2:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6d2u,"\xe8\x19\x14\x00\x00",5),0)){
if(full_patch_step(0x0040e6d2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6d7u;
uint32_t target=0x0040faf0u;
push32(0x0040e6d7u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e6d7:{ /* fild dword ptr [0x48c674] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6d7u,"\xdb\x05\x74\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e6d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6ddu;
uint32_t ea=(uint32_t)(0x0048c674u);
fpu(0xdb,0x0040e6d7u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6dd;
}
L0040e6dd:{ /* fild dword ptr [0x48c670] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6ddu,"\xdb\x05\x70\xc6\x48\x00",6),0)){
if(full_patch_step(0x0040e6ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6e3u;
uint32_t ea=(uint32_t)(0x0048c670u);
fpu(0xdb,0x0040e6ddu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6e3;
}
L0040e6e3:{ /* xor ebx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6e3u,"\x33\xdb",2),0)){
if(full_patch_step(0x0040e6e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6e5u;
uint32_t a=getreg(4,3),b=getreg(4,3);
uint32_t r=ALU(6,a,b,4);
setreg(4,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6e5;
}
L0040e6e5:{ /* mov dword ptr [eax + 0x88], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6e5u,"\x89\x98\x88\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e6e5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6ebu;
uint32_t ea=(uint32_t)(0x00000088u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6eb;
}
L0040e6eb:{ /* mov dword ptr [eax + 0xa8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6ebu,"\x89\x98\xa8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e6ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6f1u;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6f1;
}
L0040e6f1:{ /* fstp dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6f1u,"\xd9\x5c\x24\x1c",4),0)){
if(full_patch_step(0x0040e6f1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6f5u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
fpu(0xd9,0x0040e6f1u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6f5;
}
L0040e6f5:{ /* fild dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6f5u,"\xdb\x44\x24\x14",4),0)){
if(full_patch_step(0x0040e6f5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6f9u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xdb,0x0040e6f5u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6f9;
}
L0040e6f9:{ /* mov dword ptr [eax + 0xc8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6f9u,"\x89\x98\xc8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e6f9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e6ffu;
uint32_t ea=(uint32_t)(0x000000c8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e6ff;
}
L0040e6ff:{ /* mov dword ptr [eax + 0xe8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e6ffu,"\x89\x98\xe8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e6ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e705u;
uint32_t ea=(uint32_t)(0x000000e8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e705;
}
L0040e705:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e705u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e705u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e70bu;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e705u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e70b;
}
L0040e70b:{ /* fild dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e70bu,"\xdb\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e70bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e70fu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xdb,0x0040e70bu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e70f;
}
L0040e70f:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e70fu,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e70fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e715u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e70fu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e715;
}
L0040e715:{ /* fst dword ptr [eax + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e715u,"\xd9\x90\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e715u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e71bu;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[0]*1u);
fpu(0xd9,0x0040e715u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e71b;
}
L0040e71b:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e71bu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e71bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e71du;
fpu(0xd9,0x0040e71bu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e71d;
}
L0040e71d:{ /* fstp dword ptr [eax + 0x84] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e71du,"\xd9\x98\x84\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e71du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e723u;
uint32_t ea=(uint32_t)(0x00000084u+cpu.r[0]*1u);
fpu(0xd9,0x0040e71du,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e723;
}
L0040e723:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e723u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e723u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e725u;
fpu(0xd9,0x0040e723u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e725;
}
L0040e725:{ /* fadd dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e725u,"\xd8\x44\x24\x1c",4),0)){
if(full_patch_step(0x0040e725u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e729u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
fpu(0xd8,0x0040e725u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e729;
}
L0040e729:{ /* fst dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e729u,"\xd9\x54\x24\x1c",4),0)){
if(full_patch_step(0x0040e729u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e72du;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
fpu(0xd9,0x0040e729u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e72d;
}
L0040e72d:{ /* fstp dword ptr [eax + 0xa0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e72du,"\xd9\x98\xa0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e72du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e733u;
uint32_t ea=(uint32_t)(0x000000a0u+cpu.r[0]*1u);
fpu(0xd9,0x0040e72du,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e733;
}
L0040e733:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e733u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e733u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e735u;
fpu(0xd9,0x0040e733u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e735;
}
L0040e735:{ /* mov ecx, dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e735u,"\x8b\x4c\x24\x1c",4),0)){
if(full_patch_step(0x0040e735u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e739u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e739;
}
L0040e739:{ /* fstp dword ptr [eax + 0xa4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e739u,"\xd9\x98\xa4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e739u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e73fu;
uint32_t ea=(uint32_t)(0x000000a4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e739u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e73f;
}
L0040e73f:{ /* mov dword ptr [eax + 0xe0], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e73fu,"\x89\x88\xe0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e73fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e745u;
uint32_t ea=(uint32_t)(0x000000e0u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e745;
}
L0040e745:{ /* fstp dword ptr [eax + 0xc0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e745u,"\xd9\x98\xc0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e745u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e74bu;
uint32_t ea=(uint32_t)(0x000000c0u+cpu.r[0]*1u);
fpu(0xd9,0x0040e745u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e74b;
}
L0040e74b:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e74bu,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e74bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e74du;
fpu(0xde,0x0040e74bu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e74d;
}
L0040e74d:{ /* fst dword ptr [eax + 0xc4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e74du,"\xd9\x90\xc4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e74du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e753u;
uint32_t ea=(uint32_t)(0x000000c4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e74du,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e753;
}
L0040e753:{ /* fstp dword ptr [eax + 0xe4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e753u,"\xd9\x98\xe4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e753u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e759u;
uint32_t ea=(uint32_t)(0x000000e4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e753u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e759;
}
L0040e759:{ /* fld dword ptr [0x48c5f4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e759u,"\xd9\x05\xf4\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e759u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e75fu;
uint32_t ea=(uint32_t)(0x0048c5f4u);
fpu(0xd9,0x0040e759u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e75f;
}
L0040e75f:{ /* fld dword ptr [0x48c5ec] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e75fu,"\xd9\x05\xec\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e75fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e765u;
uint32_t ea=(uint32_t)(0x0048c5ecu);
fpu(0xd9,0x0040e75fu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e765;
}
L0040e765:{ /* fld dword ptr [0x48c5e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e765u,"\xd9\x05\xe8\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e765u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e76bu;
uint32_t ea=(uint32_t)(0x0048c5e8u);
fpu(0xd9,0x0040e765u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e76b;
}
L0040e76b:{ /* mov edx, dword ptr [0x48c5f0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e76bu,"\x8b\x15\xf0\xc5\x48\x00",6),0)){
if(full_patch_step(0x0040e76bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e771u;
uint32_t ea=(uint32_t)(0x0048c5f0u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e771;
}
L0040e771:{ /* fst dword ptr [eax + 0x98] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e771u,"\xd9\x90\x98\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e771u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e777u;
uint32_t ea=(uint32_t)(0x00000098u+cpu.r[0]*1u);
fpu(0xd9,0x0040e771u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e777;
}
L0040e777:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e777u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e777u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e779u;
fpu(0xd9,0x0040e777u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e779;
}
L0040e779:{ /* mov dword ptr [esp + 0x1c], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e779u,"\x89\x54\x24\x1c",4),0)){
if(full_patch_step(0x0040e779u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e77du;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e77d;
}
L0040e77d:{ /* mov edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e77du,"\xba\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040e77du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e782u;
setreg(4,2,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e782;
}
L0040e782:{ /* fstp dword ptr [eax + 0x9c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e782u,"\xd9\x98\x9c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e782u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e788u;
uint32_t ea=(uint32_t)(0x0000009cu+cpu.r[0]*1u);
fpu(0xd9,0x0040e782u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e788;
}
L0040e788:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e788u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e788u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e78au;
fpu(0xd9,0x0040e788u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e78a;
}
L0040e78a:{ /* fadd dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e78au,"\xd8\x44\x24\x1c",4),0)){
if(full_patch_step(0x0040e78au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e78eu;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
fpu(0xd8,0x0040e78au,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e78e;
}
L0040e78e:{ /* fst dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e78eu,"\xd9\x54\x24\x1c",4),0)){
if(full_patch_step(0x0040e78eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e792u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
fpu(0xd9,0x0040e78eu,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e792;
}
L0040e792:{ /* fstp dword ptr [eax + 0xb8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e792u,"\xd9\x98\xb8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e792u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e798u;
uint32_t ea=(uint32_t)(0x000000b8u+cpu.r[0]*1u);
fpu(0xd9,0x0040e792u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e798;
}
L0040e798:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e798u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e798u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e79au;
fpu(0xd9,0x0040e798u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e79a;
}
L0040e79a:{ /* mov ecx, dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e79au,"\x8b\x4c\x24\x1c",4),0)){
if(full_patch_step(0x0040e79au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e79eu;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e79e;
}
L0040e79e:{ /* fstp dword ptr [eax + 0xbc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e79eu,"\xd9\x98\xbc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e79eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7a4u;
uint32_t ea=(uint32_t)(0x000000bcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e79eu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7a4;
}
L0040e7a4:{ /* mov dword ptr [eax + 0xf8], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7a4u,"\x89\x88\xf8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e7a4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7aau;
uint32_t ea=(uint32_t)(0x000000f8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7aa;
}
L0040e7aa:{ /* lea ecx, [eax + 0x8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7aau,"\x8d\x88\x8c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e7aau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7b0u;
uint32_t ea=(uint32_t)(0x0000008cu+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7b0;
}
L0040e7b0:{ /* fstp dword ptr [eax + 0xd8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7b0u,"\xd9\x98\xd8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e7b0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7b6u;
uint32_t ea=(uint32_t)(0x000000d8u+cpu.r[0]*1u);
fpu(0xd9,0x0040e7b0u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7b6;
}
L0040e7b6:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7b6u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e7b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7b8u;
fpu(0xde,0x0040e7b6u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7b8;
}
L0040e7b8:{ /* fst dword ptr [eax + 0xdc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7b8u,"\xd9\x90\xdc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e7b8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7beu;
uint32_t ea=(uint32_t)(0x000000dcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e7b8u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7be;
}
L0040e7be:{ /* fstp dword ptr [eax + 0xfc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7beu,"\xd9\x98\xfc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e7beu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7c4u;
uint32_t ea=(uint32_t)(0x000000fcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e7beu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7c4;
}
L0040e7c4:{ /* mov dword ptr [ecx], 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7c4u,"\xc7\x01\x00\x00\x80\x3f",6),0)){
if(full_patch_step(0x0040e7c4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7cau;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,0x3f800000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7ca;
}
L0040e7ca:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7cau,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040e7cau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7cdu;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7cd;
}
L0040e7cd:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7cdu,"\x4a",1),0)){
if(full_patch_step(0x0040e7cdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7ceu;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7ce;
}
L0040e7ce:{ /* jne 0x40e7c4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7ceu,"\x75\xf4",2),0)){
if(full_patch_step(0x0040e7ceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7d0u;
if(cond(5))cpu.eip=0x0040e7c4u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e7c4u)goto L0040e7c4;
goto L0040e7d0;
}
L0040e7d0:{ /* shl edi, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7d0u,"\xc1\xe7\x18",3),0)){
if(full_patch_step(0x0040e7d0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7d3u;
setreg(4,7,shiftop(4,getreg(4,7),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7d3;
}
L0040e7d3:{ /* mov edx, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7d3u,"\x8b\xd7",2),0)){
if(full_patch_step(0x0040e7d3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7d5u;
setreg(4,2,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7d5;
}
L0040e7d5:{ /* lea ecx, [eax + 0x94] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7d5u,"\x8d\x88\x94\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e7d5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7dbu;
uint32_t ea=(uint32_t)(0x00000094u+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7db;
}
L0040e7db:{ /* or edx, 0xffffff */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7dbu,"\x81\xca\xff\xff\xff\x00",6),0)){
if(full_patch_step(0x0040e7dbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7e1u;
uint32_t a=getreg(4,2),b=0x00ffffffu;
uint32_t r=ALU(1,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7e1;
}
L0040e7e1:{ /* mov esi, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7e1u,"\xbe\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040e7e1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7e6u;
setreg(4,6,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7e6;
}
L0040e7e6:{ /* mov dword ptr [ecx - 4], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7e6u,"\x89\x51\xfc",3),0)){
if(full_patch_step(0x0040e7e6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7e9u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7e9;
}
L0040e7e9:{ /* mov dword ptr [ecx], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7e9u,"\x89\x19",2),0)){
if(full_patch_step(0x0040e7e9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7ebu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7eb;
}
L0040e7eb:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7ebu,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040e7ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7eeu;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7ee;
}
L0040e7ee:{ /* dec esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7eeu,"\x4e",1),0)){
if(full_patch_step(0x0040e7eeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7efu;
setreg(4,6,incdec(1,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7ef;
}
L0040e7ef:{ /* jne 0x40e7e6 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7efu,"\x75\xf5",2),0)){
if(full_patch_step(0x0040e7efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7f1u;
if(cond(5))cpu.eip=0x0040e7e6u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e7e6u)goto L0040e7e6;
goto L0040e7f1;
}
L0040e7f1:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7f1u,"\x50",1),0)){
if(full_patch_step(0x0040e7f1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7f2u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7f2;
}
L0040e7f2:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7f2u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e7f2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7f4u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7f4;
}
L0040e7f4:{ /* mov dword ptr [eax + 0x100], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7f4u,"\x89\xa8\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e7f4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7fau;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e7fa;
}
L0040e7fa:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7fau,"\xe8\x91\x12\x00\x00",5),0)){
if(full_patch_step(0x0040e7fau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e7ffu;
uint32_t target=0x0040fa90u;
push32(0x0040e7ffu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e7ff:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e7ffu,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0040e7ffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e802u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e802;
}
L0040e802:{ /* pop ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e802u,"\x5d",1),0)){
if(full_patch_step(0x0040e802u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e803u;
uint32_t v=pop32();setreg(4,5,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e803;
}
L0040e803:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e803u,"\x5b",1),0)){
if(full_patch_step(0x0040e803u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e804u;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e804;
}
L0040e804:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e804u,"\x5f",1),0)){
if(full_patch_step(0x0040e804u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e805u;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e805;
}
L0040e805:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e805u,"\x5e",1),0)){
if(full_patch_step(0x0040e805u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e806u;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e806;
}
L0040e806:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e806u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0040e806u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e809u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e809;
}
L0040e808:{ /* or bl, al */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e808u,"\x08\xc3",2),0)){
if(full_patch_step(0x0040e808u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e80au;
uint32_t a=getreg(1,3),b=getreg(1,0);
uint32_t r=ALU(1,a,b,1);
setreg(1,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e80a;
}
L0040e809:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e809u,"\xc3",1),0)){
if(full_patch_step(0x0040e809u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e80au;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0040e000u)goto dispatch;return n;
}
L0040e80a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e80au,"\x90",1),0)){
if(full_patch_step(0x0040e80au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e80bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e80b;
}
L0040e80b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e80bu,"\x90",1),0)){
if(full_patch_step(0x0040e80bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e80cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e80c;
}
L0040e80c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e80cu,"\x90",1),0)){
if(full_patch_step(0x0040e80cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e80du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e80d;
}
L0040e80d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e80du,"\x90",1),0)){
if(full_patch_step(0x0040e80du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e80eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e80e;
}
L0040e80e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e80eu,"\x90",1),0)){
if(full_patch_step(0x0040e80eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e80fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e80f;
}
L0040e80f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e80fu,"\x90",1),0)){
if(full_patch_step(0x0040e80fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e810u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e810;
}
L0040e810:{ /* sub esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e810u,"\x83\xec\x08",3),0)){
if(full_patch_step(0x0040e810u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e813u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e813;
}
L0040e813:{ /* mov ecx, dword ptr [esp + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e813u,"\x8b\x4c\x24\x0c",4),0)){
if(full_patch_step(0x0040e813u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e817u;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e817;
}
L0040e817:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e817u,"\x53",1),0)){
if(full_patch_step(0x0040e817u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e818u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e818;
}
L0040e818:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e818u,"\x56",1),0)){
if(full_patch_step(0x0040e818u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e819u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e819;
}
L0040e819:{ /* mov esi, dword ptr [0x4a64f0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e819u,"\x8b\x35\xf0\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e819u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e81fu;
uint32_t ea=(uint32_t)(0x004a64f0u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e81f;
}
L0040e81f:{ /* mov eax, dword ptr [ecx + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e81fu,"\x8b\x41\x04",3),0)){
if(full_patch_step(0x0040e81fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e822u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[1]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e822;
}
L0040e822:{ /* mov ebx, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e822u,"\x8b\x1d\xe8\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e822u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e828u;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,3,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e828;
}
L0040e828:{ /* shl eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e828u,"\xc1\xe0\x03",3),0)){
if(full_patch_step(0x0040e828u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e82bu;
setreg(4,0,shiftop(4,getreg(4,0),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e82b;
}
L0040e82b:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e82bu,"\x57",1),0)){
if(full_patch_step(0x0040e82bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e82cu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e82c;
}
L0040e82c:{ /* mov edx, dword ptr [eax + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e82cu,"\x8b\x90\x88\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e82cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e832u;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[0]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e832;
}
L0040e832:{ /* mov eax, dword ptr [eax + 0x48bb8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e832u,"\x8b\x80\x8c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e832u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e838u;
uint32_t ea=(uint32_t)(0x0048bb8cu+cpu.r[0]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e838;
}
L0040e838:{ /* add edx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e838u,"\x03\xd6",2),0)){
if(full_patch_step(0x0040e838u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e83au;
uint32_t a=getreg(4,2),b=getreg(4,6);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e83a;
}
L0040e83a:{ /* mov esi, dword ptr [ecx + 0xa8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e83au,"\x8b\xb1\xa8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e83au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e840u;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[1]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e840;
}
L0040e840:{ /* mov dword ptr [esp + 0xc], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e840u,"\x89\x54\x24\x0c",4),0)){
if(full_patch_step(0x0040e840u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e844u;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e844;
}
L0040e844:{ /* mov edx, dword ptr [0x4a64f4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e844u,"\x8b\x15\xf4\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040e844u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e84au;
uint32_t ea=(uint32_t)(0x004a64f4u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e84a;
}
L0040e84a:{ /* add eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e84au,"\x03\xc2",2),0)){
if(full_patch_step(0x0040e84au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e84cu;
uint32_t a=getreg(4,0),b=getreg(4,2);
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e84c;
}
L0040e84c:{ /* mov dword ptr [esp + 0x10], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e84cu,"\x89\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e84cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e850u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e850;
}
L0040e850:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e850u,"\xe8\x9b\x12\x00\x00",5),0)){
if(full_patch_step(0x0040e850u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e855u;
uint32_t target=0x0040faf0u;
push32(0x0040e855u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e855:{ /* fild dword ptr [0x48bb84] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e855u,"\xdb\x05\x84\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e855u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e85bu;
uint32_t ea=(uint32_t)(0x0048bb84u);
fpu(0xdb,0x0040e855u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e85b;
}
L0040e85b:{ /* fild dword ptr [0x48bb80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e85bu,"\xdb\x05\x80\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e85bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e861u;
uint32_t ea=(uint32_t)(0x0048bb80u);
fpu(0xdb,0x0040e85bu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e861;
}
L0040e861:{ /* xor edi, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e861u,"\x33\xff",2),0)){
if(full_patch_step(0x0040e861u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e863u;
uint32_t a=getreg(4,7),b=getreg(4,7);
uint32_t r=ALU(6,a,b,4);
setreg(4,7,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e863;
}
L0040e863:{ /* mov dword ptr [eax + 0x88], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e863u,"\x89\xb8\x88\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e863u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e869u;
uint32_t ea=(uint32_t)(0x00000088u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e869;
}
L0040e869:{ /* mov dword ptr [eax + 0xa8], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e869u,"\x89\xb8\xa8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e869u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e86fu;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e86f;
}
L0040e86f:{ /* fstp dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e86fu,"\xd9\x5c\x24\x18",4),0)){
if(full_patch_step(0x0040e86fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e873u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
fpu(0xd9,0x0040e86fu,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e873;
}
L0040e873:{ /* fild dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e873u,"\xdb\x44\x24\x10",4),0)){
if(full_patch_step(0x0040e873u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e877u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xdb,0x0040e873u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e877;
}
L0040e877:{ /* mov dword ptr [eax + 0xc8], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e877u,"\x89\xb8\xc8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e877u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e87du;
uint32_t ea=(uint32_t)(0x000000c8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e87d;
}
L0040e87d:{ /* mov dword ptr [eax + 0xe8], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e87du,"\x89\xb8\xe8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e87du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e883u;
uint32_t ea=(uint32_t)(0x000000e8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e883;
}
L0040e883:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e883u,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e883u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e889u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e883u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e889;
}
L0040e889:{ /* fild dword ptr [esp + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e889u,"\xdb\x44\x24\x0c",4),0)){
if(full_patch_step(0x0040e889u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e88du;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[4]*1u);
fpu(0xdb,0x0040e889u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e88d;
}
L0040e88d:{ /* fadd dword ptr [0x4862a4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e88du,"\xd8\x05\xa4\x62\x48\x00",6),0)){
if(full_patch_step(0x0040e88du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e893u;
uint32_t ea=(uint32_t)(0x004862a4u);
fpu(0xd8,0x0040e88du,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e893;
}
L0040e893:{ /* fst dword ptr [eax + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e893u,"\xd9\x90\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e893u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e899u;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[0]*1u);
fpu(0xd9,0x0040e893u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e899;
}
L0040e899:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e899u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e899u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e89bu;
fpu(0xd9,0x0040e899u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e89b;
}
L0040e89b:{ /* fstp dword ptr [eax + 0x84] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e89bu,"\xd9\x98\x84\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e89bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8a1u;
uint32_t ea=(uint32_t)(0x00000084u+cpu.r[0]*1u);
fpu(0xd9,0x0040e89bu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8a1;
}
L0040e8a1:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8a1u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e8a1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8a3u;
fpu(0xd9,0x0040e8a1u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8a3;
}
L0040e8a3:{ /* fadd dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8a3u,"\xd8\x44\x24\x18",4),0)){
if(full_patch_step(0x0040e8a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8a7u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
fpu(0xd8,0x0040e8a3u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8a7;
}
L0040e8a7:{ /* fst dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8a7u,"\xd9\x54\x24\x18",4),0)){
if(full_patch_step(0x0040e8a7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8abu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
fpu(0xd9,0x0040e8a7u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8ab;
}
L0040e8ab:{ /* fstp dword ptr [eax + 0xa0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8abu,"\xd9\x98\xa0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e8abu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8b1u;
uint32_t ea=(uint32_t)(0x000000a0u+cpu.r[0]*1u);
fpu(0xd9,0x0040e8abu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8b1;
}
L0040e8b1:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8b1u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e8b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8b3u;
fpu(0xd9,0x0040e8b1u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8b3;
}
L0040e8b3:{ /* mov ecx, dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8b3u,"\x8b\x4c\x24\x18",4),0)){
if(full_patch_step(0x0040e8b3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8b7u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8b7;
}
L0040e8b7:{ /* fstp dword ptr [eax + 0xa4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8b7u,"\xd9\x98\xa4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e8b7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8bdu;
uint32_t ea=(uint32_t)(0x000000a4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e8b7u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8bd;
}
L0040e8bd:{ /* mov dword ptr [eax + 0xe0], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8bdu,"\x89\x88\xe0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e8bdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8c3u;
uint32_t ea=(uint32_t)(0x000000e0u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8c3;
}
L0040e8c3:{ /* fstp dword ptr [eax + 0xc0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8c3u,"\xd9\x98\xc0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e8c3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8c9u;
uint32_t ea=(uint32_t)(0x000000c0u+cpu.r[0]*1u);
fpu(0xd9,0x0040e8c3u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8c9;
}
L0040e8c9:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8c9u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e8c9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8cbu;
fpu(0xde,0x0040e8c9u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8cb;
}
L0040e8cb:{ /* fst dword ptr [eax + 0xc4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8cbu,"\xd9\x90\xc4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e8cbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8d1u;
uint32_t ea=(uint32_t)(0x000000c4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e8cbu,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8d1;
}
L0040e8d1:{ /* fstp dword ptr [eax + 0xe4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8d1u,"\xd9\x98\xe4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e8d1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8d7u;
uint32_t ea=(uint32_t)(0x000000e4u+cpu.r[0]*1u);
fpu(0xd9,0x0040e8d1u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8d7;
}
L0040e8d7:{ /* fld dword ptr [0x48bb7c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8d7u,"\xd9\x05\x7c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e8d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8ddu;
uint32_t ea=(uint32_t)(0x0048bb7cu);
fpu(0xd9,0x0040e8d7u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8dd;
}
L0040e8dd:{ /* fld dword ptr [0x48bb74] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8ddu,"\xd9\x05\x74\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e8ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8e3u;
uint32_t ea=(uint32_t)(0x0048bb74u);
fpu(0xd9,0x0040e8ddu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8e3;
}
L0040e8e3:{ /* fld dword ptr [0x48bb70] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8e3u,"\xd9\x05\x70\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e8e3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8e9u;
uint32_t ea=(uint32_t)(0x0048bb70u);
fpu(0xd9,0x0040e8e3u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8e9;
}
L0040e8e9:{ /* mov edx, dword ptr [0x48bb78] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8e9u,"\x8b\x15\x78\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e8e9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8efu;
uint32_t ea=(uint32_t)(0x0048bb78u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8ef;
}
L0040e8ef:{ /* fst dword ptr [eax + 0x98] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8efu,"\xd9\x90\x98\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e8efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8f5u;
uint32_t ea=(uint32_t)(0x00000098u+cpu.r[0]*1u);
fpu(0xd9,0x0040e8efu,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8f5;
}
L0040e8f5:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8f5u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e8f5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8f7u;
fpu(0xd9,0x0040e8f5u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8f7;
}
L0040e8f7:{ /* mov dword ptr [esp + 0x18], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8f7u,"\x89\x54\x24\x18",4),0)){
if(full_patch_step(0x0040e8f7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e8fbu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e8fb;
}
L0040e8fb:{ /* mov edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e8fbu,"\xba\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040e8fbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e900u;
setreg(4,2,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e900;
}
L0040e900:{ /* fstp dword ptr [eax + 0x9c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e900u,"\xd9\x98\x9c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e900u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e906u;
uint32_t ea=(uint32_t)(0x0000009cu+cpu.r[0]*1u);
fpu(0xd9,0x0040e900u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e906;
}
L0040e906:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e906u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040e906u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e908u;
fpu(0xd9,0x0040e906u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e908;
}
L0040e908:{ /* fadd dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e908u,"\xd8\x44\x24\x18",4),0)){
if(full_patch_step(0x0040e908u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e90cu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
fpu(0xd8,0x0040e908u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e90c;
}
L0040e90c:{ /* fst dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e90cu,"\xd9\x54\x24\x18",4),0)){
if(full_patch_step(0x0040e90cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e910u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
fpu(0xd9,0x0040e90cu,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e910;
}
L0040e910:{ /* fstp dword ptr [eax + 0xb8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e910u,"\xd9\x98\xb8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e910u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e916u;
uint32_t ea=(uint32_t)(0x000000b8u+cpu.r[0]*1u);
fpu(0xd9,0x0040e910u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e916;
}
L0040e916:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e916u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040e916u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e918u;
fpu(0xd9,0x0040e916u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e918;
}
L0040e918:{ /* mov ecx, dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e918u,"\x8b\x4c\x24\x18",4),0)){
if(full_patch_step(0x0040e918u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e91cu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e91c;
}
L0040e91c:{ /* fstp dword ptr [eax + 0xbc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e91cu,"\xd9\x98\xbc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e91cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e922u;
uint32_t ea=(uint32_t)(0x000000bcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e91cu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e922;
}
L0040e922:{ /* mov dword ptr [eax + 0xf8], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e922u,"\x89\x88\xf8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e922u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e928u;
uint32_t ea=(uint32_t)(0x000000f8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e928;
}
L0040e928:{ /* lea ecx, [eax + 0x8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e928u,"\x8d\x88\x8c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e928u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e92eu;
uint32_t ea=(uint32_t)(0x0000008cu+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e92e;
}
L0040e92e:{ /* fstp dword ptr [eax + 0xd8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e92eu,"\xd9\x98\xd8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e92eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e934u;
uint32_t ea=(uint32_t)(0x000000d8u+cpu.r[0]*1u);
fpu(0xd9,0x0040e92eu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e934;
}
L0040e934:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e934u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040e934u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e936u;
fpu(0xde,0x0040e934u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e936;
}
L0040e936:{ /* fst dword ptr [eax + 0xdc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e936u,"\xd9\x90\xdc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e936u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e93cu;
uint32_t ea=(uint32_t)(0x000000dcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e936u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e93c;
}
L0040e93c:{ /* fstp dword ptr [eax + 0xfc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e93cu,"\xd9\x98\xfc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e93cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e942u;
uint32_t ea=(uint32_t)(0x000000fcu+cpu.r[0]*1u);
fpu(0xd9,0x0040e93cu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e942;
}
L0040e942:{ /* mov dword ptr [ecx], 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e942u,"\xc7\x01\x00\x00\x80\x3f",6),0)){
if(full_patch_step(0x0040e942u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e948u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,0x3f800000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e948;
}
L0040e948:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e948u,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040e948u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e94bu;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e94b;
}
L0040e94b:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e94bu,"\x4a",1),0)){
if(full_patch_step(0x0040e94bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e94cu;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e94c;
}
L0040e94c:{ /* jne 0x40e942 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e94cu,"\x75\xf4",2),0)){
if(full_patch_step(0x0040e94cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e94eu;
if(cond(5))cpu.eip=0x0040e942u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e942u)goto L0040e942;
goto L0040e94e;
}
L0040e94e:{ /* shl esi, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e94eu,"\xc1\xe6\x18",3),0)){
if(full_patch_step(0x0040e94eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e951u;
setreg(4,6,shiftop(4,getreg(4,6),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e951;
}
L0040e951:{ /* mov edx, esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e951u,"\x8b\xd6",2),0)){
if(full_patch_step(0x0040e951u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e953u;
setreg(4,2,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e953;
}
L0040e953:{ /* lea ecx, [eax + 0x94] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e953u,"\x8d\x88\x94\x00\x00\x00",6),0)){
if(full_patch_step(0x0040e953u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e959u;
uint32_t ea=(uint32_t)(0x00000094u+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e959;
}
L0040e959:{ /* or edx, 0xffffff */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e959u,"\x81\xca\xff\xff\xff\x00",6),0)){
if(full_patch_step(0x0040e959u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e95fu;
uint32_t a=getreg(4,2),b=0x00ffffffu;
uint32_t r=ALU(1,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e95f;
}
L0040e95f:{ /* mov esi, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e95fu,"\xbe\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040e95fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e964u;
setreg(4,6,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e964;
}
L0040e964:{ /* mov dword ptr [ecx - 4], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e964u,"\x89\x51\xfc",3),0)){
if(full_patch_step(0x0040e964u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e967u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e967;
}
L0040e967:{ /* mov dword ptr [ecx], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e967u,"\x89\x39",2),0)){
if(full_patch_step(0x0040e967u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e969u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e969;
}
L0040e969:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e969u,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040e969u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e96cu;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e96c;
}
L0040e96c:{ /* dec esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e96cu,"\x4e",1),0)){
if(full_patch_step(0x0040e96cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e96du;
setreg(4,6,incdec(1,getreg(4,6),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e96d;
}
L0040e96d:{ /* jne 0x40e964 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e96du,"\x75\xf5",2),0)){
if(full_patch_step(0x0040e96du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e96fu;
if(cond(5))cpu.eip=0x0040e964u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040e964u)goto L0040e964;
goto L0040e96f;
}
L0040e96f:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e96fu,"\x50",1),0)){
if(full_patch_step(0x0040e96fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e970u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e970;
}
L0040e970:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e970u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040e970u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e972u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e972;
}
L0040e972:{ /* mov dword ptr [eax + 0x100], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e972u,"\x89\x98\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e972u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e978u;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e978;
}
L0040e978:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e978u,"\xe8\x13\x11\x00\x00",5),0)){
if(full_patch_step(0x0040e978u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e97du;
uint32_t target=0x0040fa90u;
push32(0x0040e97du);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e97d:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e97du,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0040e97du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e980u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e980;
}
L0040e980:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e980u,"\x5f",1),0)){
if(full_patch_step(0x0040e980u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e981u;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e981;
}
L0040e981:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e981u,"\x5e",1),0)){
if(full_patch_step(0x0040e981u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e982u;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e982;
}
L0040e982:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e982u,"\x5b",1),0)){
if(full_patch_step(0x0040e982u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e983u;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e983;
}
L0040e983:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e983u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0040e983u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e986u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e986;
}
L0040e986:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e986u,"\xc3",1),0)){
if(full_patch_step(0x0040e986u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e987u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0040e000u)goto dispatch;return n;
}
L0040e987:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e987u,"\x90",1),0)){
if(full_patch_step(0x0040e987u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e988u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e988;
}
L0040e988:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e988u,"\x90",1),0)){
if(full_patch_step(0x0040e988u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e989u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e989;
}
L0040e989:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e989u,"\x90",1),0)){
if(full_patch_step(0x0040e989u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e98au;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e98a;
}
L0040e98a:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e98au,"\x90",1),0)){
if(full_patch_step(0x0040e98au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e98bu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e98b;
}
L0040e98b:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e98bu,"\x90",1),0)){
if(full_patch_step(0x0040e98bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e98cu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e98c;
}
L0040e98c:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e98cu,"\x90",1),0)){
if(full_patch_step(0x0040e98cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e98du;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e98d;
}
L0040e98d:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e98du,"\x90",1),0)){
if(full_patch_step(0x0040e98du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e98eu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e98e;
}
L0040e98e:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e98eu,"\x90",1),0)){
if(full_patch_step(0x0040e98eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e98fu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e98f;
}
L0040e98f:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e98fu,"\x90",1),0)){
if(full_patch_step(0x0040e98fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e990u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e990;
}
L0040e990:{ /* mov ecx, dword ptr [esp + 8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e990u,"\x8b\x4c\x24\x08",4),0)){
if(full_patch_step(0x0040e990u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e994u;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e994;
}
L0040e994:{ /* sub esp, 0x48 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e994u,"\x83\xec\x48",3),0)){
if(full_patch_step(0x0040e994u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e997u;
uint32_t a=getreg(4,4),b=0x00000048u;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e997;
}
L0040e997:{ /* mov eax, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e997u,"\x8b\xc1",2),0)){
if(full_patch_step(0x0040e997u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e999u;
setreg(4,0,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e999;
}
L0040e999:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e999u,"\x53",1),0)){
if(full_patch_step(0x0040e999u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e99au;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e99a;
}
L0040e99a:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e99au,"\x55",1),0)){
if(full_patch_step(0x0040e99au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e99bu;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e99b;
}
L0040e99b:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e99bu,"\x56",1),0)){
if(full_patch_step(0x0040e99bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e99cu;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e99c;
}
L0040e99c:{ /* mov esi, dword ptr [esp + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e99cu,"\x8b\x74\x24\x58",4),0)){
if(full_patch_step(0x0040e99cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9a0u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[4]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9a0;
}
L0040e9a0:{ /* shr eax, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9a0u,"\xc1\xe8\x18",3),0)){
if(full_patch_step(0x0040e9a0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9a3u;
setreg(4,0,shiftop(5,getreg(4,0),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9a3;
}
L0040e9a3:{ /* mov edx, dword ptr [esi + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9a3u,"\x8b\x56\x60",3),0)){
if(full_patch_step(0x0040e9a3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9a6u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[6]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9a6;
}
L0040e9a6:{ /* xor ebx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9a6u,"\x33\xdb",2),0)){
if(full_patch_step(0x0040e9a6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9a8u;
uint32_t a=getreg(4,3),b=getreg(4,3);
uint32_t r=ALU(6,a,b,4);
setreg(4,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9a8;
}
L0040e9a8:{ /* imul edx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9a8u,"\x0f\xaf\xd0",3),0)){
if(full_patch_step(0x0040e9a8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9abu;
int64_t a=(int32_t)(getreg(4,2)),b=(int32_t)(getreg(4,0));int64_t p=a*b;
setreg(4,2,(uint32_t)p);
cpu.CF=cpu.OF=(p!=(int32_t)p);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9ab;
}
L0040e9ab:{ /* mov eax, 0x80808081 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9abu,"\xb8\x81\x80\x80\x80",5),0)){
if(full_patch_step(0x0040e9abu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9b0u;
setreg(4,0,0x80808081u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9b0;
}
L0040e9b0:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9b0u,"\x57",1),0)){
if(full_patch_step(0x0040e9b0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9b1u;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9b1;
}
L0040e9b1:{ /* mul edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9b1u,"\xf7\xe2",2),0)){
if(full_patch_step(0x0040e9b1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9b3u;
full_muldiv(1,4,getreg(4,2),4,0x0040e9b1u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9b3;
}
L0040e9b3:{ /* shr edx, 7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9b3u,"\xc1\xea\x07",3),0)){
if(full_patch_step(0x0040e9b3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9b6u;
setreg(4,2,shiftop(5,getreg(4,2),0x00000007u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9b6;
}
L0040e9b6:{ /* cmp edx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9b6u,"\x3b\xd3",2),0)){
if(full_patch_step(0x0040e9b6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9b8u;
uint32_t a=getreg(4,2),b=getreg(4,3);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9b8;
}
L0040e9b8:{ /* jle 0x40ecbd */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9b8u,"\x0f\x8e\xff\x02\x00\x00",6),0)){
if(full_patch_step(0x0040e9b8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9beu;
if(cond(14))cpu.eip=0x0040ecbdu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040ecbdu)goto L0040ecbd;
goto L0040e9be;
}
L0040e9be:{ /* mov eax, dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9beu,"\x8b\x46\x04",3),0)){
if(full_patch_step(0x0040e9beu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9c1u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9c1;
}
L0040e9c1:{ /* and ecx, 0xffffff */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9c1u,"\x81\xe1\xff\xff\xff\x00",6),0)){
if(full_patch_step(0x0040e9c1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9c7u;
uint32_t a=getreg(4,1),b=0x00ffffffu;
uint32_t r=ALU(4,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9c7;
}
L0040e9c7:{ /* shl edx, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9c7u,"\xc1\xe2\x18",3),0)){
if(full_patch_step(0x0040e9c7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9cau;
setreg(4,2,shiftop(4,getreg(4,2),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9ca;
}
L0040e9ca:{ /* or ecx, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9cau,"\x0b\xca",2),0)){
if(full_patch_step(0x0040e9cau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9ccu;
uint32_t a=getreg(4,1),b=getreg(4,2);
uint32_t r=ALU(1,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9cc;
}
L0040e9cc:{ /* shl eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9ccu,"\xc1\xe0\x03",3),0)){
if(full_patch_step(0x0040e9ccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9cfu;
setreg(4,0,shiftop(4,getreg(4,0),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9cf;
}
L0040e9cf:{ /* mov ebp, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9cfu,"\x8b\xe9",2),0)){
if(full_patch_step(0x0040e9cfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9d1u;
setreg(4,5,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9d1;
}
L0040e9d1:{ /* mov ecx, dword ptr [eax + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9d1u,"\x8b\x88\x88\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e9d1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9d7u;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[0]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9d7;
}
L0040e9d7:{ /* mov edx, dword ptr [eax + 0x48bb8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9d7u,"\x8b\x90\x8c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040e9d7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9ddu;
uint32_t ea=(uint32_t)(0x0048bb8cu+cpu.r[0]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9dd;
}
L0040e9dd:{ /* mov eax, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9ddu,"\xa1\xe8\x64\x4a\x00",5),0)){
if(full_patch_step(0x0040e9ddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9e2u;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9e2;
}
L0040e9e2:{ /* add ecx, 0x1c0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9e2u,"\x81\xc1\xc0\x01\x00\x00",6),0)){
if(full_patch_step(0x0040e9e2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9e8u;
uint32_t a=getreg(4,1),b=0x000001c0u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9e8;
}
L0040e9e8:{ /* add edx, 0x50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9e8u,"\x83\xc2\x50",3),0)){
if(full_patch_step(0x0040e9e8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9ebu;
uint32_t a=getreg(4,2),b=0x00000050u;
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9eb;
}
L0040e9eb:{ /* mov dword ptr [esp + 0x10], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9ebu,"\x89\x4c\x24\x10",4),0)){
if(full_patch_step(0x0040e9ebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9efu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9ef;
}
L0040e9ef:{ /* mov dword ptr [esp + 0x14], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9efu,"\x89\x54\x24\x14",4),0)){
if(full_patch_step(0x0040e9efu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9f3u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9f3;
}
L0040e9f3:{ /* mov dword ptr [esp + 0x5c], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9f3u,"\x89\x44\x24\x5c",4),0)){
if(full_patch_step(0x0040e9f3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9f7u;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040e9f7;
}
L0040e9f7:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9f7u,"\xe8\xf4\x10\x00\x00",5),0)){
if(full_patch_step(0x0040e9f7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040e9fcu;
uint32_t target=0x0040faf0u;
push32(0x0040e9fcu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040e9fc:{ /* fild dword ptr [0x48ace4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040e9fcu,"\xdb\x05\xe4\xac\x48\x00",6),0)){
if(full_patch_step(0x0040e9fcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea02u;
uint32_t ea=(uint32_t)(0x0048ace4u);
fpu(0xdb,0x0040e9fcu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea02;
}
L0040ea02:{ /* fild dword ptr [0x48ace0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea02u,"\xdb\x05\xe0\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ea02u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea08u;
uint32_t ea=(uint32_t)(0x0048ace0u);
fpu(0xdb,0x0040ea02u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea08;
}
L0040ea08:{ /* mov dword ptr [eax + 0x88], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea08u,"\x89\x98\x88\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea08u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea0eu;
uint32_t ea=(uint32_t)(0x00000088u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea0e;
}
L0040ea0e:{ /* mov dword ptr [eax + 0xa8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea0eu,"\x89\x98\xa8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea0eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea14u;
uint32_t ea=(uint32_t)(0x000000a8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea14;
}
L0040ea14:{ /* mov dword ptr [eax + 0xc8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea14u,"\x89\x98\xc8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea14u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea1au;
uint32_t ea=(uint32_t)(0x000000c8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea1a;
}
L0040ea1a:{ /* mov dword ptr [eax + 0xe8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea1au,"\x89\x98\xe8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea1au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea20u;
uint32_t ea=(uint32_t)(0x000000e8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea20;
}
L0040ea20:{ /* fstp dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea20u,"\xd9\x5c\x24\x60",4),0)){
if(full_patch_step(0x0040ea20u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea24u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd9,0x0040ea20u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea24;
}
L0040ea24:{ /* fild dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea24u,"\xdb\x44\x24\x14",4),0)){
if(full_patch_step(0x0040ea24u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea28u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xdb,0x0040ea24u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea28;
}
L0040ea28:{ /* fild dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea28u,"\xdb\x44\x24\x10",4),0)){
if(full_patch_step(0x0040ea28u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea2cu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xdb,0x0040ea28u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea2c;
}
L0040ea2c:{ /* fst dword ptr [eax + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea2cu,"\xd9\x90\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea2cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea32u;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea2cu,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea32;
}
L0040ea32:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea32u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ea32u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea34u;
fpu(0xd9,0x0040ea32u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea34;
}
L0040ea34:{ /* fstp dword ptr [eax + 0x84] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea34u,"\xd9\x98\x84\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea34u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea3au;
uint32_t ea=(uint32_t)(0x00000084u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea34u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea3a;
}
L0040ea3a:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea3au,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040ea3au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea3cu;
fpu(0xd9,0x0040ea3au,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea3c;
}
L0040ea3c:{ /* fadd dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea3cu,"\xd8\x44\x24\x60",4),0)){
if(full_patch_step(0x0040ea3cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea40u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd8,0x0040ea3cu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea40;
}
L0040ea40:{ /* fst dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea40u,"\xd9\x54\x24\x60",4),0)){
if(full_patch_step(0x0040ea40u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea44u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd9,0x0040ea40u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea44;
}
L0040ea44:{ /* fstp dword ptr [eax + 0xa0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea44u,"\xd9\x98\xa0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea44u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea4au;
uint32_t ea=(uint32_t)(0x000000a0u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea44u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea4a;
}
L0040ea4a:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea4au,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ea4au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea4cu;
fpu(0xd9,0x0040ea4au,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea4c;
}
L0040ea4c:{ /* mov ecx, dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea4cu,"\x8b\x4c\x24\x60",4),0)){
if(full_patch_step(0x0040ea4cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea50u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea50;
}
L0040ea50:{ /* fstp dword ptr [eax + 0xa4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea50u,"\xd9\x98\xa4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea50u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea56u;
uint32_t ea=(uint32_t)(0x000000a4u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea50u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea56;
}
L0040ea56:{ /* mov dword ptr [eax + 0xe0], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea56u,"\x89\x88\xe0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea56u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea5cu;
uint32_t ea=(uint32_t)(0x000000e0u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea5c;
}
L0040ea5c:{ /* fstp dword ptr [eax + 0xc0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea5cu,"\xd9\x98\xc0\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea5cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea62u;
uint32_t ea=(uint32_t)(0x000000c0u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea5cu,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea62;
}
L0040ea62:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea62u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040ea62u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea64u;
fpu(0xde,0x0040ea62u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea64;
}
L0040ea64:{ /* fst dword ptr [eax + 0xc4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea64u,"\xd9\x90\xc4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea64u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea6au;
uint32_t ea=(uint32_t)(0x000000c4u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea64u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea6a;
}
L0040ea6a:{ /* fstp dword ptr [eax + 0xe4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea6au,"\xd9\x98\xe4\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea6au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea70u;
uint32_t ea=(uint32_t)(0x000000e4u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea6au,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea70;
}
L0040ea70:{ /* fld dword ptr [0x48acb4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea70u,"\xd9\x05\xb4\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ea70u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea76u;
uint32_t ea=(uint32_t)(0x0048acb4u);
fpu(0xd9,0x0040ea70u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea76;
}
L0040ea76:{ /* fld dword ptr [0x48acac] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea76u,"\xd9\x05\xac\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ea76u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea7cu;
uint32_t ea=(uint32_t)(0x0048acacu);
fpu(0xd9,0x0040ea76u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea7c;
}
L0040ea7c:{ /* fld dword ptr [0x48aca8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea7cu,"\xd9\x05\xa8\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ea7cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea82u;
uint32_t ea=(uint32_t)(0x0048aca8u);
fpu(0xd9,0x0040ea7cu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea82;
}
L0040ea82:{ /* mov edx, dword ptr [0x48acb0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea82u,"\x8b\x15\xb0\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ea82u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea88u;
uint32_t ea=(uint32_t)(0x0048acb0u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea88;
}
L0040ea88:{ /* fst dword ptr [eax + 0x98] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea88u,"\xd9\x90\x98\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea88u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea8eu;
uint32_t ea=(uint32_t)(0x00000098u+cpu.r[0]*1u);
fpu(0xd9,0x0040ea88u,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea8e;
}
L0040ea8e:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea8eu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ea8eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea90u;
fpu(0xd9,0x0040ea8eu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea90;
}
L0040ea90:{ /* mov dword ptr [esp + 0x60], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea90u,"\x89\x54\x24\x60",4),0)){
if(full_patch_step(0x0040ea90u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea94u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea94;
}
L0040ea94:{ /* mov edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea94u,"\xba\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040ea94u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea99u;
setreg(4,2,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea99;
}
L0040ea99:{ /* fstp dword ptr [eax + 0x9c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea99u,"\xd9\x98\x9c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ea99u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ea9fu;
uint32_t ea=(uint32_t)(0x0000009cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ea99u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ea9f;
}
L0040ea9f:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ea9fu,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040ea9fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaa1u;
fpu(0xd9,0x0040ea9fu,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaa1;
}
L0040eaa1:{ /* fadd dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaa1u,"\xd8\x44\x24\x60",4),0)){
if(full_patch_step(0x0040eaa1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaa5u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd8,0x0040eaa1u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaa5;
}
L0040eaa5:{ /* fst dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaa5u,"\xd9\x54\x24\x60",4),0)){
if(full_patch_step(0x0040eaa5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaa9u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
fpu(0xd9,0x0040eaa5u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaa9;
}
L0040eaa9:{ /* fstp dword ptr [eax + 0xb8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaa9u,"\xd9\x98\xb8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eaa9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaafu;
uint32_t ea=(uint32_t)(0x000000b8u+cpu.r[0]*1u);
fpu(0xd9,0x0040eaa9u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaaf;
}
L0040eaaf:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaafu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040eaafu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eab1u;
fpu(0xd9,0x0040eaafu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eab1;
}
L0040eab1:{ /* mov ecx, dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eab1u,"\x8b\x4c\x24\x60",4),0)){
if(full_patch_step(0x0040eab1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eab5u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eab5;
}
L0040eab5:{ /* fstp dword ptr [eax + 0xbc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eab5u,"\xd9\x98\xbc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eab5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eabbu;
uint32_t ea=(uint32_t)(0x000000bcu+cpu.r[0]*1u);
fpu(0xd9,0x0040eab5u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eabb;
}
L0040eabb:{ /* mov dword ptr [eax + 0xf8], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eabbu,"\x89\x88\xf8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eabbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eac1u;
uint32_t ea=(uint32_t)(0x000000f8u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eac1;
}
L0040eac1:{ /* lea ecx, [eax + 0x8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eac1u,"\x8d\x88\x8c\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eac1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eac7u;
uint32_t ea=(uint32_t)(0x0000008cu+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eac7;
}
L0040eac7:{ /* fstp dword ptr [eax + 0xd8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eac7u,"\xd9\x98\xd8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eac7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eacdu;
uint32_t ea=(uint32_t)(0x000000d8u+cpu.r[0]*1u);
fpu(0xd9,0x0040eac7u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eacd;
}
L0040eacd:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eacdu,"\xde\xc1",2),0)){
if(full_patch_step(0x0040eacdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eacfu;
fpu(0xde,0x0040eacdu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eacf;
}
L0040eacf:{ /* fst dword ptr [eax + 0xdc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eacfu,"\xd9\x90\xdc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eacfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ead5u;
uint32_t ea=(uint32_t)(0x000000dcu+cpu.r[0]*1u);
fpu(0xd9,0x0040eacfu,2,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ead5;
}
L0040ead5:{ /* fstp dword ptr [eax + 0xfc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ead5u,"\xd9\x98\xfc\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ead5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eadbu;
uint32_t ea=(uint32_t)(0x000000fcu+cpu.r[0]*1u);
fpu(0xd9,0x0040ead5u,2,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eadb;
}
L0040eadb:{ /* mov dword ptr [ecx], 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eadbu,"\xc7\x01\x00\x00\x80\x3f",6),0)){
if(full_patch_step(0x0040eadbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eae1u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,0x3f800000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eae1;
}
L0040eae1:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eae1u,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040eae1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eae4u;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eae4;
}
L0040eae4:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eae4u,"\x4a",1),0)){
if(full_patch_step(0x0040eae4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eae5u;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eae5;
}
L0040eae5:{ /* jne 0x40eadb */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eae5u,"\x75\xf4",2),0)){
if(full_patch_step(0x0040eae5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eae7u;
if(cond(5))cpu.eip=0x0040eadbu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040eadbu)goto L0040eadb;
goto L0040eae7;
}
L0040eae7:{ /* lea ecx, [eax + 0x94] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eae7u,"\x8d\x88\x94\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eae7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaedu;
uint32_t ea=(uint32_t)(0x00000094u+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaed;
}
L0040eaed:{ /* mov edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaedu,"\xba\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040eaedu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaf2u;
setreg(4,2,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaf2;
}
L0040eaf2:{ /* mov edi, dword ptr [esp + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaf2u,"\x8b\x7c\x24\x64",4),0)){
if(full_patch_step(0x0040eaf2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaf6u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
setreg(4,7,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaf6;
}
L0040eaf6:{ /* mov dword ptr [ecx - 4], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaf6u,"\x89\x69\xfc",3),0)){
if(full_patch_step(0x0040eaf6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaf9u;
uint32_t ea=(uint32_t)(0xfffffffcu+cpu.r[1]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaf9;
}
L0040eaf9:{ /* mov dword ptr [ecx], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaf9u,"\x89\x39",2),0)){
if(full_patch_step(0x0040eaf9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eafbu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eafb;
}
L0040eafb:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eafbu,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040eafbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eafeu;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eafe;
}
L0040eafe:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eafeu,"\x4a",1),0)){
if(full_patch_step(0x0040eafeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eaffu;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eaff;
}
L0040eaff:{ /* jne 0x40eaf2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eaffu,"\x75\xf1",2),0)){
if(full_patch_step(0x0040eaffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb01u;
if(cond(5))cpu.eip=0x0040eaf2u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040eaf2u)goto L0040eaf2;
goto L0040eb01;
}
L0040eb01:{ /* mov edx, dword ptr [esp + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb01u,"\x8b\x54\x24\x5c",4),0)){
if(full_patch_step(0x0040eb01u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb05u;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb05;
}
L0040eb05:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb05u,"\x50",1),0)){
if(full_patch_step(0x0040eb05u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb06u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb06;
}
L0040eb06:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb06u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040eb06u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb08u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb08;
}
L0040eb08:{ /* mov dword ptr [eax + 0x100], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb08u,"\x89\x90\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040eb08u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb0eu;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb0e;
}
L0040eb0e:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb0eu,"\xe8\x7d\x0f\x00\x00",5),0)){
if(full_patch_step(0x0040eb0eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb13u;
uint32_t target=0x0040fa90u;
push32(0x0040eb13u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040eb13:{ /* mov eax, dword ptr [esi + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb13u,"\x8b\x46\x4c",3),0)){
if(full_patch_step(0x0040eb13u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb16u;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[6]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb16;
}
L0040eb16:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb16u,"\x53",1),0)){
if(full_patch_step(0x0040eb16u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb17u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb17;
}
L0040eb17:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb17u,"\x53",1),0)){
if(full_patch_step(0x0040eb17u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb18u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb18;
}
L0040eb18:{ /* push 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb18u,"\x6a\x02",2),0)){
if(full_patch_step(0x0040eb18u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb1au;
uint32_t v=0x00000002u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb1a;
}
L0040eb1a:{ /* inc eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb1au,"\x40",1),0)){
if(full_patch_step(0x0040eb1au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb1bu;
setreg(4,0,incdec(0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb1b;
}
L0040eb1b:{ /* push 0xa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb1bu,"\x6a\x0a",2),0)){
if(full_patch_step(0x0040eb1bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb1du;
uint32_t v=0x0000000au;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb1d;
}
L0040eb1d:{ /* lea ecx, [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb1du,"\x8d\x4c\x24\x30",4),0)){
if(full_patch_step(0x0040eb1du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb21u;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb21;
}
L0040eb21:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb21u,"\x50",1),0)){
if(full_patch_step(0x0040eb21u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb22u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb22;
}
L0040eb22:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb22u,"\x51",1),0)){
if(full_patch_step(0x0040eb22u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb23u;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb23;
}
L0040eb23:{ /* call 0x469db0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb23u,"\xe8\x88\xb2\x05\x00",5),0)){
if(full_patch_step(0x0040eb23u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb28u;
uint32_t target=0x00469db0u;
push32(0x0040eb28u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040eb28:{ /* mov eax, dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb28u,"\x8b\x46\x04",3),0)){
if(full_patch_step(0x0040eb28u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb2bu;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb2b;
}
L0040eb2b:{ /* lea edx, [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb2bu,"\x8d\x54\x24\x38",4),0)){
if(full_patch_step(0x0040eb2bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb2fu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
setreg(4,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb2f;
}
L0040eb2f:{ /* shl eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb2fu,"\xc1\xe0\x03",3),0)){
if(full_patch_step(0x0040eb2fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb32u;
setreg(4,0,shiftop(4,getreg(4,0),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb32;
}
L0040eb32:{ /* mov dword ptr [esp + 0x54], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb32u,"\x89\x54\x24\x54",4),0)){
if(full_patch_step(0x0040eb32u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb36u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb36;
}
L0040eb36:{ /* mov dword ptr [esp + 0x5c], 0xa */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb36u,"\xc7\x44\x24\x5c\x0a\x00\x00\x00",8),0)){
if(full_patch_step(0x0040eb36u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb3eu;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
wrm(4,ea,0x0000000au);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb3e;
}
L0040eb3e:{ /* mov ecx, dword ptr [eax + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb3eu,"\x8b\x88\x88\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040eb3eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb44u;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[0]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb44;
}
L0040eb44:{ /* mov edx, dword ptr [eax + 0x48bb8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb44u,"\x8b\x90\x8c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040eb44u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb4au;
uint32_t ea=(uint32_t)(0x0048bb8cu+cpu.r[0]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb4a;
}
L0040eb4a:{ /* add ecx, 0x1ec */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb4au,"\x81\xc1\xec\x01\x00\x00",6),0)){
if(full_patch_step(0x0040eb4au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb50u;
uint32_t a=getreg(4,1),b=0x000001ecu;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb50;
}
L0040eb50:{ /* add edx, 0x50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb50u,"\x83\xc2\x50",3),0)){
if(full_patch_step(0x0040eb50u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb53u;
uint32_t a=getreg(4,2),b=0x00000050u;
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb53;
}
L0040eb53:{ /* mov dword ptr [esp + 0x40], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb53u,"\x89\x4c\x24\x40",4),0)){
if(full_patch_step(0x0040eb53u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb57u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb57;
}
L0040eb57:{ /* lea ecx, [esp + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb57u,"\x8d\x4c\x24\x40",4),0)){
if(full_patch_step(0x0040eb57u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb5bu;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[4]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb5b;
}
L0040eb5b:{ /* mov eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb5bu,"\x8b\xc7",2),0)){
if(full_patch_step(0x0040eb5bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb5du;
setreg(4,0,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb5d;
}
L0040eb5d:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb5du,"\x51",1),0)){
if(full_patch_step(0x0040eb5du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb5eu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb5e;
}
L0040eb5e:{ /* mov dword ptr [esp + 0x64], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb5eu,"\x89\x5c\x24\x64",4),0)){
if(full_patch_step(0x0040eb5eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb62u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb62;
}
L0040eb62:{ /* mov dword ptr [esp + 0x68], 0x4a64e8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb62u,"\xc7\x44\x24\x68\xe8\x64\x4a\x00",8),0)){
if(full_patch_step(0x0040eb62u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb6au;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[4]*1u);
wrm(4,ea,0x004a64e8u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb6a;
}
L0040eb6a:{ /* mov dword ptr [esp + 0x70], 0x48b1f0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb6au,"\xc7\x44\x24\x70\xf0\xb1\x48\x00",8),0)){
if(full_patch_step(0x0040eb6au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb72u;
uint32_t ea=(uint32_t)(0x00000070u+cpu.r[4]*1u);
wrm(4,ea,0x0048b1f0u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb72;
}
L0040eb72:{ /* mov dword ptr [esp + 0x6c], 0x48b038 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb72u,"\xc7\x44\x24\x6c\x38\xb0\x48\x00",8),0)){
if(full_patch_step(0x0040eb72u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb7au;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
wrm(4,ea,0x0048b038u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb7a;
}
L0040eb7a:{ /* mov dword ptr [esp + 0x74], 0x48b248 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb7au,"\xc7\x44\x24\x74\x48\xb2\x48\x00",8),0)){
if(full_patch_step(0x0040eb7au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb82u;
uint32_t ea=(uint32_t)(0x00000074u+cpu.r[4]*1u);
wrm(4,ea,0x0048b248u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb82;
}
L0040eb82:{ /* mov dword ptr [esp + 0x78], 0x48b2a0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb82u,"\xc7\x44\x24\x78\xa0\xb2\x48\x00",8),0)){
if(full_patch_step(0x0040eb82u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb8au;
uint32_t ea=(uint32_t)(0x00000078u+cpu.r[4]*1u);
wrm(4,ea,0x0048b2a0u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb8a;
}
L0040eb8a:{ /* mov dword ptr [esp + 0x5c], 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb8au,"\xc7\x44\x24\x5c\x02\x00\x00\x00",8),0)){
if(full_patch_step(0x0040eb8au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb92u;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
wrm(4,ea,0x00000002u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb92;
}
L0040eb92:{ /* mov dword ptr [esp + 0x48], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb92u,"\x89\x54\x24\x48",4),0)){
if(full_patch_step(0x0040eb92u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb96u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb96;
}
L0040eb96:{ /* mov dword ptr [esp + 0x4c], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb96u,"\x89\x6c\x24\x4c",4),0)){
if(full_patch_step(0x0040eb96u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb9au;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb9a;
}
L0040eb9a:{ /* mov dword ptr [esp + 0x50], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb9au,"\x89\x44\x24\x50",4),0)){
if(full_patch_step(0x0040eb9au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eb9eu;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eb9e;
}
L0040eb9e:{ /* mov dword ptr [esp + 0x54], 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eb9eu,"\xc7\x44\x24\x54\x08\x00\x00\x00",8),0)){
if(full_patch_step(0x0040eb9eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eba6u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
wrm(4,ea,0x00000008u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eba6;
}
L0040eba6:{ /* call 0x474190 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eba6u,"\xe8\xe5\x55\x06\x00",5),0)){
if(full_patch_step(0x0040eba6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebabu;
uint32_t target=0x00474190u;
push32(0x0040ebabu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ebab:{ /* mov edx, dword ptr [esi + 0x174] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebabu,"\x8b\x96\x74\x01\x00\x00",6),0)){
if(full_patch_step(0x0040ebabu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebb1u;
uint32_t ea=(uint32_t)(0x00000174u+cpu.r[6]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebb1;
}
L0040ebb1:{ /* add esp, 0x24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebb1u,"\x83\xc4\x24",3),0)){
if(full_patch_step(0x0040ebb1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebb4u;
uint32_t a=getreg(4,4),b=0x00000024u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebb4;
}
L0040ebb4:{ /* cmp dword ptr [edx], -1 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebb4u,"\x83\x3a\xff",3),0)){
if(full_patch_step(0x0040ebb4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebb7u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[2]*1u);
uint32_t a=rdm(4,ea),b=0xffffffffu;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebb7;
}
L0040ebb7:{ /* jne 0x40ecbd */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebb7u,"\x0f\x85\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040ebb7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebbdu;
if(cond(5))cpu.eip=0x0040ecbdu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040ecbdu)goto L0040ecbd;
goto L0040ebbd;
}
L0040ebbd:{ /* mov eax, dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebbdu,"\x8b\x46\x04",3),0)){
if(full_patch_step(0x0040ebbdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebc0u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebc0;
}
L0040ebc0:{ /* shl eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebc0u,"\xc1\xe0\x03",3),0)){
if(full_patch_step(0x0040ebc0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebc3u;
setreg(4,0,shiftop(4,getreg(4,0),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebc3;
}
L0040ebc3:{ /* mov ecx, dword ptr [eax + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebc3u,"\x8b\x88\x88\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040ebc3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebc9u;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[0]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebc9;
}
L0040ebc9:{ /* mov edx, dword ptr [eax + 0x48bb8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebc9u,"\x8b\x90\x8c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040ebc9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebcfu;
uint32_t ea=(uint32_t)(0x0048bb8cu+cpu.r[0]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebcf;
}
L0040ebcf:{ /* mov eax, dword ptr [0x4a64e8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebcfu,"\xa1\xe8\x64\x4a\x00",5),0)){
if(full_patch_step(0x0040ebcfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebd4u;
uint32_t ea=(uint32_t)(0x004a64e8u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebd4;
}
L0040ebd4:{ /* add ecx, 0x204 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebd4u,"\x81\xc1\x04\x02\x00\x00",6),0)){
if(full_patch_step(0x0040ebd4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebdau;
uint32_t a=getreg(4,1),b=0x00000204u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebda;
}
L0040ebda:{ /* add edx, 0x50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebdau,"\x83\xc2\x50",3),0)){
if(full_patch_step(0x0040ebdau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebddu;
uint32_t a=getreg(4,2),b=0x00000050u;
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebdd;
}
L0040ebdd:{ /* mov dword ptr [esp + 0x10], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebddu,"\x89\x4c\x24\x10",4),0)){
if(full_patch_step(0x0040ebddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebe1u;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebe1;
}
L0040ebe1:{ /* mov dword ptr [esp + 0x14], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebe1u,"\x89\x54\x24\x14",4),0)){
if(full_patch_step(0x0040ebe1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebe5u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebe5;
}
L0040ebe5:{ /* mov dword ptr [esp + 0x5c], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebe5u,"\x89\x44\x24\x5c",4),0)){
if(full_patch_step(0x0040ebe5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebe9u;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebe9;
}
L0040ebe9:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebe9u,"\xe8\x02\x0f\x00\x00",5),0)){
if(full_patch_step(0x0040ebe9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebeeu;
uint32_t target=0x0040faf0u;
push32(0x0040ebeeu);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ebee:{ /* fild dword ptr [0x48acec] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebeeu,"\xdb\x05\xec\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ebeeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebf4u;
uint32_t ea=(uint32_t)(0x0048acecu);
fpu(0xdb,0x0040ebeeu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebf4;
}
L0040ebf4:{ /* fild dword ptr [0x48ace8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebf4u,"\xdb\x05\xe8\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ebf4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebfau;
uint32_t ea=(uint32_t)(0x0048ace8u);
fpu(0xdb,0x0040ebf4u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebfa;
}
L0040ebfa:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebfau,"\x8b\xf8",2),0)){
if(full_patch_step(0x0040ebfau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ebfcu;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ebfc;
}
L0040ebfc:{ /* push 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ebfcu,"\x68\x00\x00\x80\x3f",5),0)){
if(full_patch_step(0x0040ebfcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec01u;
uint32_t v=0x3f800000u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec01;
}
L0040ec01:{ /* fstp dword ptr [esp + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec01u,"\xd9\x5c\x24\x64",4),0)){
if(full_patch_step(0x0040ec01u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec05u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[4]*1u);
fpu(0xd9,0x0040ec01u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec05;
}
L0040ec05:{ /* fild dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec05u,"\xdb\x44\x24\x18",4),0)){
if(full_patch_step(0x0040ec05u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec09u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
fpu(0xdb,0x0040ec05u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec09;
}
L0040ec09:{ /* fild dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec09u,"\xdb\x44\x24\x14",4),0)){
if(full_patch_step(0x0040ec09u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec0du;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xdb,0x0040ec09u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec0d;
}
L0040ec0d:{ /* lea esi, [edi + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec0du,"\x8d\xb7\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ec0du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec13u;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[7]*1u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec13;
}
L0040ec13:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec13u,"\x56",1),0)){
if(full_patch_step(0x0040ec13u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec14u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec14;
}
L0040ec14:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec14u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040ec14u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec16u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec16;
}
L0040ec16:{ /* fst dword ptr [esi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec16u,"\xd9\x16",2),0)){
if(full_patch_step(0x0040ec16u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec18u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec16u,0,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec18;
}
L0040ec18:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec18u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ec18u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec1au;
fpu(0xd9,0x0040ec18u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec1a;
}
L0040ec1a:{ /* mov dword ptr [esi + 8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec1au,"\x89\x5e\x08",3),0)){
if(full_patch_step(0x0040ec1au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec1du;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec1d;
}
L0040ec1d:{ /* mov dword ptr [esi + 0x28], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec1du,"\x89\x5e\x28",3),0)){
if(full_patch_step(0x0040ec1du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec20u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec20;
}
L0040ec20:{ /* fstp dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec20u,"\xd9\x5e\x04",3),0)){
if(full_patch_step(0x0040ec20u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec23u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec20u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec23;
}
L0040ec23:{ /* mov dword ptr [esi + 0x48], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec23u,"\x89\x5e\x48",3),0)){
if(full_patch_step(0x0040ec23u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec26u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec26;
}
L0040ec26:{ /* mov dword ptr [esi + 0x68], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec26u,"\x89\x5e\x68",3),0)){
if(full_patch_step(0x0040ec26u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec29u;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec29;
}
L0040ec29:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec29u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040ec29u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec2bu;
fpu(0xd9,0x0040ec29u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec2b;
}
L0040ec2b:{ /* fadd dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec2bu,"\xd8\x44\x24\x6c",4),0)){
if(full_patch_step(0x0040ec2bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec2fu;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd8,0x0040ec2bu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec2f;
}
L0040ec2f:{ /* fst dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec2fu,"\xd9\x54\x24\x6c",4),0)){
if(full_patch_step(0x0040ec2fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec33u;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd9,0x0040ec2fu,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec33;
}
L0040ec33:{ /* fstp dword ptr [esi + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec33u,"\xd9\x5e\x20",3),0)){
if(full_patch_step(0x0040ec33u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec36u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec33u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec36;
}
L0040ec36:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec36u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ec36u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec38u;
fpu(0xd9,0x0040ec36u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec38;
}
L0040ec38:{ /* mov ecx, dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec38u,"\x8b\x4c\x24\x6c",4),0)){
if(full_patch_step(0x0040ec38u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec3cu;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec3c;
}
L0040ec3c:{ /* fstp dword ptr [esi + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec3cu,"\xd9\x5e\x24",3),0)){
if(full_patch_step(0x0040ec3cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec3fu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec3cu,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec3f;
}
L0040ec3f:{ /* mov dword ptr [esi + 0x60], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec3fu,"\x89\x4e\x60",3),0)){
if(full_patch_step(0x0040ec3fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec42u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec42;
}
L0040ec42:{ /* fstp dword ptr [esi + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec42u,"\xd9\x5e\x40",3),0)){
if(full_patch_step(0x0040ec42u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec45u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec42u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec45;
}
L0040ec45:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec45u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040ec45u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec47u;
fpu(0xde,0x0040ec45u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec47;
}
L0040ec47:{ /* fst dword ptr [esi + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec47u,"\xd9\x56\x44",3),0)){
if(full_patch_step(0x0040ec47u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec4au;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec47u,1,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec4a;
}
L0040ec4a:{ /* fstp dword ptr [esi + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec4au,"\xd9\x5e\x64",3),0)){
if(full_patch_step(0x0040ec4au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec4du;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec4au,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec4d;
}
L0040ec4d:{ /* fld dword ptr [0x48acdc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec4du,"\xd9\x05\xdc\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ec4du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec53u;
uint32_t ea=(uint32_t)(0x0048acdcu);
fpu(0xd9,0x0040ec4du,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec53;
}
L0040ec53:{ /* fld dword ptr [0x48acd4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec53u,"\xd9\x05\xd4\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ec53u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec59u;
uint32_t ea=(uint32_t)(0x0048acd4u);
fpu(0xd9,0x0040ec53u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec59;
}
L0040ec59:{ /* fld dword ptr [0x48acd0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec59u,"\xd9\x05\xd0\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ec59u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec5fu;
uint32_t ea=(uint32_t)(0x0048acd0u);
fpu(0xd9,0x0040ec59u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec5f;
}
L0040ec5f:{ /* mov edx, dword ptr [0x48acd8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec5fu,"\x8b\x15\xd8\xac\x48\x00",6),0)){
if(full_patch_step(0x0040ec5fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec65u;
uint32_t ea=(uint32_t)(0x0048acd8u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec65;
}
L0040ec65:{ /* fst dword ptr [esi + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec65u,"\xd9\x56\x18",3),0)){
if(full_patch_step(0x0040ec65u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec68u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec65u,1,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec68;
}
L0040ec68:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec68u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ec68u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec6au;
fpu(0xd9,0x0040ec68u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec6a;
}
L0040ec6a:{ /* mov dword ptr [esp + 0x6c], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec6au,"\x89\x54\x24\x6c",4),0)){
if(full_patch_step(0x0040ec6au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec6eu;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec6e;
}
L0040ec6e:{ /* fstp dword ptr [esi + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec6eu,"\xd9\x5e\x1c",3),0)){
if(full_patch_step(0x0040ec6eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec71u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[6]*1u);
fpu(0xd9,0x0040ec6eu,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec71;
}
L0040ec71:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec71u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040ec71u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec73u;
fpu(0xd9,0x0040ec71u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec73;
}
L0040ec73:{ /* fadd dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec73u,"\xd8\x44\x24\x6c",4),0)){
if(full_patch_step(0x0040ec73u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec77u;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd8,0x0040ec73u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec77;
}
L0040ec77:{ /* fst dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec77u,"\xd9\x54\x24\x6c",4),0)){
if(full_patch_step(0x0040ec77u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec7bu;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
fpu(0xd9,0x0040ec77u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec7b;
}
L0040ec7b:{ /* fstp dword ptr [esi + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec7bu,"\xd9\x5e\x38",3),0)){
if(full_patch_step(0x0040ec7bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec7eu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec7bu,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec7e;
}
L0040ec7e:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec7eu,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ec7eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec80u;
fpu(0xd9,0x0040ec7eu,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec80;
}
L0040ec80:{ /* mov eax, dword ptr [esp + 0x6c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec80u,"\x8b\x44\x24\x6c",4),0)){
if(full_patch_step(0x0040ec80u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec84u;
uint32_t ea=(uint32_t)(0x0000006cu+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec84;
}
L0040ec84:{ /* fstp dword ptr [esi + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec84u,"\xd9\x5e\x3c",3),0)){
if(full_patch_step(0x0040ec84u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec87u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[6]*1u);
fpu(0xd9,0x0040ec84u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec87;
}
L0040ec87:{ /* mov dword ptr [esi + 0x78], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec87u,"\x89\x46\x78",3),0)){
if(full_patch_step(0x0040ec87u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec8au;
uint32_t ea=(uint32_t)(0x00000078u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec8a;
}
L0040ec8a:{ /* fstp dword ptr [esi + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec8au,"\xd9\x5e\x58",3),0)){
if(full_patch_step(0x0040ec8au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec8du;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[6]*1u);
fpu(0xd9,0x0040ec8au,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec8d;
}
L0040ec8d:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec8du,"\xde\xc1",2),0)){
if(full_patch_step(0x0040ec8du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec8fu;
fpu(0xde,0x0040ec8du,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec8f;
}
L0040ec8f:{ /* fst dword ptr [esi + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec8fu,"\xd9\x56\x5c",3),0)){
if(full_patch_step(0x0040ec8fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec92u;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[6]*1u);
fpu(0xd9,0x0040ec8fu,1,2,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec92;
}
L0040ec92:{ /* fstp dword ptr [esi + 0x7c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec92u,"\xd9\x5e\x7c",3),0)){
if(full_patch_step(0x0040ec92u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec95u;
uint32_t ea=(uint32_t)(0x0000007cu+cpu.r[6]*1u);
fpu(0xd9,0x0040ec92u,1,3,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec95;
}
L0040ec95:{ /* call 0x403390 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec95u,"\xe8\xf6\x46\xff\xff",5),0)){
if(full_patch_step(0x0040ec95u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec9au;
uint32_t target=0x00403390u;
push32(0x0040ec9au);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ec9a:{ /* mov ecx, dword ptr [esp + 0x70] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec9au,"\x8b\x4c\x24\x70",4),0)){
if(full_patch_step(0x0040ec9au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec9eu;
uint32_t ea=(uint32_t)(0x00000070u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec9e;
}
L0040ec9e:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec9eu,"\x51",1),0)){
if(full_patch_step(0x0040ec9eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ec9fu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ec9f;
}
L0040ec9f:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ec9fu,"\x55",1),0)){
if(full_patch_step(0x0040ec9fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eca0u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eca0;
}
L0040eca0:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eca0u,"\x56",1),0)){
if(full_patch_step(0x0040eca0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eca1u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eca1;
}
L0040eca1:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eca1u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040eca1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eca3u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eca3;
}
L0040eca3:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eca3u,"\xe8\xb8\x46\xff\xff",5),0)){
if(full_patch_step(0x0040eca3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eca8u;
uint32_t target=0x00403360u;
push32(0x0040eca8u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040eca8:{ /* mov edx, dword ptr [esp + 0x78] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eca8u,"\x8b\x54\x24\x78",4),0)){
if(full_patch_step(0x0040eca8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecacu;
uint32_t ea=(uint32_t)(0x00000078u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecac;
}
L0040ecac:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecacu,"\x57",1),0)){
if(full_patch_step(0x0040ecacu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecadu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecad;
}
L0040ecad:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecadu,"\x6a\x08",2),0)){
if(full_patch_step(0x0040ecadu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecafu;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecaf;
}
L0040ecaf:{ /* mov dword ptr [edi + 0x100], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecafu,"\x89\x97\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040ecafu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecb5u;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecb5;
}
L0040ecb5:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecb5u,"\xe8\xd6\x0d\x00\x00",5),0)){
if(full_patch_step(0x0040ecb5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecbau;
uint32_t target=0x0040fa90u;
push32(0x0040ecbau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ecba:{ /* add esp, 0x24 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecbau,"\x83\xc4\x24",3),0)){
if(full_patch_step(0x0040ecbau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecbdu;
uint32_t a=getreg(4,4),b=0x00000024u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecbd;
}
L0040ecbd:{ /* pop edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecbdu,"\x5f",1),0)){
if(full_patch_step(0x0040ecbdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecbeu;
uint32_t v=pop32();setreg(4,7,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecbe;
}
L0040ecbe:{ /* pop esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecbeu,"\x5e",1),0)){
if(full_patch_step(0x0040ecbeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecbfu;
uint32_t v=pop32();setreg(4,6,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecbf;
}
L0040ecbf:{ /* pop ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecbfu,"\x5d",1),0)){
if(full_patch_step(0x0040ecbfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc0u;
uint32_t v=pop32();setreg(4,5,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecc0;
}
L0040ecc0:{ /* pop ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc0u,"\x5b",1),0)){
if(full_patch_step(0x0040ecc0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc1u;
uint32_t v=pop32();setreg(4,3,v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecc1;
}
L0040ecc1:{ /* add esp, 0x48 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc1u,"\x83\xc4\x48",3),0)){
if(full_patch_step(0x0040ecc1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc4u;
uint32_t a=getreg(4,4),b=0x00000048u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecc4;
}
L0040ecc4:{ /* ret  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc4u,"\xc3",1),0)){
if(full_patch_step(0x0040ecc4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc5u;
cpu.eip=pop32();
cpu.icount++;n++;if(cpu.halted)return n;
if((cpu.eip&0xfffff000u)==0x0040e000u)goto dispatch;return n;
}
L0040ecc5:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc5u,"\x90",1),0)){
if(full_patch_step(0x0040ecc5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc6u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecc6;
}
L0040ecc6:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc6u,"\x90",1),0)){
if(full_patch_step(0x0040ecc6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc7u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecc7;
}
L0040ecc7:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc7u,"\x90",1),0)){
if(full_patch_step(0x0040ecc7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc8u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecc8;
}
L0040ecc8:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc8u,"\x90",1),0)){
if(full_patch_step(0x0040ecc8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecc9u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecc9;
}
L0040ecc9:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecc9u,"\x90",1),0)){
if(full_patch_step(0x0040ecc9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eccau;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecca;
}
L0040ecca:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eccau,"\x90",1),0)){
if(full_patch_step(0x0040eccau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eccbu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eccb;
}
L0040eccb:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eccbu,"\x90",1),0)){
if(full_patch_step(0x0040eccbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecccu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eccc;
}
L0040eccc:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecccu,"\x90",1),0)){
if(full_patch_step(0x0040ecccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eccdu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eccd;
}
L0040eccd:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eccdu,"\x90",1),0)){
if(full_patch_step(0x0040eccdu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecceu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecce;
}
L0040ecce:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecceu,"\x90",1),0)){
if(full_patch_step(0x0040ecceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eccfu;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eccf;
}
L0040eccf:{ /* nop  */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eccfu,"\x90",1),0)){
if(full_patch_step(0x0040eccfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecd0u;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecd0;
}
L0040ecd0:{ /* sub esp, 0x48 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecd0u,"\x83\xec\x48",3),0)){
if(full_patch_step(0x0040ecd0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecd3u;
uint32_t a=getreg(4,4),b=0x00000048u;
uint32_t r=ALU(5,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecd3;
}
L0040ecd3:{ /* mov ecx, dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecd3u,"\x8b\x4c\x24\x4c",4),0)){
if(full_patch_step(0x0040ecd3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecd7u;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecd7;
}
L0040ecd7:{ /* mov eax, dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecd7u,"\x8b\x44\x24\x50",4),0)){
if(full_patch_step(0x0040ecd7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecdbu;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecdb;
}
L0040ecdb:{ /* shr eax, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecdbu,"\xc1\xe8\x18",3),0)){
if(full_patch_step(0x0040ecdbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecdeu;
setreg(4,0,shiftop(5,getreg(4,0),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecde;
}
L0040ecde:{ /* mov edx, dword ptr [ecx + 0xd8] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecdeu,"\x8b\x91\xd8\x00\x00\x00",6),0)){
if(full_patch_step(0x0040ecdeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ece4u;
uint32_t ea=(uint32_t)(0x000000d8u+cpu.r[1]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ece4;
}
L0040ece4:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ece4u,"\x53",1),0)){
if(full_patch_step(0x0040ece4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ece5u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ece5;
}
L0040ece5:{ /* imul edx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ece5u,"\x0f\xaf\xd0",3),0)){
if(full_patch_step(0x0040ece5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ece8u;
int64_t a=(int32_t)(getreg(4,2)),b=(int32_t)(getreg(4,0));int64_t p=a*b;
setreg(4,2,(uint32_t)p);
cpu.CF=cpu.OF=(p!=(int32_t)p);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ece8;
}
L0040ece8:{ /* mov eax, 0x80808081 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ece8u,"\xb8\x81\x80\x80\x80",5),0)){
if(full_patch_step(0x0040ece8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecedu;
setreg(4,0,0x80808081u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eced;
}
L0040eced:{ /* xor ebx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecedu,"\x33\xdb",2),0)){
if(full_patch_step(0x0040ecedu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecefu;
uint32_t a=getreg(4,3),b=getreg(4,3);
uint32_t r=ALU(6,a,b,4);
setreg(4,3,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecef;
}
L0040ecef:{ /* mul edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecefu,"\xf7\xe2",2),0)){
if(full_patch_step(0x0040ecefu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecf1u;
full_muldiv(1,4,getreg(4,2),4,0x0040ecefu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecf1;
}
L0040ecf1:{ /* shr edx, 7 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecf1u,"\xc1\xea\x07",3),0)){
if(full_patch_step(0x0040ecf1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecf4u;
setreg(4,2,shiftop(5,getreg(4,2),0x00000007u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecf4;
}
L0040ecf4:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecf4u,"\x56",1),0)){
if(full_patch_step(0x0040ecf4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecf5u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecf5;
}
L0040ecf5:{ /* cmp edx, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecf5u,"\x3b\xd3",2),0)){
if(full_patch_step(0x0040ecf5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecf7u;
uint32_t a=getreg(4,2),b=getreg(4,3);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecf7;
}
L0040ecf7:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecf7u,"\x57",1),0)){
if(full_patch_step(0x0040ecf7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecf8u;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecf8;
}
L0040ecf8:{ /* mov dword ptr [esp + 0x5c], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecf8u,"\x89\x54\x24\x5c",4),0)){
if(full_patch_step(0x0040ecf8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ecfcu;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ecfc;
}
L0040ecfc:{ /* jle 0x40f0a4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ecfcu,"\x0f\x8e\xa2\x03\x00\x00",6),0)){
if(full_patch_step(0x0040ecfcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed02u;
if(cond(14))cpu.eip=0x0040f0a4u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040f0a4u)return n;
goto L0040ed02;
}
L0040ed02:{ /* mov eax, dword ptr [ecx + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed02u,"\x8b\x41\x04",3),0)){
if(full_patch_step(0x0040ed02u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed05u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[1]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed05;
}
L0040ed05:{ /* mov edx, dword ptr [0x48c70c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed05u,"\x8b\x15\x0c\xc7\x48\x00",6),0)){
if(full_patch_step(0x0040ed05u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed0bu;
uint32_t ea=(uint32_t)(0x0048c70cu);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed0b;
}
L0040ed0b:{ /* shl eax, 3 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed0bu,"\xc1\xe0\x03",3),0)){
if(full_patch_step(0x0040ed0bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed0eu;
setreg(4,0,shiftop(4,getreg(4,0),0x00000003u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed0e;
}
L0040ed0e:{ /* lea esi, [ecx + 0x14c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed0eu,"\x8d\xb1\x4c\x01\x00\x00",6),0)){
if(full_patch_step(0x0040ed0eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed14u;
uint32_t ea=(uint32_t)(0x0000014cu+cpu.r[1]*1u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed14;
}
L0040ed14:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed14u,"\x55",1),0)){
if(full_patch_step(0x0040ed14u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed15u;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed15;
}
L0040ed15:{ /* mov edi, dword ptr [eax + 0x48bb88] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed15u,"\x8b\xb8\x88\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040ed15u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed1bu;
uint32_t ea=(uint32_t)(0x0048bb88u+cpu.r[0]*1u);
setreg(4,7,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed1b;
}
L0040ed1b:{ /* mov eax, dword ptr [eax + 0x48bb8c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed1bu,"\x8b\x80\x8c\xbb\x48\x00",6),0)){
if(full_patch_step(0x0040ed1bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed21u;
uint32_t ea=(uint32_t)(0x0048bb8cu+cpu.r[0]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed21;
}
L0040ed21:{ /* mov ebp, dword ptr [0x48c708] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed21u,"\x8b\x2d\x08\xc7\x48\x00",6),0)){
if(full_patch_step(0x0040ed21u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed27u;
uint32_t ea=(uint32_t)(0x0048c708u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed27;
}
L0040ed27:{ /* add eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed27u,"\x03\xc2",2),0)){
if(full_patch_step(0x0040ed27u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed29u;
uint32_t a=getreg(4,0),b=getreg(4,2);
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed29;
}
L0040ed29:{ /* mov edx, dword ptr [esi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed29u,"\x8b\x16",2),0)){
if(full_patch_step(0x0040ed29u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed2bu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed2b;
}
L0040ed2b:{ /* add edi, ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed2bu,"\x03\xfd",2),0)){
if(full_patch_step(0x0040ed2bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed2du;
uint32_t a=getreg(4,7),b=getreg(4,5);
uint32_t r=ALU(0,a,b,4);
setreg(4,7,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed2d;
}
L0040ed2d:{ /* mov dword ptr [esp + 0x54], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed2du,"\x89\x44\x24\x54",4),0)){
if(full_patch_step(0x0040ed2du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed31u;
uint32_t ea=(uint32_t)(0x00000054u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed31;
}
L0040ed31:{ /* mov eax, dword ptr [esi + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed31u,"\x8b\x46\x04",3),0)){
if(full_patch_step(0x0040ed31u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed34u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[6]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed34;
}
L0040ed34:{ /* lea ebp, [edx + 5] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed34u,"\x8d\x6a\x05",3),0)){
if(full_patch_step(0x0040ed34u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed37u;
uint32_t ea=(uint32_t)(0x00000005u+cpu.r[2]*1u);
setreg(4,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed37;
}
L0040ed37:{ /* mov dword ptr [esp + 0x20], esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed37u,"\x89\x74\x24\x20",4),0)){
if(full_patch_step(0x0040ed37u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed3bu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,6));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed3b;
}
L0040ed3b:{ /* cmp ebp, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed3bu,"\x3b\xe8",2),0)){
if(full_patch_step(0x0040ed3bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed3du;
uint32_t a=getreg(4,5),b=getreg(4,0);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed3d;
}
L0040ed3d:{ /* mov dword ptr [esp + 0x50], edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed3du,"\x89\x7c\x24\x50",4),0)){
if(full_patch_step(0x0040ed3du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed41u;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,7));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed41;
}
L0040ed41:{ /* jg 0x40ed4d */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed41u,"\x7f\x0a",2),0)){
if(full_patch_step(0x0040ed41u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed43u;
if(cond(15))cpu.eip=0x0040ed4du;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040ed4du)goto L0040ed4d;
goto L0040ed43;
}
L0040ed43:{ /* mov dword ptr [esp + 0x1c], 5 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed43u,"\xc7\x44\x24\x1c\x05\x00\x00\x00",8),0)){
if(full_patch_step(0x0040ed43u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed4bu;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
wrm(4,ea,0x00000005u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed4b;
}
L0040ed4b:{ /* jmp 0x40ed53 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed4bu,"\xeb\x06",2),0)){
if(full_patch_step(0x0040ed4bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed4du;
uint32_t target=0x0040ed53u;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed53;
}
L0040ed4d:{ /* sub eax, edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed4du,"\x2b\xc2",2),0)){
if(full_patch_step(0x0040ed4du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed4fu;
uint32_t a=getreg(4,0),b=getreg(4,2);
uint32_t r=ALU(5,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed4f;
}
L0040ed4f:{ /* mov dword ptr [esp + 0x1c], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed4fu,"\x89\x44\x24\x1c",4),0)){
if(full_patch_step(0x0040ed4fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed53u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed53;
}
L0040ed53:{ /* mov eax, dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed53u,"\x8b\x44\x24\x1c",4),0)){
if(full_patch_step(0x0040ed53u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed57u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed57;
}
L0040ed57:{ /* xor ebp, ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed57u,"\x33\xed",2),0)){
if(full_patch_step(0x0040ed57u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed59u;
uint32_t a=getreg(4,5),b=getreg(4,5);
uint32_t r=ALU(6,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed59;
}
L0040ed59:{ /* cmp eax, ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed59u,"\x3b\xc3",2),0)){
if(full_patch_step(0x0040ed59u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed5bu;
uint32_t a=getreg(4,0),b=getreg(4,3);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed5b;
}
L0040ed5b:{ /* mov dword ptr [esp + 0x18], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed5bu,"\x89\x6c\x24\x18",4),0)){
if(full_patch_step(0x0040ed5bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed5fu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed5f;
}
L0040ed5f:{ /* jle 0x40f004 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed5fu,"\x0f\x8e\x9f\x02\x00\x00",6),0)){
if(full_patch_step(0x0040ed5fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed65u;
if(cond(14))cpu.eip=0x0040f004u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040f004u)return n;
goto L0040ed65;
}
L0040ed65:{ /* jmp 0x40ed6f */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed65u,"\xeb\x08",2),0)){
if(full_patch_step(0x0040ed65u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed67u;
uint32_t target=0x0040ed6fu;
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed6f;
}
L0040ed67:{ /* mov ebp, dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed67u,"\x8b\x6c\x24\x18",4),0)){
if(full_patch_step(0x0040ed67u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed6bu;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed6b;
}
L0040ed6b:{ /* mov edi, dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed6bu,"\x8b\x7c\x24\x50",4),0)){
if(full_patch_step(0x0040ed6bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed6fu;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
setreg(4,7,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed6f;
}
L0040ed6f:{ /* mov esi, dword ptr [esi] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed6fu,"\x8b\x36",2),0)){
if(full_patch_step(0x0040ed6fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed71u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed71;
}
L0040ed71:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed71u,"\x53",1),0)){
if(full_patch_step(0x0040ed71u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed72u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed72;
}
L0040ed72:{ /* add esi, ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed72u,"\x03\xf5",2),0)){
if(full_patch_step(0x0040ed72u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed74u;
uint32_t a=getreg(4,6),b=getreg(4,5);
uint32_t r=ALU(0,a,b,4);
setreg(4,6,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed74;
}
L0040ed74:{ /* call 0x406b10 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed74u,"\xe8\x97\x7d\xff\xff",5),0)){
if(full_patch_step(0x0040ed74u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed79u;
uint32_t target=0x00406b10u;
push32(0x0040ed79u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ed79:{ /* add eax, edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed79u,"\x03\xc7",2),0)){
if(full_patch_step(0x0040ed79u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed7bu;
uint32_t a=getreg(4,0),b=getreg(4,7);
uint32_t r=ALU(0,a,b,4);
setreg(4,0,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed7b;
}
L0040ed7b:{ /* push ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed7bu,"\x55",1),0)){
if(full_patch_step(0x0040ed7bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed7cu;
uint32_t v=getreg(4,5);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed7c;
}
L0040ed7c:{ /* mov dword ptr [esp + 0x50], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed7cu,"\x89\x44\x24\x50",4),0)){
if(full_patch_step(0x0040ed7cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed80u;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed80;
}
L0040ed80:{ /* call 0x406b20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed80u,"\xe8\x9b\x7d\xff\xff",5),0)){
if(full_patch_step(0x0040ed80u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed85u;
uint32_t target=0x00406b20u;
push32(0x0040ed85u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ed85:{ /* mov ebp, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed85u,"\x8b\xe8",2),0)){
if(full_patch_step(0x0040ed85u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed87u;
setreg(4,5,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed87;
}
L0040ed87:{ /* mov eax, dword ptr [esp + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed87u,"\x8b\x44\x24\x5c",4),0)){
if(full_patch_step(0x0040ed87u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed8bu;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed8b;
}
L0040ed8b:{ /* add ebp, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed8bu,"\x03\xe8",2),0)){
if(full_patch_step(0x0040ed8bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed8du;
uint32_t a=getreg(4,5),b=getreg(4,0);
uint32_t r=ALU(0,a,b,4);
setreg(4,5,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed8d;
}
L0040ed8d:{ /* mov eax, dword ptr [0x4a64ec] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed8du,"\xa1\xec\x64\x4a\x00",5),0)){
if(full_patch_step(0x0040ed8du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed92u;
uint32_t ea=(uint32_t)(0x004a64ecu);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed92;
}
L0040ed92:{ /* add esp, 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed92u,"\x83\xc4\x08",3),0)){
if(full_patch_step(0x0040ed92u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed95u;
uint32_t a=getreg(4,4),b=0x00000008u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed95;
}
L0040ed95:{ /* mov dword ptr [esp + 0x4c], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed95u,"\x89\x6c\x24\x4c",4),0)){
if(full_patch_step(0x0040ed95u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed99u;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed99;
}
L0040ed99:{ /* mov dword ptr [esp + 0x10], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed99u,"\x89\x44\x24\x10",4),0)){
if(full_patch_step(0x0040ed99u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ed9du;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ed9d;
}
L0040ed9d:{ /* lea esi, [esi + esi*4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ed9du,"\x8d\x34\xb6",3),0)){
if(full_patch_step(0x0040ed9du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eda0u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[6]*1u+cpu.r[6]*4u);
setreg(4,6,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eda0;
}
L0040eda0:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eda0u,"\xe8\x4b\x0d\x00\x00",5),0)){
if(full_patch_step(0x0040eda0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eda5u;
uint32_t target=0x0040faf0u;
push32(0x0040eda5u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040eda5:{ /* fild dword ptr [0x48c714] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eda5u,"\xdb\x05\x14\xc7\x48\x00",6),0)){
if(full_patch_step(0x0040eda5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edabu;
uint32_t ea=(uint32_t)(0x0048c714u);
fpu(0xdb,0x0040eda5u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edab;
}
L0040edab:{ /* fild dword ptr [0x48c710] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edabu,"\xdb\x05\x10\xc7\x48\x00",6),0)){
if(full_patch_step(0x0040edabu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edb1u;
uint32_t ea=(uint32_t)(0x0048c710u);
fpu(0xdb,0x0040edabu,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edb1;
}
L0040edb1:{ /* mov edi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edb1u,"\x8b\xf8",2),0)){
if(full_patch_step(0x0040edb1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edb3u;
setreg(4,7,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edb3;
}
L0040edb3:{ /* fstp dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edb3u,"\xd9\x5c\x24\x14",4),0)){
if(full_patch_step(0x0040edb3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edb7u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xd9,0x0040edb3u,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edb7;
}
L0040edb7:{ /* fild dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edb7u,"\xdb\x44\x24\x4c",4),0)){
if(full_patch_step(0x0040edb7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edbbu;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xdb,0x0040edb7u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edbb;
}
L0040edbb:{ /* fild dword ptr [esp + 0x48] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edbbu,"\xdb\x44\x24\x48",4),0)){
if(full_patch_step(0x0040edbbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edbfu;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
fpu(0xdb,0x0040edbbu,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edbf;
}
L0040edbf:{ /* lea eax, [edi + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edbfu,"\x8d\x87\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040edbfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edc5u;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[7]*1u);
setreg(4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edc5;
}
L0040edc5:{ /* fst dword ptr [eax] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edc5u,"\xd9\x10",2),0)){
if(full_patch_step(0x0040edc5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edc7u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u);
fpu(0xd9,0x0040edc5u,0,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edc7;
}
L0040edc7:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edc7u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040edc7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edc9u;
fpu(0xd9,0x0040edc7u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edc9;
}
L0040edc9:{ /* mov dword ptr [eax + 8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edc9u,"\x89\x58\x08",3),0)){
if(full_patch_step(0x0040edc9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edccu;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edcc;
}
L0040edcc:{ /* mov dword ptr [eax + 0x28], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edccu,"\x89\x58\x28",3),0)){
if(full_patch_step(0x0040edccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edcfu;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edcf;
}
L0040edcf:{ /* fstp dword ptr [eax + 4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edcfu,"\xd9\x58\x04",3),0)){
if(full_patch_step(0x0040edcfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edd2u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[0]*1u);
fpu(0xd9,0x0040edcfu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edd2;
}
L0040edd2:{ /* mov dword ptr [eax + 0x48], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edd2u,"\x89\x58\x48",3),0)){
if(full_patch_step(0x0040edd2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edd5u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edd5;
}
L0040edd5:{ /* mov dword ptr [eax + 0x68], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edd5u,"\x89\x58\x68",3),0)){
if(full_patch_step(0x0040edd5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edd8u;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edd8;
}
L0040edd8:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edd8u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040edd8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eddau;
fpu(0xd9,0x0040edd8u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edda;
}
L0040edda:{ /* fadd dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eddau,"\xd8\x44\x24\x14",4),0)){
if(full_patch_step(0x0040eddau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eddeu;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xd8,0x0040eddau,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edde;
}
L0040edde:{ /* fst dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eddeu,"\xd9\x54\x24\x14",4),0)){
if(full_patch_step(0x0040eddeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ede2u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xd9,0x0040eddeu,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ede2;
}
L0040ede2:{ /* fstp dword ptr [eax + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ede2u,"\xd9\x58\x20",3),0)){
if(full_patch_step(0x0040ede2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ede5u;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[0]*1u);
fpu(0xd9,0x0040ede2u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ede5;
}
L0040ede5:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ede5u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ede5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ede7u;
fpu(0xd9,0x0040ede5u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ede7;
}
L0040ede7:{ /* mov ecx, dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ede7u,"\x8b\x4c\x24\x14",4),0)){
if(full_patch_step(0x0040ede7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edebu;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edeb;
}
L0040edeb:{ /* fstp dword ptr [eax + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edebu,"\xd9\x58\x24",3),0)){
if(full_patch_step(0x0040edebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edeeu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[0]*1u);
fpu(0xd9,0x0040edebu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edee;
}
L0040edee:{ /* mov dword ptr [eax + 0x60], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edeeu,"\x89\x48\x60",3),0)){
if(full_patch_step(0x0040edeeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edf1u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edf1;
}
L0040edf1:{ /* lea ecx, [eax + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edf1u,"\x8d\x48\x0c",3),0)){
if(full_patch_step(0x0040edf1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edf4u;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edf4;
}
L0040edf4:{ /* fstp dword ptr [eax + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edf4u,"\xd9\x58\x40",3),0)){
if(full_patch_step(0x0040edf4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edf7u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[0]*1u);
fpu(0xd9,0x0040edf4u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edf7;
}
L0040edf7:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edf7u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040edf7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edf9u;
fpu(0xde,0x0040edf7u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edf9;
}
L0040edf9:{ /* fst dword ptr [eax + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edf9u,"\xd9\x50\x44",3),0)){
if(full_patch_step(0x0040edf9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edfcu;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[0]*1u);
fpu(0xd9,0x0040edf9u,1,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edfc;
}
L0040edfc:{ /* fstp dword ptr [eax + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edfcu,"\xd9\x58\x64",3),0)){
if(full_patch_step(0x0040edfcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040edffu;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[0]*1u);
fpu(0xd9,0x0040edfcu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040edff;
}
L0040edff:{ /* fld dword ptr [esi*8 + 0x4a5fa4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040edffu,"\xd9\x04\xf5\xa4\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040edffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee06u;
uint32_t ea=(uint32_t)(0x004a5fa4u+cpu.r[6]*8u);
fpu(0xd9,0x0040edffu,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee06;
}
L0040ee06:{ /* fld dword ptr [esi*8 + 0x4a5fa0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee06u,"\xd9\x04\xf5\xa0\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040ee06u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee0du;
uint32_t ea=(uint32_t)(0x004a5fa0u+cpu.r[6]*8u);
fpu(0xd9,0x0040ee06u,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee0d;
}
L0040ee0d:{ /* fstp dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee0du,"\xd9\x5c\x24\x14",4),0)){
if(full_patch_step(0x0040ee0du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee11u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xd9,0x0040ee0du,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee11;
}
L0040ee11:{ /* fld dword ptr [esi*8 + 0x4a5f9c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee11u,"\xd9\x04\xf5\x9c\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040ee11u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee18u;
uint32_t ea=(uint32_t)(0x004a5f9cu+cpu.r[6]*8u);
fpu(0xd9,0x0040ee11u,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee18;
}
L0040ee18:{ /* fld dword ptr [esi*8 + 0x4a5f98] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee18u,"\xd9\x04\xf5\x98\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040ee18u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee1fu;
uint32_t ea=(uint32_t)(0x004a5f98u+cpu.r[6]*8u);
fpu(0xd9,0x0040ee18u,0,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee1f;
}
L0040ee1f:{ /* fst dword ptr [eax + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee1fu,"\xd9\x50\x18",3),0)){
if(full_patch_step(0x0040ee1fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee22u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[0]*1u);
fpu(0xd9,0x0040ee1fu,1,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee22;
}
L0040ee22:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee22u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ee22u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee24u;
fpu(0xd9,0x0040ee22u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee24;
}
L0040ee24:{ /* fstp dword ptr [eax + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee24u,"\xd9\x58\x1c",3),0)){
if(full_patch_step(0x0040ee24u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee27u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ee24u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee27;
}
L0040ee27:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee27u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040ee27u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee29u;
fpu(0xd9,0x0040ee27u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee29;
}
L0040ee29:{ /* fadd dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee29u,"\xd8\x44\x24\x14",4),0)){
if(full_patch_step(0x0040ee29u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee2du;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xd8,0x0040ee29u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee2d;
}
L0040ee2d:{ /* fst dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee2du,"\xd9\x54\x24\x14",4),0)){
if(full_patch_step(0x0040ee2du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee31u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
fpu(0xd9,0x0040ee2du,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee31;
}
L0040ee31:{ /* fstp dword ptr [eax + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee31u,"\xd9\x58\x38",3),0)){
if(full_patch_step(0x0040ee31u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee34u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[0]*1u);
fpu(0xd9,0x0040ee31u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee34;
}
L0040ee34:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee34u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ee34u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee36u;
fpu(0xd9,0x0040ee34u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee36;
}
L0040ee36:{ /* mov edx, dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee36u,"\x8b\x54\x24\x14",4),0)){
if(full_patch_step(0x0040ee36u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee3au;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee3a;
}
L0040ee3a:{ /* fstp dword ptr [eax + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee3au,"\xd9\x58\x3c",3),0)){
if(full_patch_step(0x0040ee3au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee3du;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ee3au,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee3d;
}
L0040ee3d:{ /* mov dword ptr [eax + 0x78], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee3du,"\x89\x50\x78",3),0)){
if(full_patch_step(0x0040ee3du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee40u;
uint32_t ea=(uint32_t)(0x00000078u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee40;
}
L0040ee40:{ /* mov edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee40u,"\xba\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040ee40u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee45u;
setreg(4,2,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee45;
}
L0040ee45:{ /* fstp dword ptr [eax + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee45u,"\xd9\x58\x58",3),0)){
if(full_patch_step(0x0040ee45u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee48u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[0]*1u);
fpu(0xd9,0x0040ee45u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee48;
}
L0040ee48:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee48u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040ee48u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee4au;
fpu(0xde,0x0040ee48u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee4a;
}
L0040ee4a:{ /* fst dword ptr [eax + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee4au,"\xd9\x50\x5c",3),0)){
if(full_patch_step(0x0040ee4au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee4du;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ee4au,1,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee4d;
}
L0040ee4d:{ /* fstp dword ptr [eax + 0x7c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee4du,"\xd9\x58\x7c",3),0)){
if(full_patch_step(0x0040ee4du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee50u;
uint32_t ea=(uint32_t)(0x0000007cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ee4du,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee50;
}
L0040ee50:{ /* mov dword ptr [ecx], 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee50u,"\xc7\x01\x00\x00\x80\x3f",6),0)){
if(full_patch_step(0x0040ee50u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee56u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,0x3f800000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee56;
}
L0040ee56:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee56u,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040ee56u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee59u;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee59;
}
L0040ee59:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee59u,"\x4a",1),0)){
if(full_patch_step(0x0040ee59u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee5au;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee5a;
}
L0040ee5a:{ /* jne 0x40ee50 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee5au,"\x75\xf4",2),0)){
if(full_patch_step(0x0040ee5au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee5cu;
if(cond(5))cpu.eip=0x0040ee50u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040ee50u)goto L0040ee50;
goto L0040ee5c;
}
L0040ee5c:{ /* mov ecx, dword ptr [esp + 0x60] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee5cu,"\x8b\x4c\x24\x60",4),0)){
if(full_patch_step(0x0040ee5cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee60u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee60;
}
L0040ee60:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee60u,"\x53",1),0)){
if(full_patch_step(0x0040ee60u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee61u;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee61;
}
L0040ee61:{ /* shl ecx, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee61u,"\xc1\xe1\x18",3),0)){
if(full_patch_step(0x0040ee61u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee64u;
setreg(4,1,shiftop(4,getreg(4,1),0x00000018u,4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee64;
}
L0040ee64:{ /* mov dword ptr [esp + 0x48], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee64u,"\x89\x4c\x24\x48",4),0)){
if(full_patch_step(0x0040ee64u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee68u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee68;
}
L0040ee68:{ /* or ecx, 0xffffff */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee68u,"\x81\xc9\xff\xff\xff\x00",6),0)){
if(full_patch_step(0x0040ee68u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee6eu;
uint32_t a=getreg(4,1),b=0x00ffffffu;
uint32_t r=ALU(1,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee6e;
}
L0040ee6e:{ /* push ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee6eu,"\x51",1),0)){
if(full_patch_step(0x0040ee6eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee6fu;
uint32_t v=getreg(4,1);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee6f;
}
L0040ee6f:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee6fu,"\x50",1),0)){
if(full_patch_step(0x0040ee6fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee70u;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee70;
}
L0040ee70:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee70u,"\x6a\x04",2),0)){
if(full_patch_step(0x0040ee70u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee72u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee72;
}
L0040ee72:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee72u,"\xe8\xe9\x44\xff\xff",5),0)){
if(full_patch_step(0x0040ee72u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee77u;
uint32_t target=0x00403360u;
push32(0x0040ee77u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ee77:{ /* mov eax, dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee77u,"\x8b\x44\x24\x20",4),0)){
if(full_patch_step(0x0040ee77u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee7bu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee7b;
}
L0040ee7b:{ /* push edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee7bu,"\x57",1),0)){
if(full_patch_step(0x0040ee7bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee7cu;
uint32_t v=getreg(4,7);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee7c;
}
L0040ee7c:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee7cu,"\x6a\x08",2),0)){
if(full_patch_step(0x0040ee7cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee7eu;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee7e;
}
L0040ee7e:{ /* mov dword ptr [edi + 0x100], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee7eu,"\x89\x87\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040ee7eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee84u;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[7]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee84;
}
L0040ee84:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee84u,"\xe8\x07\x0c\x00\x00",5),0)){
if(full_patch_step(0x0040ee84u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee89u;
uint32_t target=0x0040fa90u;
push32(0x0040ee89u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040ee89:{ /* lea ecx, [esi*8 + 0x4a5fa4] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee89u,"\x8d\x0c\xf5\xa4\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040ee89u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee90u;
uint32_t ea=(uint32_t)(0x004a5fa4u+cpu.r[6]*8u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee90;
}
L0040ee90:{ /* lea edx, [esi*8 + 0x4a5fa0] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee90u,"\x8d\x14\xf5\xa0\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040ee90u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee97u;
uint32_t ea=(uint32_t)(0x004a5fa0u+cpu.r[6]*8u);
setreg(4,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee97;
}
L0040ee97:{ /* mov dword ptr [esp + 0x48], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee97u,"\x89\x4c\x24\x48",4),0)){
if(full_patch_step(0x0040ee97u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ee9bu;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ee9b;
}
L0040ee9b:{ /* lea eax, [esi*8 + 0x4a5f9c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ee9bu,"\x8d\x04\xf5\x9c\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040ee9bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eea2u;
uint32_t ea=(uint32_t)(0x004a5f9cu+cpu.r[6]*8u);
setreg(4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eea2;
}
L0040eea2:{ /* lea ecx, [esi*8 + 0x4a5f98] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eea2u,"\x8d\x0c\xf5\x98\x5f\x4a\x00",7),0)){
if(full_patch_step(0x0040eea2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eea9u;
uint32_t ea=(uint32_t)(0x004a5f98u+cpu.r[6]*8u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eea9;
}
L0040eea9:{ /* add esp, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eea9u,"\x83\xc4\x18",3),0)){
if(full_patch_step(0x0040eea9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eeacu;
uint32_t a=getreg(4,4),b=0x00000018u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eeac;
}
L0040eeac:{ /* mov dword ptr [esp + 0x24], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eeacu,"\x89\x6c\x24\x24",4),0)){
if(full_patch_step(0x0040eeacu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eeb0u;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eeb0;
}
L0040eeb0:{ /* mov dword ptr [esp + 0x14], 0xfffffffe */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eeb0u,"\xc7\x44\x24\x14\xfe\xff\xff\xff",8),0)){
if(full_patch_step(0x0040eeb0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eeb8u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
wrm(4,ea,0xfffffffeu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eeb8;
}
L0040eeb8:{ /* mov dword ptr [esp + 0x34], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eeb8u,"\x89\x54\x24\x34",4),0)){
if(full_patch_step(0x0040eeb8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eebcu;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eebc;
}
L0040eebc:{ /* mov dword ptr [esp + 0x38], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eebcu,"\x89\x44\x24\x38",4),0)){
if(full_patch_step(0x0040eebcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eec0u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eec0;
}
L0040eec0:{ /* mov dword ptr [esp + 0x3c], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eec0u,"\x89\x4c\x24\x3c",4),0)){
if(full_patch_step(0x0040eec0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eec4u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eec4;
}
L0040eec4:{ /* mov edx, dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eec4u,"\x8b\x54\x24\x14",4),0)){
if(full_patch_step(0x0040eec4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eec8u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eec8;
}
L0040eec8:{ /* mov eax, dword ptr [esp + 0x24] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eec8u,"\x8b\x44\x24\x24",4),0)){
if(full_patch_step(0x0040eec8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eeccu;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eecc;
}
L0040eecc:{ /* add edx, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eeccu,"\x03\xd0",2),0)){
if(full_patch_step(0x0040eeccu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eeceu;
uint32_t a=getreg(4,2),b=getreg(4,0);
uint32_t r=ALU(0,a,b,4);
setreg(4,2,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eece;
}
L0040eece:{ /* mov edi, 0xfffffffe */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eeceu,"\xbf\xfe\xff\xff\xff",5),0)){
if(full_patch_step(0x0040eeceu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eed3u;
setreg(4,7,0xfffffffeu);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eed3;
}
L0040eed3:{ /* mov dword ptr [esp + 0x4c], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eed3u,"\x89\x54\x24\x4c",4),0)){
if(full_patch_step(0x0040eed3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eed7u;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eed7;
}
L0040eed7:{ /* fild dword ptr [esp + 0x4c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eed7u,"\xdb\x44\x24\x4c",4),0)){
if(full_patch_step(0x0040eed7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eedbu;
uint32_t ea=(uint32_t)(0x0000004cu+cpu.r[4]*1u);
fpu(0xdb,0x0040eed7u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eedb;
}
L0040eedb:{ /* fstp dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eedbu,"\xd9\x5c\x24\x10",4),0)){
if(full_patch_step(0x0040eedbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eedfu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd9,0x0040eedbu,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eedf;
}
L0040eedf:{ /* mov ebp, dword ptr [0x4a64ec] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eedfu,"\x8b\x2d\xec\x64\x4a\x00",6),0)){
if(full_patch_step(0x0040eedfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eee5u;
uint32_t ea=(uint32_t)(0x004a64ecu);
setreg(4,5,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eee5;
}
L0040eee5:{ /* call 0x40faf0 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eee5u,"\xe8\x06\x0c\x00\x00",5),0)){
if(full_patch_step(0x0040eee5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eeeau;
uint32_t target=0x0040faf0u;
push32(0x0040eeeau);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040eeea:{ /* fild dword ptr [0x48c714] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eeeau,"\xdb\x05\x14\xc7\x48\x00",6),0)){
if(full_patch_step(0x0040eeeau)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eef0u;
uint32_t ea=(uint32_t)(0x0048c714u);
fpu(0xdb,0x0040eeeau,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eef0;
}
L0040eef0:{ /* mov ecx, dword ptr [esp + 0x48] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eef0u,"\x8b\x4c\x24\x48",4),0)){
if(full_patch_step(0x0040eef0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eef4u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eef4;
}
L0040eef4:{ /* mov esi, eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eef4u,"\x8b\xf0",2),0)){
if(full_patch_step(0x0040eef4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eef6u;
setreg(4,6,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eef6;
}
L0040eef6:{ /* fild dword ptr [0x48c710] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eef6u,"\xdb\x05\x10\xc7\x48\x00",6),0)){
if(full_patch_step(0x0040eef6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eefcu;
uint32_t ea=(uint32_t)(0x0048c710u);
fpu(0xdb,0x0040eef6u,0,0,5,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eefc;
}
L0040eefc:{ /* lea edx, [edi + ecx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eefcu,"\x8d\x14\x0f",3),0)){
if(full_patch_step(0x0040eefcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eeffu;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[7]*1u+cpu.r[1]*1u);
setreg(4,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eeff;
}
L0040eeff:{ /* lea eax, [esi + 0x80] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eeffu,"\x8d\x86\x80\x00\x00\x00",6),0)){
if(full_patch_step(0x0040eeffu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef05u;
uint32_t ea=(uint32_t)(0x00000080u+cpu.r[6]*1u);
setreg(4,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef05;
}
L0040ef05:{ /* mov dword ptr [esp + 0x28], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef05u,"\x89\x54\x24\x28",4),0)){
if(full_patch_step(0x0040ef05u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef09u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef09;
}
L0040ef09:{ /* mov ecx, dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef09u,"\x8b\x4c\x24\x10",4),0)){
if(full_patch_step(0x0040ef09u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef0du;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef0d;
}
L0040ef0d:{ /* fstp dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef0du,"\xd9\x5c\x24\x2c",4),0)){
if(full_patch_step(0x0040ef0du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef11u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd9,0x0040ef0du,1,3,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef11;
}
L0040ef11:{ /* fild dword ptr [esp + 0x28] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef11u,"\xdb\x44\x24\x28",4),0)){
if(full_patch_step(0x0040ef11u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef15u;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[4]*1u);
fpu(0xdb,0x0040ef11u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef15;
}
L0040ef15:{ /* mov dword ptr [eax + 4], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef15u,"\x89\x48\x04",3),0)){
if(full_patch_step(0x0040ef15u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef18u;
uint32_t ea=(uint32_t)(0x00000004u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef18;
}
L0040ef18:{ /* mov edx, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef18u,"\x8b\xd1",2),0)){
if(full_patch_step(0x0040ef18u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef1au;
setreg(4,2,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef1a;
}
L0040ef1a:{ /* mov dword ptr [eax + 0x24], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef1au,"\x89\x50\x24",3),0)){
if(full_patch_step(0x0040ef1au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef1du;
uint32_t ea=(uint32_t)(0x00000024u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef1d;
}
L0040ef1d:{ /* mov edx, dword ptr [esp + 0x30] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef1du,"\x8b\x54\x24\x30",4),0)){
if(full_patch_step(0x0040ef1du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef21u;
uint32_t ea=(uint32_t)(0x00000030u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef21;
}
L0040ef21:{ /* fst dword ptr [eax] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef21u,"\xd9\x10",2),0)){
if(full_patch_step(0x0040ef21u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef23u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef21u,0,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef23;
}
L0040ef23:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef23u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040ef23u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef25u;
fpu(0xd9,0x0040ef23u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef25;
}
L0040ef25:{ /* fadd dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef25u,"\xd8\x44\x24\x2c",4),0)){
if(full_patch_step(0x0040ef25u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef29u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd8,0x0040ef25u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef29;
}
L0040ef29:{ /* mov dword ptr [eax + 8], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef29u,"\x89\x58\x08",3),0)){
if(full_patch_step(0x0040ef29u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef2cu;
uint32_t ea=(uint32_t)(0x00000008u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef2c;
}
L0040ef2c:{ /* mov dword ptr [eax + 0x28], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef2cu,"\x89\x58\x28",3),0)){
if(full_patch_step(0x0040ef2cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef2fu;
uint32_t ea=(uint32_t)(0x00000028u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef2f;
}
L0040ef2f:{ /* mov dword ptr [eax + 0x48], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef2fu,"\x89\x58\x48",3),0)){
if(full_patch_step(0x0040ef2fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef32u;
uint32_t ea=(uint32_t)(0x00000048u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef32;
}
L0040ef32:{ /* mov dword ptr [eax + 0x68], ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef32u,"\x89\x58\x68",3),0)){
if(full_patch_step(0x0040ef32u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef35u;
uint32_t ea=(uint32_t)(0x00000068u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,3));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef35;
}
L0040ef35:{ /* fst dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef35u,"\xd9\x54\x24\x2c",4),0)){
if(full_patch_step(0x0040ef35u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef39u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd9,0x0040ef35u,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef39;
}
L0040ef39:{ /* fstp dword ptr [eax + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef39u,"\xd9\x58\x20",3),0)){
if(full_patch_step(0x0040ef39u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef3cu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef39u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef3c;
}
L0040ef3c:{ /* mov ecx, dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef3cu,"\x8b\x4c\x24\x2c",4),0)){
if(full_patch_step(0x0040ef3cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef40u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef40;
}
L0040ef40:{ /* fstp dword ptr [eax + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef40u,"\xd9\x58\x40",3),0)){
if(full_patch_step(0x0040ef40u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef43u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef40u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef43;
}
L0040ef43:{ /* mov dword ptr [eax + 0x60], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef43u,"\x89\x48\x60",3),0)){
if(full_patch_step(0x0040ef43u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef46u;
uint32_t ea=(uint32_t)(0x00000060u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef46;
}
L0040ef46:{ /* mov ecx, dword ptr [esp + 0x34] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef46u,"\x8b\x4c\x24\x34",4),0)){
if(full_patch_step(0x0040ef46u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef4au;
uint32_t ea=(uint32_t)(0x00000034u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef4a;
}
L0040ef4a:{ /* fadd dword ptr [esp + 0x10] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef4au,"\xd8\x44\x24\x10",4),0)){
if(full_patch_step(0x0040ef4au)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef4eu;
uint32_t ea=(uint32_t)(0x00000010u+cpu.r[4]*1u);
fpu(0xd8,0x0040ef4au,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef4e;
}
L0040ef4e:{ /* fst dword ptr [eax + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef4eu,"\xd9\x50\x44",3),0)){
if(full_patch_step(0x0040ef4eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef51u;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef4eu,1,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef51;
}
L0040ef51:{ /* fstp dword ptr [eax + 0x64] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef51u,"\xd9\x58\x64",3),0)){
if(full_patch_step(0x0040ef51u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef54u;
uint32_t ea=(uint32_t)(0x00000064u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef51u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef54;
}
L0040ef54:{ /* fld dword ptr [edx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef54u,"\xd9\x02",2),0)){
if(full_patch_step(0x0040ef54u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef56u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[2]*1u);
fpu(0xd9,0x0040ef54u,0,0,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef56;
}
L0040ef56:{ /* mov edx, dword ptr [ecx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef56u,"\x8b\x11",2),0)){
if(full_patch_step(0x0040ef56u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef58u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef58;
}
L0040ef58:{ /* mov ecx, dword ptr [esp + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef58u,"\x8b\x4c\x24\x38",4),0)){
if(full_patch_step(0x0040ef58u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef5cu;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef5c;
}
L0040ef5c:{ /* mov dword ptr [esp + 0x40], edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef5cu,"\x89\x54\x24\x40",4),0)){
if(full_patch_step(0x0040ef5cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef60u;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,2));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef60;
}
L0040ef60:{ /* mov edx, dword ptr [esp + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef60u,"\x8b\x54\x24\x3c",4),0)){
if(full_patch_step(0x0040ef60u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef64u;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef64;
}
L0040ef64:{ /* fld dword ptr [ecx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef64u,"\xd9\x01",2),0)){
if(full_patch_step(0x0040ef64u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef66u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
fpu(0xd9,0x0040ef64u,0,0,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef66;
}
L0040ef66:{ /* fld dword ptr [edx] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef66u,"\xd9\x02",2),0)){
if(full_patch_step(0x0040ef66u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef68u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[2]*1u);
fpu(0xd9,0x0040ef66u,0,0,2,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef68;
}
L0040ef68:{ /* mov edx, 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef68u,"\xba\x04\x00\x00\x00",5),0)){
if(full_patch_step(0x0040ef68u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef6du;
setreg(4,2,0x00000004u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef6d;
}
L0040ef6d:{ /* fst dword ptr [eax + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef6du,"\xd9\x50\x18",3),0)){
if(full_patch_step(0x0040ef6du)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef70u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef6du,1,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef70;
}
L0040ef70:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef70u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ef70u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef72u;
fpu(0xd9,0x0040ef70u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef72;
}
L0040ef72:{ /* fstp dword ptr [eax + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef72u,"\xd9\x58\x1c",3),0)){
if(full_patch_step(0x0040ef72u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef75u;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ef72u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef75;
}
L0040ef75:{ /* fld st(0) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef75u,"\xd9\xc0",2),0)){
if(full_patch_step(0x0040ef75u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef77u;
fpu(0xd9,0x0040ef75u,3,0,0,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef77;
}
L0040ef77:{ /* fadd dword ptr [esp + 0x40] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef77u,"\xd8\x44\x24\x40",4),0)){
if(full_patch_step(0x0040ef77u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef7bu;
uint32_t ea=(uint32_t)(0x00000040u+cpu.r[4]*1u);
fpu(0xd8,0x0040ef77u,1,0,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef7b;
}
L0040ef7b:{ /* fst dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef7bu,"\xd9\x54\x24\x2c",4),0)){
if(full_patch_step(0x0040ef7bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef7fu;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
fpu(0xd9,0x0040ef7bu,1,2,4,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef7f;
}
L0040ef7f:{ /* fstp dword ptr [eax + 0x38] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef7fu,"\xd9\x58\x38",3),0)){
if(full_patch_step(0x0040ef7fu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef82u;
uint32_t ea=(uint32_t)(0x00000038u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef7fu,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef82;
}
L0040ef82:{ /* fld st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef82u,"\xd9\xc1",2),0)){
if(full_patch_step(0x0040ef82u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef84u;
fpu(0xd9,0x0040ef82u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef84;
}
L0040ef84:{ /* mov ecx, dword ptr [esp + 0x2c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef84u,"\x8b\x4c\x24\x2c",4),0)){
if(full_patch_step(0x0040ef84u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef88u;
uint32_t ea=(uint32_t)(0x0000002cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef88;
}
L0040ef88:{ /* fstp dword ptr [eax + 0x3c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef88u,"\xd9\x58\x3c",3),0)){
if(full_patch_step(0x0040ef88u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef8bu;
uint32_t ea=(uint32_t)(0x0000003cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ef88u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef8b;
}
L0040ef8b:{ /* mov dword ptr [eax + 0x78], ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef8bu,"\x89\x48\x78",3),0)){
if(full_patch_step(0x0040ef8bu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef8eu;
uint32_t ea=(uint32_t)(0x00000078u+cpu.r[0]*1u);
wrm(4,ea,getreg(4,1));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef8e;
}
L0040ef8e:{ /* lea ecx, [eax + 0xc] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef8eu,"\x8d\x48\x0c",3),0)){
if(full_patch_step(0x0040ef8eu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef91u;
uint32_t ea=(uint32_t)(0x0000000cu+cpu.r[0]*1u);
setreg(4,1,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef91;
}
L0040ef91:{ /* fstp dword ptr [eax + 0x58] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef91u,"\xd9\x58\x58",3),0)){
if(full_patch_step(0x0040ef91u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef94u;
uint32_t ea=(uint32_t)(0x00000058u+cpu.r[0]*1u);
fpu(0xd9,0x0040ef91u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef94;
}
L0040ef94:{ /* faddp st(1) */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef94u,"\xde\xc1",2),0)){
if(full_patch_step(0x0040ef94u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef96u;
fpu(0xde,0x0040ef94u,3,0,1,0);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef96;
}
L0040ef96:{ /* fst dword ptr [eax + 0x5c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef96u,"\xd9\x50\x5c",3),0)){
if(full_patch_step(0x0040ef96u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef99u;
uint32_t ea=(uint32_t)(0x0000005cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ef96u,1,2,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef99;
}
L0040ef99:{ /* fstp dword ptr [eax + 0x7c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef99u,"\xd9\x58\x7c",3),0)){
if(full_patch_step(0x0040ef99u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040ef9cu;
uint32_t ea=(uint32_t)(0x0000007cu+cpu.r[0]*1u);
fpu(0xd9,0x0040ef99u,1,3,0,ea);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040ef9c;
}
L0040ef9c:{ /* mov dword ptr [ecx], 0x3f800000 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040ef9cu,"\xc7\x01\x00\x00\x80\x3f",6),0)){
if(full_patch_step(0x0040ef9cu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efa2u;
uint32_t ea=(uint32_t)(0x00000000u+cpu.r[1]*1u);
wrm(4,ea,0x3f800000u);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efa2;
}
L0040efa2:{ /* add ecx, 0x20 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efa2u,"\x83\xc1\x20",3),0)){
if(full_patch_step(0x0040efa2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efa5u;
uint32_t a=getreg(4,1),b=0x00000020u;
uint32_t r=ALU(0,a,b,4);
setreg(4,1,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efa5;
}
L0040efa5:{ /* dec edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efa5u,"\x4a",1),0)){
if(full_patch_step(0x0040efa5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efa6u;
setreg(4,2,incdec(1,getreg(4,2),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efa6;
}
L0040efa6:{ /* jne 0x40ef9c */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efa6u,"\x75\xf4",2),0)){
if(full_patch_step(0x0040efa6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efa8u;
if(cond(5))cpu.eip=0x0040ef9cu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040ef9cu)goto L0040ef9c;
goto L0040efa8;
}
L0040efa8:{ /* mov edx, dword ptr [esp + 0x44] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efa8u,"\x8b\x54\x24\x44",4),0)){
if(full_patch_step(0x0040efa8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efacu;
uint32_t ea=(uint32_t)(0x00000044u+cpu.r[4]*1u);
setreg(4,2,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efac;
}
L0040efac:{ /* push ebx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efacu,"\x53",1),0)){
if(full_patch_step(0x0040efacu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efadu;
uint32_t v=getreg(4,3);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efad;
}
L0040efad:{ /* push edx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efadu,"\x52",1),0)){
if(full_patch_step(0x0040efadu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efaeu;
uint32_t v=getreg(4,2);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efae;
}
L0040efae:{ /* push eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efaeu,"\x50",1),0)){
if(full_patch_step(0x0040efaeu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efafu;
uint32_t v=getreg(4,0);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efaf;
}
L0040efaf:{ /* push 4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efafu,"\x6a\x04",2),0)){
if(full_patch_step(0x0040efafu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efb1u;
uint32_t v=0x00000004u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efb1;
}
L0040efb1:{ /* call 0x403360 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efb1u,"\xe8\xaa\x43\xff\xff",5),0)){
if(full_patch_step(0x0040efb1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efb6u;
uint32_t target=0x00403360u;
push32(0x0040efb6u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040efb6:{ /* push esi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efb6u,"\x56",1),0)){
if(full_patch_step(0x0040efb6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efb7u;
uint32_t v=getreg(4,6);push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efb7;
}
L0040efb7:{ /* push 8 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efb7u,"\x6a\x08",2),0)){
if(full_patch_step(0x0040efb7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efb9u;
uint32_t v=0x00000008u;push32(v);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efb9;
}
L0040efb9:{ /* mov dword ptr [esi + 0x100], ebp */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efb9u,"\x89\xae\x00\x01\x00\x00",6),0)){
if(full_patch_step(0x0040efb9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efbfu;
uint32_t ea=(uint32_t)(0x00000100u+cpu.r[6]*1u);
wrm(4,ea,getreg(4,5));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efbf;
}
L0040efbf:{ /* call 0x40fa90 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efbfu,"\xe8\xcc\x0a\x00\x00",5),0)){
if(full_patch_step(0x0040efbfu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efc4u;
uint32_t target=0x0040fa90u;
push32(0x0040efc4u);
cpu.eip=target;
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
L0040efc4:{ /* add esp, 0x18 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efc4u,"\x83\xc4\x18",3),0)){
if(full_patch_step(0x0040efc4u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efc7u;
uint32_t a=getreg(4,4),b=0x00000018u;
uint32_t r=ALU(0,a,b,4);
setreg(4,4,r);
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efc7;
}
L0040efc7:{ /* inc edi */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efc7u,"\x47",1),0)){
if(full_patch_step(0x0040efc7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efc8u;
setreg(4,7,incdec(0,getreg(4,7),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efc8;
}
L0040efc8:{ /* cmp edi, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efc8u,"\x83\xff\x02",3),0)){
if(full_patch_step(0x0040efc8u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efcbu;
uint32_t a=getreg(4,7),b=0x00000002u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efcb;
}
L0040efcb:{ /* jle 0x40eedf */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efcbu,"\x0f\x8e\x0e\xff\xff\xff",6),0)){
if(full_patch_step(0x0040efcbu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efd1u;
if(cond(14))cpu.eip=0x0040eedfu;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040eedfu)goto L0040eedf;
goto L0040efd1;
}
L0040efd1:{ /* mov eax, dword ptr [esp + 0x14] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efd1u,"\x8b\x44\x24\x14",4),0)){
if(full_patch_step(0x0040efd1u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efd5u;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efd5;
}
L0040efd5:{ /* inc eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efd5u,"\x40",1),0)){
if(full_patch_step(0x0040efd5u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efd6u;
setreg(4,0,incdec(0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efd6;
}
L0040efd6:{ /* cmp eax, 2 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efd6u,"\x83\xf8\x02",3),0)){
if(full_patch_step(0x0040efd6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efd9u;
uint32_t a=getreg(4,0),b=0x00000002u;
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efd9;
}
L0040efd9:{ /* mov dword ptr [esp + 0x14], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efd9u,"\x89\x44\x24\x14",4),0)){
if(full_patch_step(0x0040efd9u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efddu;
uint32_t ea=(uint32_t)(0x00000014u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efdd;
}
L0040efdd:{ /* jle 0x40eec4 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efddu,"\x0f\x8e\xe1\xfe\xff\xff",6),0)){
if(full_patch_step(0x0040efddu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efe3u;
if(cond(14))cpu.eip=0x0040eec4u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040eec4u)goto L0040eec4;
goto L0040efe3;
}
L0040efe3:{ /* mov eax, dword ptr [esp + 0x18] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efe3u,"\x8b\x44\x24\x18",4),0)){
if(full_patch_step(0x0040efe3u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efe7u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
setreg(4,0,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efe7;
}
L0040efe7:{ /* mov ecx, dword ptr [esp + 0x1c] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efe7u,"\x8b\x4c\x24\x1c",4),0)){
if(full_patch_step(0x0040efe7u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efebu;
uint32_t ea=(uint32_t)(0x0000001cu+cpu.r[4]*1u);
setreg(4,1,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efeb;
}
L0040efeb:{ /* mov esi, dword ptr [esp + 0x20] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efebu,"\x8b\x74\x24\x20",4),0)){
if(full_patch_step(0x0040efebu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040efefu;
uint32_t ea=(uint32_t)(0x00000020u+cpu.r[4]*1u);
setreg(4,6,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040efef;
}
L0040efef:{ /* inc eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040efefu,"\x40",1),0)){
if(full_patch_step(0x0040efefu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eff0u;
setreg(4,0,incdec(0,getreg(4,0),4));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eff0;
}
L0040eff0:{ /* cmp eax, ecx */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eff0u,"\x3b\xc1",2),0)){
if(full_patch_step(0x0040eff0u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eff2u;
uint32_t a=getreg(4,0),b=getreg(4,1);
uint32_t r=ALU(7,a,b,4);
(void)r;
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eff2;
}
L0040eff2:{ /* mov dword ptr [esp + 0x18], eax */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eff2u,"\x89\x44\x24\x18",4),0)){
if(full_patch_step(0x0040eff2u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040eff6u;
uint32_t ea=(uint32_t)(0x00000018u+cpu.r[4]*1u);
wrm(4,ea,getreg(4,0));
cpu.icount++;n++;if(cpu.halted)return n;
goto L0040eff6;
}
L0040eff6:{ /* jl 0x40ed67 */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040eff6u,"\x0f\x8c\x6b\xfd\xff\xff",6),0)){
if(full_patch_step(0x0040eff6u)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040effcu;
if(cond(12))cpu.eip=0x0040ed67u;
cpu.icount++;n++;if(cpu.halted)return n;
if(cpu.eip==0x0040ed67u)goto L0040ed67;
goto L0040effc;
}
L0040effc:{ /* mov edi, dword ptr [esp + 0x50] */
if(n==budget||cpu.eip==stop)return n;
if(__builtin_expect(full_dirty_pages[13]&&__builtin_memcmp(gmem+0x0040effcu,"\x8b\x7c\x24\x50",4),0)){
if(full_patch_step(0x0040effcu)){cpu.icount++;return n+1;}return n;}
cpu.eip=0x0040f000u;
uint32_t ea=(uint32_t)(0x00000050u+cpu.r[4]*1u);
setreg(4,7,rdm(4,ea));
cpu.icount++;n++;if(cpu.halted)return n;
return n;
}
}
