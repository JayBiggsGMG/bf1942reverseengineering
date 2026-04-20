/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf4menu12LevelManager11addNewLevelERKSsS5_
 * Entry: 004c1208
 * Naming: semantic
 */


void __ZN4dice2bf4menu12LevelManager11addNewLevelERKSsS5_
               (LevelManager *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar5;
  int iVar4;
  uint uVar6;
  File aFStack_4e8 [4];
  ulong local_4e4;
  Level *local_4e0;
  undefined1 *local_4dc;
  Level *local_4d8;
  undefined1 *local_4d4;
  undefined1 *local_4d0;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_4cc;
  string *local_4c8;
  string *local_4c4;
  string *local_4c0;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_4bc;
  undefined1 auStack_4b8 [4];
  LevelManager *local_4b4;
  undefined1 *local_4b0;
  undefined1 *local_4ac;
  undefined1 auStack_4a8 [4];
  undefined1 *local_4a4;
  undefined1 *local_4a0;
  LevelManager *local_49c;
  undefined1 *local_498;
  undefined1 *local_494;
  undefined1 *local_490;
  undefined1 *local_48c;
  undefined1 **local_488;
  undefined1 *local_484;
  char *local_480;
  uint local_47c;
  uint local_478;
  uint local_474;
  undefined1 *local_470;
  undefined1 *local_46c;
  undefined1 **local_468;
  undefined1 *local_464;
  undefined1 *local_460;
  uint local_45c;
  uint *local_458;
  uint local_454;
  string *local_450;
  string *local_44c;
  string *local_448;
  string *local_444;
  Level **local_440;
  undefined1 *local_43c;
  string *local_438;
  uint local_434;
  uint *local_430;
  uint local_42c;
  string *local_428;
  undefined1 *local_424;
  char *local_420;
  char *local_41c;
  char *local_418;
  char *local_414;
  string *local_410;
  string *local_40c;
  string *local_408;
  string *local_404;
  string *local_400;
  string *local_3fc;
  string *local_3f8;
  string *local_3f4;
  string *local_3f0;
  byte *local_3ec;
  byte *local_3e8;
  uint local_3e4;
  byte *local_3e0;
  uint local_3dc;
  LevelManager *local_3d8;
  LevelManager **local_3d4;
  undefined1 *local_3d0;
  undefined1 **local_3cc;
  undefined1 **local_3c8;
  string asStack_3c4 [12];
  string asStack_3b8 [12];
  string asStack_3ac [12];
  string asStack_3a0 [12];
  string asStack_394 [12];
  string local_388;
  undefined1 auStack_387 [3];
  uint local_384;
  undefined1 *local_380;
  string asStack_37c [12];
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_370 [4];
  undefined1 auStack_36c [4];
  undefined1 *local_368;
  string local_364 [4];
  uint local_360 [2];
  string asStack_358 [12];
  string asStack_34c [12];
  string asStack_340 [12];
  string asStack_334 [12];
  string asStack_328 [12];
  string asStack_31c [12];
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string local_124;
  char acStack_123 [7];
  char *local_11c;
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  undefined1 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  std::string::string(asStack_3c4,"thumbnail.tga");
  std::string::string(asStack_3b8,"thumbnail.dds");
  std::string::string(asStack_3ac,"");
  dice::ref2::io::File::File(aFStack_4e8);
  std::operator+(asStack_328,param_2,param_3);
  std::operator+(asStack_31c,(char *)asStack_328);
  std::operator+(asStack_310,asStack_31c,asStack_3b8);
  cVar5 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                    (dice::ref2::io::fileManager,asStack_310);
  std::string::~string(asStack_310);
  std::string::~string(asStack_31c);
  std::string::~string(asStack_328);
  if (cVar5 == '\0') {
    std::operator+(asStack_2d4,param_2,param_3);
    std::operator+(asStack_2c8,(char *)asStack_2d4);
    std::operator+(asStack_2bc,asStack_2c8,asStack_3c4);
    cVar5 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                      (dice::ref2::io::fileManager,asStack_2bc);
    std::string::~string(asStack_2bc);
    std::string::~string(asStack_2c8);
    std::string::~string(asStack_2d4);
    if (cVar5 != '\0') {
      std::string::string(asStack_394,"../../");
      std::operator+(asStack_2b0,asStack_394,param_2);
      std::operator+(asStack_2a4,asStack_2b0,param_3);
      std::operator+(asStack_298,(char *)asStack_2a4);
      std::operator+(asStack_28c,asStack_298,asStack_3c4);
      std::string::assign(asStack_3ac,asStack_28c);
      std::string::~string(asStack_28c);
      std::string::~string(asStack_298);
      std::string::~string(asStack_2a4);
      std::string::~string(asStack_2b0);
      std::string::~string(asStack_394);
    }
  }
  else {
    std::string::string(asStack_3a0,"../../");
    std::operator+(asStack_304,asStack_3a0,param_2);
    std::operator+(asStack_2f8,asStack_304,param_3);
    std::operator+(asStack_2ec,(char *)asStack_2f8);
    std::operator+(asStack_2e0,asStack_2ec,asStack_3b8);
    std::string::assign(asStack_3ac,asStack_2e0);
    std::string::~string(asStack_2e0);
    std::string::~string(asStack_2ec);
    std::string::~string(asStack_2f8);
    std::string::~string(asStack_304);
    std::string::~string(asStack_3a0);
  }
  std::string::string(&local_388,(string *)param_3);
  while (iVar4 = std::string::find(&local_388,"_",0), iVar4 != -1) {
    local_4e4 = std::string::find_first_of(&local_388,"_",0);
    std::string::replace(&local_388,local_4e4,1," ");
  }
  uVar6 = 0;
  while( true ) {
    if ((longlong)(-(((ulonglong)(byte)local_388 << 0x20) >> 0x27) << 0x20) < 0) {
      local_458 = &local_384;
      local_45c = local_384;
    }
    else {
      local_45c = (byte)local_388 & 0x7f;
    }
    local_454 = local_45c;
    if (local_45c <= uVar6) break;
    if ((longlong)(-(((ulonglong)(byte)local_388 << 0x20) >> 0x27) << 0x20) < 0) {
      local_488 = &local_380;
      local_48c = local_380;
    }
    else {
      local_490 = auStack_387;
      local_48c = local_490;
    }
    bVar1 = true;
    local_484 = local_48c;
    local_480 = local_48c + uVar6;
    cVar5 = *local_480;
    if ((-1 < cVar5) && (cVar5 < 0x100)) {
      bVar1 = false;
    }
    uVar3 = (int)cVar5;
    if (!bVar1) {
      iVar4 = ___msl_GetThreadLocalData();
      uVar3 = (uint)*(byte *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0xc) + (int)cVar5);
    }
    local_47c = uVar3;
    local_478 = local_47c;
    local_474 = local_47c;
    if ((longlong)(-(((ulonglong)(byte)local_388 << 0x20) >> 0x27) << 0x20) < 0) {
      local_468 = &local_380;
      local_46c = local_380;
    }
    else {
      local_470 = auStack_387;
      local_46c = local_470;
    }
    local_464 = local_46c;
    local_460 = local_46c + uVar6;
    uVar6 = uVar6 + 1;
    *local_460 = (char)local_47c;
  }
  local_4d8 = operator_new(0x194);
  bVar1 = local_4d8 != (Level *)0x0;
  if (bVar1) {
    std::string::string(asStack_280,asStack_3ac);
    local_450 = asStack_280;
    std::string::string(asStack_274,(string *)param_2);
    local_44c = asStack_274;
    std::string::string(asStack_268,(string *)param_3);
    local_448 = asStack_268;
    std::string::string(asStack_25c,&local_388);
    local_444 = asStack_25c;
    dice::bf::menu::Level::Level(local_4d8,local_444,local_448,local_44c,local_450);
  }
  local_440 = &local_4d8;
  local_4e0 = local_4d8;
  if (bVar1) {
    std::string::~string(asStack_25c);
    std::string::~string(asStack_268);
    std::string::~string(asStack_274);
    std::string::~string(asStack_280);
  }
  *(Level **)param_1 = local_4e0;
  std::operator+(asStack_250,param_2,param_3);
  std::operator+(asStack_37c,(char *)asStack_250);
  std::string::~string(asStack_250);
  std::operator+(asStack_244,param_2,param_3);
  std::operator+(asStack_238,(char *)asStack_244);
  cVar5 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                    (dice::ref2::io::fileManager,asStack_238);
  std::string::~string(asStack_238);
  std::string::~string(asStack_244);
  if (cVar5 != '\0') {
    local_4e0[0x30] = (Level)0x1;
  }
  std::operator+(asStack_22c,param_2,param_3);
  std::operator+(asStack_220,(char *)asStack_22c);
  cVar5 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                    (dice::ref2::io::fileManager,asStack_220);
  std::string::~string(asStack_220);
  std::string::~string(asStack_22c);
  if (cVar5 != '\0') {
    local_4e0[0x31] = (Level)0x1;
  }
  local_4cc = a_Stack_370;
  local_4bc = local_4cc;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(local_4cc);
  std::operator+(asStack_214,(char *)asStack_37c);
  (**(code **)(*dice::ref2::io::fileManager + 0x28))
            (dice::ref2::io::fileManager,asStack_214,0,a_Stack_370);
  std::string::~string(asStack_214);
  local_43c = auStack_36c;
  local_4b0 = local_368;
  local_4d4 = local_368;
  for (local_4dc = local_368; puVar2 = local_4dc, local_4d0 = auStack_36c, local_4ac = local_4d0,
      local_424 = local_4d0, local_4dc != auStack_36c; local_4dc = *(undefined1 **)(local_4dc + 4))
  {
    local_438 = (string *)(local_4dc + 8);
    std::string::string(asStack_70,local_438);
    local_64 = puVar2[0x14];
    local_60 = *(undefined4 *)(puVar2 + 0x18);
    local_5c = *(undefined4 *)(puVar2 + 0x1c);
    local_58 = *(undefined4 *)(puVar2 + 0x20);
    local_54 = *(undefined4 *)(puVar2 + 0x24);
    local_50 = *(undefined4 *)(puVar2 + 0x28);
    local_4c = *(undefined4 *)(puVar2 + 0x2c);
    local_48 = *(undefined4 *)(puVar2 + 0x30);
    std::string::string(local_364,asStack_70);
    if ((longlong)(-(((ulonglong)(byte)local_364[0] << 0x20) >> 0x27) << 0x20) < 0) {
      local_430 = local_360;
      local_434 = local_360[0];
    }
    else {
      local_434 = (byte)local_364[0] & 0x7f;
    }
    local_42c = local_434;
    std::string::substr((ulong)asStack_208,(ulong)local_364);
    std::string::assign(local_364,asStack_208);
    std::string::~string(asStack_208);
    std::string::string(asStack_1fc,local_364);
    local_428 = asStack_1fc;
    dice::bf::menu::LevelManager::insertGameType(param_1,local_4e0);
    std::string::~string(asStack_1fc);
    std::string::~string(local_364);
    std::string::~string(asStack_70);
  }
  std::string::string(asStack_358,"briefing.tga");
  std::string::string(asStack_34c,"briefing.dds");
  std::operator+(asStack_1f0,param_2,param_3);
  std::operator+(asStack_1e4,(char *)asStack_1f0);
  std::operator+(asStack_1d8,asStack_1e4,asStack_34c);
  cVar5 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                    (dice::ref2::io::fileManager,asStack_1d8);
  std::string::~string(asStack_1d8);
  std::string::~string(asStack_1e4);
  std::string::~string(asStack_1f0);
  if (cVar5 == '\0') {
    std::operator+(asStack_19c,param_2,param_3);
    std::operator+(asStack_190,(char *)asStack_19c);
    std::operator+(asStack_184,asStack_190,asStack_358);
    cVar5 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                      (dice::ref2::io::fileManager,asStack_184);
    std::string::~string(asStack_184);
    std::string::~string(asStack_190);
    std::string::~string(asStack_19c);
    if (cVar5 != '\0') {
      std::string::string(asStack_334,"../../");
      std::operator+(asStack_178,asStack_334,param_2);
      std::operator+(asStack_16c,asStack_178,param_3);
      std::operator+(asStack_160,(char *)asStack_16c);
      std::operator+(asStack_154,asStack_160,asStack_358);
      local_4c4 = (string *)(local_4e0 + 0xec);
      std::string::assign(local_4c4,asStack_154);
      std::string::~string(asStack_154);
      std::string::~string(asStack_160);
      std::string::~string(asStack_16c);
      std::string::~string(asStack_178);
      std::string::~string(asStack_334);
    }
  }
  else {
    std::string::string(asStack_340,"../../");
    std::operator+(asStack_1cc,asStack_340,param_2);
    std::operator+(asStack_1c0,asStack_1cc,param_3);
    std::operator+(asStack_1b4,(char *)asStack_1c0);
    std::operator+(asStack_1a8,asStack_1b4,asStack_34c);
    local_4c8 = (string *)(local_4e0 + 0xec);
    std::string::assign(local_4c8,asStack_1a8);
    std::string::~string(asStack_1a8);
    std::string::~string(asStack_1b4);
    std::string::~string(asStack_1c0);
    std::string::~string(asStack_1cc);
    std::string::~string(asStack_340);
  }
  std::operator+(asStack_148,param_2,param_3);
  std::operator+(asStack_13c,(char *)asStack_148);
  cVar5 = dice::ref2::io::File::open(aFStack_4e8,asStack_13c,2,0,0);
  std::string::~string(asStack_13c);
  std::string::~string(asStack_148);
  if (cVar5 != '\0') {
    std::operator+(asStack_130,param_2,param_3);
    std::operator+(&local_124,(char *)asStack_130);
    if ((longlong)(-(((ulonglong)(byte)local_124 << 0x20) >> 0x27) << 0x20) < 0) {
      local_418 = local_11c;
      local_41c = local_11c;
    }
    else {
      local_420 = acStack_123;
      local_41c = local_420;
    }
    local_414 = local_41c;
    std::string::string(asStack_118,local_41c);
    std::string::string(asStack_10c,"");
    std::string::string(asStack_100,"");
    std::string::string(asStack_f4,"");
    std::string::string(asStack_e8,"");
    std::string::string(asStack_dc,"");
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    std::string::string(asStack_b8,"");
    local_40c = asStack_c4;
    local_410 = asStack_b8;
    local_408 = asStack_d0;
    local_404 = asStack_dc;
    local_400 = asStack_e8;
    local_3fc = asStack_f4;
    local_3f8 = asStack_100;
    local_3f4 = asStack_10c;
    local_3f0 = asStack_118;
    (**(code **)(*dice::ref2::io::mainConsole + 0x24))();
    std::string::~string(asStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
    std::string::~string(asStack_dc);
    std::string::~string(asStack_e8);
    std::string::~string(asStack_f4);
    std::string::~string(asStack_100);
    std::string::~string(asStack_10c);
    std::string::~string(asStack_118);
    std::string::~string(&local_124);
    std::string::~string(asStack_130);
    std::operator+(asStack_ac,param_2,param_3);
    std::operator+(asStack_a0,(char *)asStack_ac);
    cVar5 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                      (dice::ref2::io::fileManager,asStack_a0);
    std::string::~string(asStack_a0);
    std::string::~string(asStack_ac);
    if (cVar5 != '\0') {
      local_3ec = (byte *)(*(int *)param_1 + 0x40);
      if ((longlong)(-(((ulonglong)*local_3ec << 0x20) >> 0x27) << 0x20) < 0) {
        local_3e4 = *(uint *)(*(int *)param_1 + 0x44);
        local_3e0 = local_3ec;
      }
      else {
        local_3e4 = *local_3ec & 0x7f;
        local_3e8 = local_3ec;
      }
      local_3dc = local_3e4;
      if (local_3e4 == 0) {
        std::operator+((char *)asStack_94,(string *)"../../");
        std::operator+(asStack_88,asStack_94,param_3);
        std::operator+(asStack_7c,(char *)asStack_88);
        local_4c0 = (string *)(*(int *)param_1 + 0x40);
        std::string::assign(local_4c0,asStack_7c);
        std::string::~string(asStack_7c);
        std::string::~string(asStack_88);
        std::string::~string(asStack_94);
      }
    }
  }
  local_4b4 = param_1 + 0xc;
  local_3d4 = &local_4b4;
  local_49c = local_4b4;
  local_3d8 = local_4b4;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_4b8,param_1 + 8,local_3d4,&local_4e0);
  dice::ref2::io::File::close(aFStack_4e8);
  std::string::~string(asStack_34c);
  std::string::~string(asStack_358);
  local_4a0 = auStack_36c;
  local_3c8 = &local_4a4;
  local_3cc = &local_4a0;
  local_498 = local_368;
  local_4a4 = local_368;
  local_494 = local_4a0;
  local_3d0 = local_4a0;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_4a8,a_Stack_370,local_3c8);
  std::string::~string(asStack_37c);
  std::string::~string(&local_388);
  dice::ref2::io::File::~File(aFStack_4e8);
  std::string::~string(asStack_3ac);
  std::string::~string(asStack_3b8);
  std::string::~string(asStack_3c4);
  return;
}


