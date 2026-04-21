/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::saveServerSettings
 * Entry: 004b2494
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::saveServerSettings() */

void __thiscall dice::bf::menu::CreateGameMenu::saveServerSettings(CreateGameMenu *this)

{
  string *psVar1;
  uint uVar2;
  string *psVar3;
  int iVar4;
  string *local_47c;
  string asStack_444 [12];
  ServerSettings aSStack_438 [12];
  string local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  string local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  string asStack_3e4 [12];
  string asStack_3d8 [12];
  undefined4 local_3cc;
  string local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  string local_3b4;
  string local_3b3;
  string local_3b2;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  string asStack_3a0 [120];
  int local_328;
  string asStack_324 [12];
  undefined4 local_318;
  string local_314;
  string local_313;
  string local_312;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 *puStack_300;
  string local_2fc;
  string local_2fb;
  string local_2fa;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  ServerSettings aSStack_2e8 [84];
  string asStack_294 [12];
  string asStack_288 [56];
  undefined1 auStack_250 [124];
  string asStack_1d4 [28];
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_1b8 [32];
  string asStack_198 [12];
  CreateGameMenu local_18c;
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
  undefined4 local_160;
  undefined4 local_15c;
  CreateGameMenu local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  string asStack_144 [12];
  string asStack_138 [12];
  undefined4 local_12c;
  string local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  string local_114;
  string local_113;
  string local_112;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  string asStack_100 [120];
  int local_88;
  string asStack_84 [12];
  undefined4 local_78;
  string local_74;
  string local_73;
  string local_72;
  undefined4 local_70;
  undefined4 local_6c;
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_68 [12];
  string local_5c;
  string local_5b;
  string local_5a;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(aSStack_438 + uVar2 * 4) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(asStack_3e4 + uVar2 * 4) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(asStack_3d8 + uVar2 * 4) = 0;
  }
  ___cxa_vec_ctor(asStack_3a0,10,0xc,std::string::string,std::string::~string);
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(asStack_324 + uVar2 * 4) = 0;
  }
  local_308 = 0;
  puStack_300 = &local_304;
  local_304 = 0;
  Setup::loadServerSettings();
  psVar1 = (string *)ServerSettings::operator=(aSStack_438,aSStack_2e8);
  std::string::operator=((string *)aSStack_438,psVar1);
  local_42c = psVar1[0xc];
  local_428 = *(undefined4 *)(psVar1 + 0x10);
  local_424 = *(undefined4 *)(psVar1 + 0x14);
  local_420 = *(undefined4 *)(psVar1 + 0x18);
  local_41c = *(undefined4 *)(psVar1 + 0x1c);
  local_418 = *(undefined4 *)(psVar1 + 0x20);
  local_414 = *(undefined4 *)(psVar1 + 0x24);
  local_410 = *(undefined4 *)(psVar1 + 0x28);
  local_40c = *(undefined4 *)(psVar1 + 0x2c);
  local_408 = *(undefined4 *)(psVar1 + 0x30);
  local_404 = *(undefined4 *)(psVar1 + 0x34);
  local_400 = *(undefined4 *)(psVar1 + 0x38);
  local_3fc = *(undefined4 *)(psVar1 + 0x3c);
  local_3f8 = psVar1[0x40];
  local_3f4 = *(undefined4 *)(psVar1 + 0x44);
  local_3f0 = *(undefined4 *)(psVar1 + 0x48);
  local_3ec = *(undefined4 *)(psVar1 + 0x4c);
  local_3e8 = *(undefined4 *)(psVar1 + 0x50);
  std::string::operator=(asStack_3e4,psVar1 + 0x54);
  std::string::operator=(asStack_3d8,psVar1 + 0x60);
  local_3cc = *(undefined4 *)(psVar1 + 0x6c);
  local_47c = psVar1 + 0x98;
  psVar3 = asStack_3a0;
  local_3c8 = psVar1[0x70];
  local_3c4 = *(undefined4 *)(psVar1 + 0x74);
  local_3c0 = *(undefined4 *)(psVar1 + 0x78);
  local_3bc = *(undefined4 *)(psVar1 + 0x7c);
  local_3b8 = *(undefined4 *)(psVar1 + 0x80);
  local_3b4 = psVar1[0x84];
  local_3b3 = psVar1[0x85];
  local_3b2 = psVar1[0x86];
  local_3b0 = *(undefined4 *)(psVar1 + 0x88);
  local_3ac = *(undefined4 *)(psVar1 + 0x8c);
  local_3a8 = *(undefined4 *)(psVar1 + 0x90);
  local_3a4 = *(undefined4 *)(psVar1 + 0x94);
  do {
    std::string::operator=(psVar3,local_47c);
    psVar3 = psVar3 + 0xc;
    local_47c = local_47c + 0xc;
  } while (psVar3 != (string *)&local_328);
  local_328 = *(int *)(psVar1 + 0x110);
  std::string::operator=(asStack_324,psVar1 + 0x114);
  local_318 = *(undefined4 *)(psVar1 + 0x120);
  local_314 = psVar1[0x124];
  local_313 = psVar1[0x125];
  local_312 = psVar1[0x126];
  local_310 = *(undefined4 *)(psVar1 + 0x128);
  local_30c = *(undefined4 *)(psVar1 + 300);
  __ZNSt3setISsSt4lessISsESaISsEEaSERKS4_(&local_308,psVar1 + 0x130);
  local_2fc = psVar1[0x13c];
  local_2fb = psVar1[0x13d];
  local_2fa = psVar1[0x13e];
  local_2f8 = *(undefined4 *)(psVar1 + 0x140);
  local_2f4 = *(undefined4 *)(psVar1 + 0x144);
  local_2f0 = *(undefined4 *)(psVar1 + 0x148);
  local_2ec = *(undefined4 *)(psVar1 + 0x14c);
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter(a_Stack_1b8);
  std::string::~string(asStack_1d4);
  ___cxa_vec_cleanup(auStack_250,10,0xc,std::string::~string);
  std::string::~string(asStack_288);
  std::string::~string(asStack_294);
  std::string::~string((string *)aSStack_2e8);
  std::string::assign((string *)aSStack_438,(string *)(this + 0x18));
  local_424 = *(undefined4 *)(this + 0x38);
  local_41c = *(undefined4 *)(this + 0x28);
  local_42c = *(string *)(this + 0x40);
  local_420 = *(undefined4 *)(this + 0x3c);
  if (*(int *)(this + 0x8c) == 2) {
    local_428 = 2;
  }
  else if (*(int *)(this + 0x8c) == 1) {
    local_428 = 1;
  }
  else if (*(int *)(this + 0x8c) == 3) {
    local_428 = 3;
  }
  else if (*(int *)(this + 0x8c) == 4) {
    local_428 = 4;
  }
  else {
    local_428 = *(undefined4 *)(this + 0x8c);
  }
  local_3f8 = *(string *)(this + 0x91);
  if (*(int *)(this + 0x30) == 0) {
    local_418 = 0xffffffff;
  }
  else {
    local_418 = *(undefined4 *)(this + 0x30);
  }
  local_414 = *(undefined4 *)(this + 0x34);
  std::string::assign(asStack_3e4,(string *)(this + 0x44));
  local_404 = *(undefined4 *)(this + 0x54);
  local_400 = *(undefined4 *)(this + 0x54);
  local_3fc = *(undefined4 *)(this + 0x58);
  local_2ec = *(undefined4 *)(this + 0x5c);
  local_41c = *(undefined4 *)(this + 0x28);
  local_40c = *(undefined4 *)(this + 0x60);
  local_3f4 = *(undefined4 *)(this + 100);
  local_3f0 = *(undefined4 *)(this + 0x68);
  local_3ec = *(undefined4 *)(this + 0x6c);
  local_3e8 = *(undefined4 *)(this + 0x70);
  local_328 = *(int *)(*(int *)(hudManager + 0x34) + 0x178);
  for (iVar4 = 0; iVar4 < local_328; iVar4 = iVar4 + 1) {
    BriefingMenu::getWelcomeMessage((int)asStack_444);
    std::string::assign(asStack_3a0 + iVar4 * 0xc,asStack_444);
    std::string::~string(asStack_444);
  }
  std::string::string(asStack_198,(string *)aSStack_438);
  local_18c = (CreateGameMenu)local_42c;
  local_188 = local_428;
  local_184 = local_424;
  local_180 = local_420;
  local_17c = local_41c;
  local_178 = local_418;
  local_174 = local_414;
  local_170 = local_410;
  local_16c = local_40c;
  local_168 = local_408;
  local_164 = local_404;
  local_160 = local_400;
  local_15c = local_3fc;
  local_158 = (CreateGameMenu)local_3f8;
  local_154 = local_3f4;
  local_150 = local_3f0;
  local_14c = local_3ec;
  local_148 = local_3e8;
  std::string::string(asStack_144,asStack_3e4);
  std::string::string(asStack_138,asStack_3d8);
  psVar3 = asStack_100;
  psVar1 = asStack_3a0;
  local_12c = local_3cc;
  local_128 = local_3c8;
  local_124 = local_3c4;
  local_120 = local_3c0;
  local_11c = local_3bc;
  local_118 = local_3b8;
  local_114 = local_3b4;
  local_113 = local_3b3;
  local_112 = local_3b2;
  local_110 = local_3b0;
  local_10c = local_3ac;
  local_108 = local_3a8;
  local_104 = local_3a4;
  do {
    std::string::string(psVar3,psVar1);
    psVar3 = psVar3 + 0xc;
    psVar1 = psVar1 + 0xc;
  } while (psVar3 != (string *)&local_88);
  local_88 = local_328;
  std::string::string(asStack_84,asStack_324);
  local_78 = local_318;
  local_74 = local_314;
  local_73 = local_313;
  local_72 = local_312;
  local_70 = local_310;
  local_6c = local_30c;
  __ZNSt3setISsSt4lessISsESaISsEEC1ERKS4_(a_Stack_68,&local_308);
  local_5c = local_2fc;
  local_5b = local_2fb;
  local_5a = local_2fa;
  local_58 = local_2f8;
  local_54 = local_2f4;
  local_50 = local_2f0;
  local_4c = local_2ec;
  Setup::saveServerSettings(setup,asStack_198);
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter(a_Stack_68);
  std::string::~string(asStack_84);
  ___cxa_vec_cleanup(asStack_100,10,0xc,std::string::~string);
  std::string::~string(asStack_138);
  std::string::~string(asStack_144);
  std::string::~string(asStack_198);
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
                  &local_308);
  std::string::~string(asStack_324);
  ___cxa_vec_cleanup(asStack_3a0,10,0xc,std::string::~string);
  std::string::~string(asStack_3d8);
  std::string::~string(asStack_3e4);
  std::string::~string((string *)aSStack_438);
  return;
}


