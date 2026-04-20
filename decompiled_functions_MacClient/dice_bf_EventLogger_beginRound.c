/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::beginRound
 * Entry: 0054b760
 * Naming: semantic
 */


/* dice::bf::EventLogger::beginRound() */

void __thiscall dice::bf::EventLogger::beginRound(EventLogger *this)

{
  undefined *puVar1;
  Setup *pSVar2;
  ostream *poVar4;
  ctype *pcVar5;
  char cVar7;
  undefined8 uVar3;
  int iVar6;
  undefined1 uVar8;
  string *psVar9;
  string *this_00;
  double dVar10;
  uint local_450;
  uint local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  uint local_438;
  uint local_434;
  uint local_430;
  uint local_42c;
  uint local_428;
  uint local_424;
  uint local_420;
  uint local_41c;
  uint local_418;
  uint local_414;
  uint local_410;
  uint local_40c;
  uint local_408;
  uint local_404;
  uint local_400;
  uint local_3fc;
  uint local_3f8;
  uint local_3f4;
  uint local_3f0;
  uint local_3ec;
  uint local_3e8;
  uint local_3e4;
  uint local_3e0;
  uint local_3dc;
  uint local_3d8;
  uint local_3d4;
  uint local_3d0;
  uint local_3cc;
  uint local_3c8;
  uint local_3c4;
  uint local_3c0;
  uint local_3bc;
  uint local_3b8;
  uint local_3b4;
  uint local_3b0;
  uint local_3ac;
  uint local_3a8;
  locale alStack_3a0 [8];
  locale alStack_398 [8];
  locale alStack_390 [8];
  locale alStack_388 [8];
  locale alStack_380 [8];
  locale alStack_378 [8];
  locale alStack_370 [8];
  locale alStack_368 [8];
  locale alStack_360 [8];
  locale alStack_358 [8];
  locale alStack_350 [8];
  locale alStack_348 [8];
  locale alStack_340 [8];
  locale alStack_338 [8];
  locale alStack_330 [8];
  locale alStack_328 [8];
  locale alStack_320 [8];
  locale alStack_318 [8];
  locale alStack_310 [8];
  locale alStack_308 [8];
  locale alStack_300 [8];
  locale alStack_2f8 [8];
  locale alStack_2f0 [8];
  locale alStack_2e8 [8];
  locale alStack_2e0 [8];
  locale alStack_2d8 [8];
  locale alStack_2d0 [8];
  locale alStack_2c8 [8];
  locale alStack_2c0 [8];
  locale alStack_2b8 [8];
  locale alStack_2b0 [8];
  locale alStack_2a8 [8];
  locale alStack_2a0 [8];
  locale alStack_298 [8];
  locale alStack_290 [8];
  locale alStack_288 [8];
  locale alStack_280 [8];
  locale alStack_278 [8];
  locale alStack_270 [8];
  locale alStack_268 [8];
  locale alStack_260 [8];
  locale alStack_258 [8];
  locale alStack_250 [8];
  string asStack_248 [12];
  string asStack_23c [12];
  Setup aSStack_230 [16];
  undefined **local_220 [2];
  undefined **local_218;
  undefined **local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  locale alStack_1f8 [8];
  undefined1 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined **local_1dc [15];
  string asStack_1a0 [12];
  Setup local_194;
  int local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  Setup local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  string asStack_14c [12];
  string asStack_140 [12];
  undefined4 local_134;
  Setup local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  Setup local_11c;
  Setup local_11b;
  Setup local_11a;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  string asStack_108 [120];
  undefined4 local_90;
  string asStack_8c [12];
  int local_80;
  Setup local_7c;
  Setup local_7b;
  Setup local_7a;
  undefined4 local_78;
  undefined4 local_74;
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_70 [12];
  Setup local_64;
  Setup local_63;
  Setup local_62;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  if (*(int *)this == 0) {
    return;
  }
  if (this[0x45] != (EventLogger)0x0) {
    endRound(this);
  }
  this[0x45] = (EventLogger)0x1;
  pSVar2 = setup;
  std::string::string(asStack_1a0,(string *)(setup + 0x35c));
  local_194 = pSVar2[0x368];
  local_190 = *(int *)(pSVar2 + 0x36c);
  local_18c = *(undefined4 *)(pSVar2 + 0x370);
  local_188 = *(undefined4 *)(pSVar2 + 0x374);
  local_184 = *(undefined4 *)(pSVar2 + 0x378);
  local_180 = *(undefined4 *)(pSVar2 + 0x37c);
  local_17c = *(undefined4 *)(pSVar2 + 0x380);
  local_178 = *(undefined4 *)(pSVar2 + 900);
  local_174 = *(undefined4 *)(pSVar2 + 0x388);
  local_170 = *(undefined4 *)(pSVar2 + 0x38c);
  local_16c = *(undefined4 *)(pSVar2 + 0x390);
  local_168 = *(undefined4 *)(pSVar2 + 0x394);
  local_164 = *(undefined4 *)(pSVar2 + 0x398);
  local_160 = pSVar2[0x39c];
  local_15c = *(undefined4 *)(pSVar2 + 0x3a0);
  local_158 = *(undefined4 *)(pSVar2 + 0x3a4);
  local_154 = *(undefined4 *)(pSVar2 + 0x3a8);
  local_150 = *(undefined4 *)(pSVar2 + 0x3ac);
  std::string::string(asStack_14c,(string *)(pSVar2 + 0x3b0));
  std::string::string(asStack_140,(string *)(pSVar2 + 0x3bc));
  local_134 = *(undefined4 *)(pSVar2 + 0x3c8);
  this_00 = asStack_108;
  psVar9 = (string *)(pSVar2 + 0x3f4);
  local_130 = pSVar2[0x3cc];
  local_12c = *(undefined4 *)(pSVar2 + 0x3d0);
  local_128 = *(undefined4 *)(pSVar2 + 0x3d4);
  local_124 = *(undefined4 *)(pSVar2 + 0x3d8);
  local_120 = *(undefined4 *)(pSVar2 + 0x3dc);
  local_11c = pSVar2[0x3e0];
  local_11b = pSVar2[0x3e1];
  local_11a = pSVar2[0x3e2];
  local_118 = *(undefined4 *)(pSVar2 + 0x3e4);
  local_114 = *(undefined4 *)(pSVar2 + 1000);
  local_110 = *(undefined4 *)(pSVar2 + 0x3ec);
  local_10c = *(undefined4 *)(pSVar2 + 0x3f0);
  do {
    std::string::string(this_00,psVar9);
    this_00 = this_00 + 0xc;
    psVar9 = psVar9 + 0xc;
  } while (this_00 != (string *)&local_90);
  local_90 = *(undefined4 *)(pSVar2 + 0x46c);
  std::string::string(asStack_8c,(string *)(pSVar2 + 0x470));
  local_80 = *(int *)(pSVar2 + 0x47c);
  local_7c = pSVar2[0x480];
  local_7b = pSVar2[0x481];
  local_7a = pSVar2[0x482];
  local_78 = *(undefined4 *)(pSVar2 + 0x484);
  local_74 = *(undefined4 *)(pSVar2 + 0x488);
  __ZNSt3setISsSt4lessISsESaISsEEC1ERKS4_(a_Stack_70,pSVar2 + 0x48c);
  local_64 = pSVar2[0x498];
  local_63 = pSVar2[0x499];
  local_62 = pSVar2[0x49a];
  local_60 = *(undefined4 *)(pSVar2 + 0x49c);
  local_5c = *(undefined4 *)(pSVar2 + 0x4a0);
  local_58 = *(undefined4 *)(pSVar2 + 0x4a4);
  local_54 = *(undefined4 *)(pSVar2 + 0x4a8);
  dVar10 = (double)ref2::io::System::getExactTime();
  local_1dc[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_220,(streambuf *)&PTR_PTR_0096832c);
  local_210 = 0;
  local_220[0] = &PTR__stringstream_00968290;
  local_1dc[0] = &PTR__stringstream_009682b8;
  local_218 = &PTR__stringstream_009682a4;
  local_214 = &PTR__streambuf_00966b08;
  local_20c = 0;
  local_208 = 0;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 0;
  std::locale::locale(alStack_1f8);
  local_1ec = 0;
  local_214 = &PTR__stringbuf_00966ac8;
  local_1f0 = 0x18;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  poVar4 = std::operator<<((ostream *)&local_218,"<bf:round timestamp=\"");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,dVar10);
  poVar4 = std::operator<<(poVar4,"\">");
  std::ios_base::getloc();
  local_450 = (uint)local_450._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_3a0,local_450);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_3a0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"<bf:server>");
  std::ios_base::getloc();
  local_44c = (uint)local_44c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_398,local_44c);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_398);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  std::operator<<((ostream *)&local_218,"  <bf:setting name=\"server name\">");
  escapeToStream(asStack_1a0,(ostream *)&local_218);
  poVar4 = std::operator<<((ostream *)&local_218,"</bf:setting>");
  std::ios_base::getloc();
  local_448 = (uint)local_448._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_390,local_448);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_390);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"port\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_80);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_444 = (uint)local_444._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_388,local_444);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_388);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  std::operator<<((ostream *)&local_218,"  <bf:setting name=\"dedicated\">");
  std::ostream::operator<<((ostream *)&local_218,(uint)(byte)local_194);
  poVar4 = std::operator<<((ostream *)&local_218,"</bf:setting>");
  std::ios_base::getloc();
  local_440 = (uint)local_440._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_380,local_440);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_380);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  Setup::getModId();
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"modid\">");
  poVar4 = std::operator<<(poVar4,asStack_23c);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_43c = (uint)local_43c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_378,local_43c);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_378);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  std::string::~string(asStack_23c);
  Setup::getMapId(aSStack_230);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"mapid\">");
  poVar4 = std::operator<<(poVar4,aSStack_230);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_438 = (uint)local_438._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_370,local_438);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_370);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  std::string::~string((string *)aSStack_230);
  uVar3 = Setup::getCurrentLevel(setup);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"map\">");
  poVar4 = std::operator<<(poVar4,uVar3);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_434 = (uint)local_434._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_368,local_434);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_368);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  std::operator<<((ostream *)&local_218,"  <bf:setting name=\"game mode\">");
  if (local_190 == 3) {
    std::operator<<((ostream *)&local_218,"GPM_TDM");
    goto LAB_0054bf2c;
  }
  if (local_190 < 3) {
    if (local_190 == 1) {
      std::operator<<((ostream *)&local_218,"GPM_CTF");
      goto LAB_0054bf2c;
    }
    if (0 < local_190) {
      std::operator<<((ostream *)&local_218,"GPM_CQ");
      goto LAB_0054bf2c;
    }
  }
  else {
    if (local_190 == 5) {
      std::operator<<((ostream *)&local_218,"GPM_OBJECTIVEMODE");
      goto LAB_0054bf2c;
    }
    if (local_190 < 5) {
      std::operator<<((ostream *)&local_218,"GPM_COOP");
      goto LAB_0054bf2c;
    }
  }
  std::operator<<((ostream *)&local_218,"unknown");
