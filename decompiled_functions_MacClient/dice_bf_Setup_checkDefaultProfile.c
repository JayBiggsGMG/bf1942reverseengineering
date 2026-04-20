/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::checkDefaultProfile
 * Entry: 005e10dc
 * Naming: semantic
 */


/* dice::bf::Setup::checkDefaultProfile() */

void __thiscall dice::bf::Setup::checkDefaultProfile(Setup *this)

{
  bool bVar1;
  string *psVar3;
  char cVar4;
  undefined8 uVar2;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar9;
  undefined1 auStack_530 [4];
  undefined4 local_52c;
  undefined1 *local_528;
  string asStack_524 [12];
  string asStack_518 [12];
  Setup aSStack_50c [12];
  string asStack_500 [12];
  uint local_4f4;
  undefined1 auStack_4f0 [4];
  undefined4 local_4ec;
  string asStack_4e8 [12];
  string asStack_4dc [12];
  string asStack_4d0 [12];
  string asStack_4c4 [12];
  string asStack_4b8 [12];
  string local_4ac;
  undefined1 auStack_4ab [7];
  undefined1 *local_4a4;
  string asStack_4a0 [12];
  string local_494;
  undefined1 auStack_493 [7];
  undefined1 *local_48c;
  string asStack_488 [12];
  string asStack_47c [12];
  string asStack_470 [12];
  string local_464;
  undefined1 auStack_463 [7];
  undefined1 *local_45c;
  string asStack_458 [12];
  string asStack_44c [12];
  string asStack_440 [12];
  string local_434;
  undefined1 auStack_433 [7];
  undefined1 *local_42c;
  string asStack_428 [12];
  string asStack_41c [12];
  string asStack_410 [12];
  string asStack_404 [12];
  string asStack_3f8 [12];
  string asStack_3ec [12];
  string asStack_3e0 [12];
  string asStack_3d4 [12];
  string asStack_3c8 [12];
  string asStack_3bc [12];
  string asStack_3b0 [12];
  string asStack_3a4 [12];
  string local_398;
  undefined1 auStack_397 [7];
  undefined1 *local_390;
  string asStack_38c [12];
  string asStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  string asStack_350 [12];
  string local_344;
  undefined1 auStack_343 [7];
  undefined1 *local_33c;
  string asStack_338 [12];
  string asStack_32c [12];
  string asStack_320 [12];
  string local_314;
  undefined1 auStack_313 [7];
  undefined1 *local_30c;
  string asStack_308 [12];
  string asStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string local_2c0;
  undefined1 auStack_2bf [7];
  undefined1 *local_2b8;
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  psVar3 = (string *)getSettingsPath(this);
  std::string::string(asStack_524,psVar3);
  psVar3 = (string *)getSettingsPath(this);
  std::string::string(asStack_518,psVar3);
  std::operator+(asStack_4b8,(char *)asStack_524);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_4b8);
  std::string::~string(asStack_4b8);
  if (cVar4 == '\0') {
    std::operator+(&local_4ac,(char *)asStack_524);
    if (((ulonglong)(byte)local_4ac << 0x20) >> 0x27 == 0) {
      local_4a4 = auStack_4ab;
    }
    _CreateDirectoryA(local_4a4,0);
    std::string::~string(&local_4ac);
  }
  cVar4 = isRestrictedUser();
  if (cVar4 != '\0') {
    getMyDocumentsFolder(aSStack_50c);
    std::string::string(asStack_500,"/Battlefield 1942/");
    std::operator+(asStack_4a0,aSStack_50c,asStack_500);
    uVar2 = getSettingsPath(this);
    std::operator+(&local_494,asStack_4a0,uVar2);
    if (((ulonglong)(byte)local_494 << 0x20) >> 0x27 == 0) {
      local_48c = auStack_493;
    }
    _CreateDirectoryA(local_48c,0);
    std::string::~string(&local_494);
    std::string::~string(asStack_4a0);
    std::operator+(asStack_488,aSStack_50c,asStack_500);
    uVar2 = getSettingsPath(this);
    std::operator+(asStack_47c,asStack_488,uVar2);
    std::string::string(asStack_470,"/Settings");
    std::operator+(&local_464,asStack_47c,asStack_470);
    if (((ulonglong)(byte)local_464 << 0x20) >> 0x27 == 0) {
      local_45c = auStack_463;
    }
    _CreateDirectoryA(local_45c,0);
    std::string::~string(&local_464);
    std::string::~string(asStack_470);
    std::string::~string(asStack_47c);
    std::string::~string(asStack_488);
    std::operator+(asStack_458,aSStack_50c,asStack_500);
    uVar2 = getSettingsPath(this);
    std::operator+(asStack_44c,asStack_458,uVar2);
    std::string::assign(asStack_524,asStack_44c);
    std::string::~string(asStack_44c);
    std::string::~string(asStack_458);
    std::string::~string(asStack_500);
    std::string::~string((string *)aSStack_50c);
  }
  std::operator+(asStack_440,(char *)asStack_524);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_440);
  std::string::~string(asStack_440);
  if (cVar4 == '\0') {
    std::operator+(&local_434,(char *)asStack_524);
    if (((ulonglong)(byte)local_434 << 0x20) >> 0x27 == 0) {
      local_42c = auStack_433;
    }
    _CreateDirectoryA(local_42c,0);
    std::string::~string(&local_434);
  }
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter((__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>
                  *)&local_4f4);
  std::operator+(asStack_428,(char *)asStack_524);
  std::string::string(asStack_41c,"/");
  std::operator+(asStack_410,asStack_428,asStack_41c);
  std::operator+(asStack_404,(char *)asStack_410);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,asStack_404,1,&local_4f4);
  std::string::~string(asStack_404);
  std::string::~string(asStack_410);
  std::string::~string(asStack_41c);
  std::string::~string(asStack_428);
  bVar1 = local_4f4 < 10;
  std::operator+(asStack_3f8,(char *)asStack_524);
  std::string::string(asStack_3ec,"/");
  std::operator+(asStack_3e0,asStack_3f8,asStack_3ec);
  std::operator+(asStack_3d4,(char *)asStack_3e0);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,asStack_3d4,1,&local_4f4);
  std::string::~string(asStack_3d4);
  std::string::~string(asStack_3e0);
  std::string::~string(asStack_3ec);
  std::string::~string(asStack_3f8);
  if ((bVar1) || (local_4f4 < 10)) {
    std::operator+(asStack_3c8,(char *)asStack_518);
    (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,asStack_3c8,0,&local_4f4);
    std::string::~string(asStack_3c8);
    std::operator+(asStack_3bc,(char *)asStack_524);
    std::string::string(asStack_3b0,"/");
    std::operator+(asStack_3a4,asStack_3bc,asStack_3b0);
    std::operator+(&local_398,(char *)asStack_3a4);
    if (((ulonglong)(byte)local_398 << 0x20) >> 0x27 == 0) {
      local_390 = auStack_397;
    }
    _CreateDirectoryA(local_390,0);
    std::string::~string(&local_398);
    std::string::~string(asStack_3a4);
    std::string::~string(asStack_3b0);
    std::string::~string(asStack_3bc);
    std::operator+(asStack_38c,(char *)asStack_524);
    std::string::string(asStack_380,"/");
    std::operator+(asStack_374,asStack_38c,asStack_380);
    std::operator+(asStack_368,(char *)asStack_374);
    std::string::string(asStack_35c,"/");
    std::operator+(asStack_350,asStack_368,asStack_35c);
    std::operator+(&local_344,(char *)asStack_350);
    if (((ulonglong)(byte)local_344 << 0x20) >> 0x27 == 0) {
      local_33c = auStack_343;
    }
    _CreateDirectoryA(local_33c,0);
    std::string::~string(&local_344);
    std::string::~string(asStack_350);
    std::string::~string(asStack_35c);
    std::string::~string(asStack_368);
    std::string::~string(asStack_374);
    std::string::~string(asStack_380);
    std::string::~string(asStack_38c);
    std::operator+(asStack_338,(char *)asStack_524);
    std::string::string(asStack_32c,"/");
    std::operator+(asStack_320,asStack_338,asStack_32c);
    std::operator+(&local_314,(char *)asStack_320);
    if (((ulonglong)(byte)local_314 << 0x20) >> 0x27 == 0) {
      local_30c = auStack_313;
    }
    _CreateDirectoryA(local_30c,0);
    std::string::~string(&local_314);
    std::string::~string(asStack_320);
    std::string::~string(asStack_32c);
    std::string::~string(asStack_338);
    std::operator+(asStack_308,(char *)asStack_524);
    std::string::string(asStack_2fc,"/");
    std::operator+(asStack_2f0,asStack_308,asStack_2fc);
    std::operator+(asStack_2e4,(char *)asStack_2f0);
    std::string::string(asStack_2d8,"/");
    std::operator+(asStack_2cc,asStack_2e4,asStack_2d8);
    std::operator+(&local_2c0,(char *)asStack_2cc);
    if (((ulonglong)(byte)local_2c0 << 0x20) >> 0x27 == 0) {
      local_2b8 = auStack_2bf;
    }
    _CreateDirectoryA(local_2b8,0);
    std::string::~string(&local_2c0);
    std::string::~string(asStack_2cc);
    std::string::~string(asStack_2d8);
    std::string::~string(asStack_2e4);
    std::string::~string(asStack_2f0);
    std::string::~string(asStack_2fc);
    std::string::~string(asStack_308);
    uVar9 = 1;
    if (*(int *)(setup + 0x21c) != 0) {
      uVar9 = *(undefined4 *)(*(int *)(setup + 0x21c) + 0x3c);
    }
    if (bVar1) {
      std::operator+(asStack_2b4,(char *)asStack_518);
      std::string::string(asStack_2a8,"/");
      std::operator+(asStack_4e8,asStack_2b4,asStack_2a8);
      std::string::~string(asStack_2a8);
      std::string::~string(asStack_2b4);
      std::operator+(asStack_29c,(char *)asStack_524);
      std::string::string(asStack_290,"/");
      std::operator+(asStack_284,asStack_29c,asStack_290);
      std::operator+(asStack_278,(char *)asStack_284);
      std::string::string(asStack_26c,"/");
      std::operator+(asStack_4dc,asStack_278,asStack_26c);
      std::string::~string(asStack_26c);
      std::string::~string(asStack_278);
      std::string::~string(asStack_284);
      std::string::~string(asStack_290);
      std::string::~string(asStack_29c);
      std::string::string(asStack_260,asStack_4e8);
      std::string::string(asStack_254,asStack_4dc);
      copyProfile(this,asStack_260,asStack_254,uVar9);
      std::string::~string(asStack_254);
      std::string::~string(asStack_260);
      std::string::string(asStack_248,asStack_4dc);
      removeWriteProtection(asStack_248);
      std::string::~string(asStack_248);
      std::string::~string(asStack_4dc);
      std::string::~string(asStack_4e8);
    }
    if (local_4f4 < 10) {
      std::operator+(asStack_23c,(char *)asStack_518);
      std::string::string(asStack_230,"/");
      std::operator+(asStack_4d0,asStack_23c,asStack_230);
      std::string::~string(asStack_230);
      std::string::~string(asStack_23c);
      std::operator+(asStack_224,(char *)asStack_524);
      std::string::string(asStack_218,"/");
      std::operator+(asStack_20c,asStack_224,asStack_218);
      std::operator+(asStack_200,(char *)asStack_20c);
      std::string::string(asStack_1f4,"/");
      std::operator+(asStack_4c4,asStack_200,asStack_1f4);
      std::string::~string(asStack_1f4);
      std::string::~string(asStack_200);
      std::string::~string(asStack_20c);
      std::string::~string(asStack_218);
      std::string::~string(asStack_224);
      std::string::string(asStack_1e8,asStack_4d0);
      std::string::string(asStack_1dc,asStack_4c4);
      copyProfile(this,asStack_1e8,asStack_1dc,uVar9);
      std::string::~string(asStack_1dc);
      std::string::~string(asStack_1e8);
      std::string::string(asStack_1d0,asStack_4c4);
      removeWriteProtection(asStack_1d0);
      std::string::~string(asStack_1d0);
      std::string::~string(asStack_4c4);
      std::string::~string(asStack_4d0);
    }
  }
  std::operator+(asStack_1c4,(char *)asStack_524);
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_1c4);
  std::string::~string(asStack_1c4);
  std::operator+(asStack_1b8,(char *)asStack_524);
  cVar5 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_1b8);
  std::string::~string(asStack_1b8);
  std::operator+(asStack_1ac,(char *)asStack_524);
  cVar6 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_1ac);
  std::string::~string(asStack_1ac);
  std::operator+(asStack_1a0,(char *)asStack_524);
  cVar7 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_1a0);
  std::string::~string(asStack_1a0);
  std::operator+(asStack_194,(char *)asStack_524);
  cVar8 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_194);
  std::string::~string(asStack_194);
  if (cVar8 == '\0' || (cVar7 == '\0' || (cVar6 == '\0' || (cVar5 == '\0' || cVar4 == '\0')))) {
    std::operator+(asStack_188,(char *)asStack_518);
    std::string::string(asStack_17c,"/");
    std::operator+(asStack_170,asStack_188,asStack_17c);
    std::operator+(asStack_164,(char *)asStack_170);
    std::operator+(asStack_158,(char *)asStack_524);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_164,asStack_158,0);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
    std::string::~string(asStack_17c);
    std::string::~string(asStack_188);
    std::operator+(asStack_14c,(char *)asStack_518);
    std::string::string(asStack_140,"/");
    std::operator+(asStack_134,asStack_14c,asStack_140);
    std::operator+(asStack_128,(char *)asStack_134);
    std::operator+(asStack_11c,(char *)asStack_524);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_128,asStack_11c,0);
    std::string::~string(asStack_11c);
    std::string::~string(asStack_128);
    std::string::~string(asStack_134);
    std::string::~string(asStack_140);
    std::string::~string(asStack_14c);
    std::operator+(asStack_110,(char *)asStack_518);
    std::string::string(asStack_104,"/");
    std::operator+(asStack_f8,asStack_110,asStack_104);
    std::operator+(asStack_ec,(char *)asStack_f8);
    std::operator+(asStack_e0,(char *)asStack_524);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_ec,asStack_e0,0);
    std::string::~string(asStack_e0);
    std::string::~string(asStack_ec);
    std::string::~string(asStack_f8);
    std::string::~string(asStack_104);
    std::string::~string(asStack_110);
    std::operator+(asStack_d4,(char *)asStack_518);
    std::string::string(asStack_c8,"/");
    std::operator+(asStack_bc,asStack_d4,asStack_c8);
    std::operator+(asStack_b0,(char *)asStack_bc);
    std::operator+(asStack_a4,(char *)asStack_524);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_b0,asStack_a4,0);
    std::string::~string(asStack_a4);
    std::string::~string(asStack_b0);
    std::string::~string(asStack_bc);
    std::string::~string(asStack_c8);
    std::string::~string(asStack_d4);
    std::operator+(asStack_98,(char *)asStack_518);
    std::string::string(asStack_8c,"/");
    std::operator+(asStack_80,asStack_98,asStack_8c);
    std::operator+(asStack_74,(char *)asStack_80);
    std::operator+(asStack_68,(char *)asStack_524);
    (**(code **)(*ref2::io::fileManager + 0x1c))(ref2::io::fileManager,asStack_74,asStack_68,0);
    std::string::~string(asStack_68);
    std::string::~string(asStack_74);
    std::string::~string(asStack_80);
    std::string::~string(asStack_8c);
    std::string::~string(asStack_98);
    std::operator+(asStack_5c,(char *)asStack_524);
    removeWriteProtection(asStack_5c);
    std::string::~string(asStack_5c);
    std::operator+(asStack_50,(char *)asStack_524);
    removeWriteProtection(asStack_50);
    std::string::~string(asStack_50);
    std::operator+(asStack_44,(char *)asStack_524);
    removeWriteProtection(asStack_44);
    std::string::~string(asStack_44);
    std::operator+(asStack_38,(char *)asStack_524);
    removeWriteProtection(asStack_38);
    std::string::~string(asStack_38);
    std::operator+(asStack_2c,(char *)asStack_524);
    removeWriteProtection(asStack_2c);
    std::string::~string(asStack_2c);
  }
  local_528 = auStack_4f0;
  local_52c = local_4ec;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_530,&local_4f4,&local_52c,&local_528);
  std::string::~string(asStack_518);
  std::string::~string(asStack_524);
  return;
}