LAB_0054bf2c:
  poVar4 = std::operator<<((ostream *)&local_218,"</bf:setting>");
  std::ios_base::getloc();
  local_430 = (uint)local_430._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_360,local_430);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_360);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"gametime\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x370));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_42c = (uint)local_42c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_358,local_42c);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_358);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"maxplayers\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x374));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_428 = (uint)local_428._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_350,local_428);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_350);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"scorelimit\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x378));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_424 = (uint)local_424._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_348,local_424);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_348);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"norounds\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x37c));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_420 = (uint)local_420._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_340,local_420);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_340);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"spawntime\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x380));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_41c = (uint)local_41c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_338,local_41c);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_338);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"spawndelay\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 900));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_418 = (uint)local_418._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_330,local_418);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_330);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"gamestartdelay\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x388));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_414 = (uint)local_414._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_328,local_414);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_328);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"roundstartdelay\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x38c));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_410 = (uint)local_410._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_320,local_410);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_320);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"soldierff\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x390));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_40c = (uint)local_40c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_318,local_40c);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_318);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"vehicleff\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x394));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_408 = (uint)local_408._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_310,local_408);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_310);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"ticketratio\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x398));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_404 = (uint)local_404._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_308,local_404);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_308);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"internet\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x39c]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_400 = (uint)local_400._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_300,local_400);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_300);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"alliedtr\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3a0));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3fc = (uint)local_3fc._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2f8,local_3fc);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2f8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"axistr\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3a4));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3f8 = (uint)local_3f8._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2f0,local_3f8);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2f0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"coopskill\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3a8));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3f4 = (uint)local_3f4._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2e8,local_3f4);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2e8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"coopcpu\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3ac));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3f0 = (uint)local_3f0._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2e0,local_3f0);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2e0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"reservedslots\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3c8));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3ec = (uint)local_3ec._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2d8,local_3ec);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2d8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"allownosecam\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x3e0]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3e8 = (uint)local_3e8._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2d0,local_3e8);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2d0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"freecamera\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x3e1]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3e4 = (uint)local_3e4._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2c8,local_3e4);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2c8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"externalviews\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x3e2]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3e0 = (uint)local_3e0._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2c0,local_3e0);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2c0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"autobalance\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x3cc]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3dc = (uint)local_3dc._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2b8,local_3dc);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2b8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"tagdistance\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3d0));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3d8 = (uint)local_3d8._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2b0,local_3d8);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2b0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"tagdistancescope\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3d4));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3d4 = (uint)local_3d4._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2a8,local_3d4);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2a8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"kickback\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(setup + 0x3e4));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3d0 = (uint)local_3d0._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_2a0,local_3d0);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_2a0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"kickbacksplash\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(setup + 1000));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3cc = (uint)local_3cc._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_298,local_3cc);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_298);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"soldierffonsplash\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3ec));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3c8 = (uint)local_3c8._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_290,local_3c8);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_290);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"vehicleffonsplash\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x3f0));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3c4 = (uint)local_3c4._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_288,local_3c4);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_288);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"hitindication\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x480]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3c0 = (uint)local_3c0._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_280,local_3c0);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_280);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"tkpunish\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x481]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3bc = (uint)local_3bc._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_278,local_3bc);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_278);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"crosshairpoint\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,setup[0x482]);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3b8 = (uint)local_3b8._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_270,local_3b8);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_270);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"deathcamtype\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(setup + 0x484));
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3b4 = (uint)local_3b4._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_268,local_3b4);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_268);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  iVar6 = Setup::getServerContentCheck(setup);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"contentcheck\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar6);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3b0 = (uint)local_3b0._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_260,local_3b0);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_260);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  uVar8 = Setup::getPunkBusterServerEnabled(setup);
  poVar4 = std::operator<<((ostream *)&local_218,"  <bf:setting name=\"sv_punkbuster\">");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar8);
  poVar4 = std::operator<<(poVar4,"</bf:setting>");
  std::ios_base::getloc();
  local_3ac = (uint)local_3ac._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_258,local_3ac);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_258);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)&local_218,"</bf:server>");
  std::ios_base::getloc();
  local_3a8 = (uint)local_3a8._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_250,local_3a8);
  cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_250);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
  std::ostream::flush(poVar4);
  std::stringstream::str();
  writeCompressed(this,asStack_248);
  std::string::~string(asStack_248);
  local_220[0] = &PTR__stringstream_00968290;
  local_1dc[0] = &PTR__stringstream_009682b8;
  local_218 = &PTR__stringstream_009682a4;
  local_214 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_1e8);
  local_214 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_1f8);
  local_218 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_220 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_220[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_218 + *(int *)((int)local_218 + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_220 + *(int *)((int)local_220[0] + -0xc)) = puVar1;
  local_1dc[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_1dc);
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter(a_Stack_70);
  std::string::~string(asStack_8c);
  ___cxa_vec_cleanup(asStack_108,10,0xc,std::string::~string);
  std::string::~string(asStack_140);
  std::string::~string(asStack_14c);
  std::string::~string(asStack_1a0);
  return;
}


