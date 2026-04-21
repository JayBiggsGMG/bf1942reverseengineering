/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::drawEndCampaignStats
 * Entry: 004abcd8
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::drawEndCampaignStats() */

void __thiscall dice::bf::menu::CampaignMenu::drawEndCampaignStats(CampaignMenu *this)

{
  BfListBoxData *pBVar1;
  int *piVar2;
  int iVar3;
  string *psVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  BfListBoxData *pBVar14;
  undefined8 uVar12;
  undefined8 uVar13;
  CampaignMenu *pCStack00000018;
  __tree_node_base *local_52c;
  int *local_528;
  uint local_524;
  int *local_520;
  uint local_51c;
  uint local_518;
  uint local_514;
  uint local_510;
  int *local_50c;
  int *local_508;
  int local_504;
  int local_500;
  int local_4fc;
  int local_4f8;
  int *local_4f4;
  __tree_node_base *local_4f0;
  __tree_node_base *local_4ec;
  __tree_node_base *local_4e8;
  __tree_node_base *local_4e4;
  __tree_node_base *local_4e0;
  __tree_node_base *local_4dc;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  __base_value_compare *local_4c4;
  __tree_deleter *local_4c0;
  string *local_4bc;
  string *local_4b8;
  __base_value_compare *local_4b4;
  __tree_deleter *local_4b0;
  string *local_4ac;
  string *local_4a8;
  __base_value_compare *local_4a4;
  __tree_deleter *local_4a0;
  string *local_49c;
  string *local_498;
  int local_494;
  int local_490;
  __base_value_compare *local_48c;
  __tree_node_base *local_488;
  __tree_node_base *local_484;
  __base_value_compare *local_480;
  __tree_node_base *local_47c;
  __tree_node_base *local_478;
  __base_value_compare *local_474;
  __tree_node_base *local_470;
  __tree_node_base *local_46c;
  int local_468;
  int local_464;
  string *local_460;
  __base_value_compare *local_45c;
  __base_value_compare *local_458;
  __base_value_compare *local_454;
  int local_450;
  int local_44c;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_448;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_444;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_440;
  int local_43c;
  int local_438;
  __tree_node_base *local_434;
  __tree_node_base *local_430;
  __tree_node_base *local_42c;
  __tree_node_base *local_428;
  __tree_node_base *local_424;
  __tree_node_base *local_420;
  int local_41c;
  int local_418;
  BfListBoxData *local_414;
  BfListBoxData *local_410;
  __tree_deleter *local_40c;
  __tree_deleter *local_408;
  allocator *local_404;
  __tree_node_base **local_400;
  __tree_node_base *local_3fc;
  __tree_node_base *local_3f8;
  __tree_node_base *local_3f4;
  string *local_3f0;
  __tree_deleter *local_3ec;
  __tree_deleter *local_3e8;
  allocator *local_3e4;
  __tree_node_base **local_3e0;
  __tree_node_base *local_3dc;
  __tree_node_base *local_3d8;
  __tree_node_base *local_3d4;
  string *local_3d0;
  string *local_3cc;
  __tree_deleter *local_3c8;
  __tree_deleter *local_3c4;
  allocator *local_3c0;
  __tree_node_base **local_3bc;
  __tree_node_base *local_3b8;
  __tree_node_base *local_3b4;
  __tree_node_base *local_3b0;
  __tree_node_base *local_3ac;
  __tree_node_base *local_3a8;
  __tree_node_base *local_3a4;
  __tree_node_base *local_3a0;
  __tree_node_base *local_39c;
  __tree_node_base *local_398;
  __tree_node_base *local_394;
  __tree_node_base *local_390;
  __tree_node_base *local_38c;
  __tree_node_base *local_388;
  __tree_node_base *local_384;
  __tree_node_base *local_380;
  __tree_node_base *local_37c;
  __tree_node_base *local_378;
  __tree_node_base *local_374;
  string *local_370;
  string *local_36c;
  string *local_368;
  string *local_364;
  string *local_360;
  string *local_35c;
  string *local_358;
  string *local_354;
  string *local_350;
  string *local_34c;
  string *local_348;
  string *local_344;
  string *local_340;
  int local_33c;
  int *local_338;
  int *local_334;
  int local_330;
  int local_32c;
  int local_328;
  int *local_324;
  int *local_320;
  string *local_31c;
  int local_318;
  int local_314;
  int local_310;
  int local_30c;
  BfListBoxData *local_308;
  BfListBoxData *local_304;
  string *local_300;
  string *local_2fc;
  string *local_2f8;
  uint local_2f4;
  int local_2f0;
  uint local_2ec;
  string *local_2e8;
  __base_value_compare a_Stack_2e4 [4];
  __tree_node_base a_Stack_2e0 [4];
  __tree_node_base *local_2dc;
  __base_value_compare a_Stack_2d8 [4];
  __tree_node_base a_Stack_2d4 [4];
  __tree_node_base *local_2d0;
  __base_value_compare a_Stack_2cc [4];
  __tree_node_base a_Stack_2c8 [4];
  __tree_node_base *local_2c4;
  string asStack_2c0 [12];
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
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  longlong local_70;
  
  pCStack00000018 = this;
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  local_4c8 = *(int *)(hudManager + 0x38);
  local_4cc = hudManager;
  pBVar1 = *(BfListBoxData **)(local_4c8 + 0x40);
  local_41c = local_4c8;
  local_418 = local_4c8;
  local_414 = pBVar1;
  local_410 = pBVar1;
  meme::BfListBoxData::clearAll(pBVar1);
  local_4c4 = a_Stack_2e4;
  local_4c0 = (__tree_deleter *)(piVar2 + 0x4d);
  local_404 = (allocator *)(piVar2 + 0x4f);
  lVar10 = 0;
  local_48c = local_4c4;
  local_45c = local_4c4;
  local_448 = (__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
               *)local_4c4;
  local_40c = local_4c0;
  local_408 = local_4c0;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::__tree_deleter(local_4c4,local_404);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::copy(local_448,local_4c0);
  local_400 = &local_2dc;
  local_434 = local_2dc;
  local_488 = local_2dc;
  local_4f0 = local_2dc;
  local_52c = local_2dc;
  while( true ) {
    local_4ec = a_Stack_2e0;
    local_484 = local_4ec;
    local_430 = local_4ec;
    local_3f4 = local_4ec;
    if (local_52c == a_Stack_2e0) break;
    local_3fc = local_52c + 0xc;
    local_528 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                 (ref2::world::objectTemplateManager,
                                  *(undefined4 *)(local_52c + 0xc));
    if (local_528 != (int *)0x0) {
      local_4bc = (string *)(**(code **)(*local_528 + 0x14))();
      lVar5 = std::string::compare(local_4bc,"KnifeAllies");
      if (lVar5 != 0) {
        local_4b8 = (string *)(**(code **)(*local_528 + 0x14))();
        lVar5 = std::string::compare(local_4b8,"KnifeAxis");
        if (lVar5 != 0) {
          local_3f8 = local_52c + 0xc;
          lVar10 = lVar10 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_52c);
  }
  std::string::string(asStack_2b4,"DEBRIEFING_BULLETS_FIRED");
  local_3f0 = asStack_2b4;
  ref2::Locale::getWideLocale(asStack_2a8);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,0,asStack_2a8);
  std::wstring::~wstring((wstring *)asStack_2a8);
  std::string::~string(asStack_2b4);
  ref2::formatString((char *)asStack_29c,"%d",lVar10);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,1,asStack_29c);
  std::string::~string(asStack_29c);
  local_4b0 = (__tree_deleter *)(piVar2 + 0x50);
  local_4b4 = a_Stack_2d8;
  local_3e4 = (allocator *)(piVar2 + 0x52);
  local_524 = 0;
  local_480 = local_4b4;
  local_458 = local_4b4;
  local_444 = (__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
               *)local_4b4;
  local_3ec = local_4b0;
  local_3e8 = local_4b0;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::__tree_deleter(local_4b4,local_3e4);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::copy(local_444,local_4b0);
  local_3e0 = &local_2d0;
  local_42c = local_2d0;
  local_47c = local_2d0;
  local_4e8 = local_2d0;
  local_52c = local_2d0;
  while( true ) {
    local_4e4 = a_Stack_2d4;
    local_478 = local_4e4;
    local_428 = local_4e4;
    local_3d4 = local_4e4;
    if (local_52c == a_Stack_2d4) break;
    local_3dc = local_52c + 0xc;
    local_520 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                 (ref2::world::objectTemplateManager,
                                  *(undefined4 *)(local_52c + 0xc));
    if (local_520 != (int *)0x0) {
      local_4ac = (string *)(**(code **)(*local_520 + 0x14))();
      iVar3 = std::string::compare(local_4ac,"KnifeAllies");
      if (iVar3 != 0) {
        local_4a8 = (string *)(**(code **)(*local_520 + 0x14))();
        lVar5 = std::string::compare(local_4a8,"KnifeAxis");
        if (lVar5 != 0) {
          local_3d8 = local_52c + 0xc;
          local_524 = local_524 + *(ushort *)(local_52c + 0x10);
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_52c);
  }
  std::string::string(asStack_290,"DEBRIEFING_BULLETS_HIT");
  local_3d0 = asStack_290;
  ref2::Locale::getWideLocale(asStack_284);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,0,asStack_284);
  std::wstring::~wstring((wstring *)asStack_284);
  std::string::~string(asStack_290);
  ref2::formatString((char *)asStack_278,"%d",(ulonglong)local_524);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,1,asStack_278);
  std::string::~string(asStack_278);
  if ((uint)lVar10 == 0) {
    local_51c = 0;
  }
  else {
    uStack_74 = (uint)lVar10 ^ 0x80000000;
    local_80 = 0x43300000;
    uStack_7c = local_524 ^ 0x80000000;
    local_78 = 0x43300000;
    local_51c = (uint)(((float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) /
                       (float)((double)CONCAT44(0x43300000,uStack_74) - 4503601774854144.0)) * 100.0
                      );
    local_70 = (longlong)(int)local_51c;
  }
  std::string::string(asStack_26c,"DEBRIEFING_HIT_RATIO");
  local_3cc = asStack_26c;
  ref2::Locale::getWideLocale(asStack_260);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,0,asStack_260);
  std::wstring::~wstring((wstring *)asStack_260);
  std::string::~string(asStack_26c);
  ref2::formatString((char *)asStack_254,"%d%c",(ulonglong)local_51c,0x25);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,1,asStack_254);
  std::string::~string(asStack_254);
  local_4a4 = a_Stack_2cc;
  local_4a0 = (__tree_deleter *)(piVar2 + 0x4a);
  local_3c0 = (allocator *)(piVar2 + 0x4c);
  lVar11 = 0;
  lVar10 = 0;
  lVar5 = 0;
  lVar6 = 0;
  lVar7 = 0;
  lVar8 = 0;
  local_518 = 0;
  local_514 = 0;
  local_510 = 0;
  local_474 = local_4a4;
  local_454 = local_4a4;
  local_440 = (__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
               *)local_4a4;
  local_3c8 = local_4a0;
  local_3c4 = local_4a0;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::__tree_deleter(local_4a4,local_3c0);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::copy(local_440,local_4a0);
  local_3bc = &local_2c4;
  local_424 = local_2c4;
  local_470 = local_2c4;
  local_4e0 = local_2c4;
  local_52c = local_2c4;
  while( true ) {
    local_4dc = a_Stack_2c8;
    local_46c = local_4dc;
    local_420 = local_4dc;
    local_374 = local_4dc;
    if (local_52c == a_Stack_2c8) break;
    local_3b8 = local_52c + 0xc;
    local_50c = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                 (ref2::world::objectTemplateManager,*(undefined4 *)local_3b8);
    if (local_50c != (int *)0x0) {
      local_508 = (int *)(**(code **)(*local_50c + 8))(local_50c,&DAT_0000c4c4);
      if (local_508 != (int *)0x0) {
        iVar3 = (**(code **)(*local_508 + 0x80))();
        local_504 = (**(code **)(*local_508 + 0x78))();
        if ((iVar3 == 0) || (iVar3 == 1)) {
          local_3b4 = local_52c + 0xc;
          local_3b0 = local_52c + 0xc;
          local_518 = local_518 + *(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
        else if (local_504 == 2) {
          local_3ac = local_52c + 0xc;
          local_3a8 = local_52c + 0xc;
          local_514 = local_514 + *(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
        else if ((((iVar3 == 3) || (iVar3 == 0xe)) || (iVar3 == 4)) || (iVar3 == 2)) {
          local_3a4 = local_52c + 0xc;
          local_3a0 = local_52c + 0xc;
          local_510 = local_510 + *(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
        else if (((iVar3 == 9) || (iVar3 == 0xf)) || (iVar3 == 8)) {
          local_39c = local_52c + 0xc;
          local_398 = local_52c + 0xc;
          lVar10 = lVar10 + (ulonglong)*(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
        else if (iVar3 == 0xc) {
          local_394 = local_52c + 0xc;
          local_390 = local_52c + 0xc;
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
        else if (iVar3 == 10) {
          local_38c = local_52c + 0xc;
          local_388 = local_52c + 0xc;
          lVar6 = lVar6 + (ulonglong)*(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
        else if (iVar3 == 0xb) {
          local_384 = local_52c + 0xc;
          local_380 = local_52c + 0xc;
          lVar7 = lVar7 + (ulonglong)*(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
        else if (iVar3 == 0xd) {
          local_378 = local_52c + 0xc;
          local_37c = local_52c + 0xc;
          lVar8 = lVar8 + (ulonglong)*(ushort *)(local_52c + 0x10);
          lVar11 = lVar11 + (ulonglong)*(ushort *)(local_52c + 0x10);
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_52c);
  }
  std::string::string(asStack_248,"");
  local_370 = asStack_248;
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,0,local_370);
  std::string::~string(asStack_248);
  std::string::string(asStack_23c,"");
  local_36c = asStack_23c;
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,1);
  std::string::~string(asStack_23c);
  std::string::string(asStack_230,"DEBRIEFING_OVERALL_VEHICLES_DESTROYED");
  local_368 = asStack_230;
  ref2::Locale::getWideLocale(asStack_224);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,0,asStack_224);
  std::wstring::~wstring((wstring *)asStack_224);
  std::string::~string(asStack_230);
  ref2::formatString((char *)asStack_218,"%d",lVar11);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,1,asStack_218);
  std::string::~string(asStack_218);
  std::string::string(asStack_20c,"");
  local_364 = asStack_20c;
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,0);
  std::string::~string(asStack_20c);
  std::string::string(asStack_200,"");
  local_360 = asStack_200;
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,1);
  std::string::~string(asStack_200);
  if (0 < (int)local_518) {
    std::string::string(asStack_1f4,"DEBRIEFING_TANKS_DESTROYED");
    local_35c = asStack_1f4;
    ref2::Locale::getWideLocale(asStack_1e8);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_1e8);
    std::wstring::~wstring((wstring *)asStack_1e8);
    std::string::~string(asStack_1f4);
    ref2::formatString((char *)asStack_1dc,"%d",(ulonglong)local_518);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_1dc);
    std::string::~string(asStack_1dc);
  }
  if (0 < (int)local_514) {
    std::string::string(asStack_1d0,"DEBRIEFING_AIRPLANES_DESTROYED");
    local_358 = asStack_1d0;
    ref2::Locale::getWideLocale(asStack_1c4);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_1c4);
    std::wstring::~wstring((wstring *)asStack_1c4);
    std::string::~string(asStack_1d0);
    ref2::formatString((char *)asStack_1b8,"%d",(ulonglong)local_514);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_1b8);
    std::string::~string(asStack_1b8);
  }
  if (0 < (int)local_510) {
    std::string::string(asStack_1ac,"DEBRIEFING_SUPPORT_VEHICLES_DESTROYED");
    local_354 = asStack_1ac;
    ref2::Locale::getWideLocale(asStack_1a0);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_1a0);
    std::wstring::~wstring((wstring *)asStack_1a0);
    std::string::~string(asStack_1ac);
    ref2::formatString((char *)asStack_194,"%d",(ulonglong)local_510);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_194);
    std::string::~string(asStack_194);
  }
  if (0 < (int)lVar10) {
    std::string::string(asStack_188,"DEBRIEFING_STATIONARY_WEAPONS_DESTROYED");
    local_350 = asStack_188;
    ref2::Locale::getWideLocale(asStack_17c);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_17c);
    std::wstring::~wstring((wstring *)asStack_17c);
    std::string::~string(asStack_188);
    ref2::formatString((char *)asStack_170,"%d",lVar10);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_170);
    std::string::~string(asStack_170);
  }
  if (0 < (int)lVar5) {
    std::string::string(asStack_164,"DEBRIEFING_CARRIERS_DESTROYED");
    local_34c = asStack_164;
    ref2::Locale::getWideLocale(asStack_158);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_158);
    std::wstring::~wstring((wstring *)asStack_158);
    std::string::~string(asStack_164);
    ref2::formatString((char *)asStack_14c,"%d",lVar5);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_14c);
    std::string::~string(asStack_14c);
  }
  if (0 < (int)lVar6) {
    std::string::string(asStack_140,"DEBRIEFING_DESTROYERS_DESTROYED");
    local_348 = asStack_140;
    ref2::Locale::getWideLocale(asStack_134);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_134);
    std::wstring::~wstring((wstring *)asStack_134);
    std::string::~string(asStack_140);
    ref2::formatString((char *)asStack_128,"%d",lVar6);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_128);
    std::string::~string(asStack_128);
  }
  if (0 < (int)lVar7) {
    std::string::string(asStack_11c,"DEBRIEFING_BATTLESHIPS_DESTROYED");
    local_344 = asStack_11c;
    ref2::Locale::getWideLocale(asStack_110);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_110);
    std::wstring::~wstring((wstring *)asStack_110);
    std::string::~string(asStack_11c);
    ref2::formatString((char *)asStack_104,"%d",lVar7);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_104);
    std::string::~string(asStack_104);
  }
  if (0 < (int)lVar8) {
    std::string::string(asStack_f8,"DEBRIEFING_SUBMARINES_DESTROYED");
    local_340 = asStack_f8;
    ref2::Locale::getWideLocale(asStack_ec);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,0,asStack_ec);
    std::wstring::~wstring((wstring *)asStack_ec);
    std::string::~string(asStack_f8);
    ref2::formatString((char *)asStack_e0,"%d",lVar8);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,pBVar1,1,asStack_e0);
    std::string::~string(asStack_e0);
  }
  local_500 = 1;
  local_4fc = (**(code **)(*ref2::world::playerManager + 0x30))();
  local_33c = local_4fc + 4;
  local_334 = &local_468;
  local_338 = &local_468;
  local_4d8 = *(int *)(local_4fc + 8);
  local_4f8 = local_4d8;
  local_468 = local_4d8;
  local_450 = local_4d8;
  local_43c = local_4d8;
  while( true ) {
    local_320 = &local_464;
    local_324 = &local_464;
    local_438 = local_4fc + 4;
    local_44c = local_464;
    local_4d0 = local_464;
    local_328 = local_438;
    if (local_4f8 == local_464) break;
    local_330 = local_4f8 + 8;
    local_32c = local_330;
    local_4f4 = (int *)getBFPlayer(*(IPlayer **)(local_4f8 + 8));
    if ((local_4f4 == piVar2) || (3 < local_500)) break;
    local_500 = local_500 + 1;
    local_4d4 = local_4f8;
    local_4f8 = *(int *)(local_4f8 + 4);
  }
  local_460 = asStack_2c0;
  for (uVar9 = 0; uVar9 < 3; uVar9 = uVar9 + 1) {
    *(undefined4 *)(local_460 + uVar9 * 4) = 0;
  }
  local_318 = piVar2[0x23];
  local_31c = local_460;
  if (local_318 == 2) {
    local_49c = (string *)(bfMenu + 0x438);
    std::string::assign(asStack_2c0,local_49c);
  }
  else {
    local_314 = piVar2[0x23];
    if (local_314 == 1) {
      local_498 = (string *)(bfMenu + 0x408);
      std::string::assign(asStack_2c0,local_498);
    }
  }
  uVar13 = 0x3ff0000000000000;
  uVar12 = 0x3ff0000000000000;
  local_490 = *(int *)(hudManager + 0x38);
  _pBVar14 = (BfListBoxData *)0x3ff0000000000000;
  local_494 = hudManager;
  pBVar1 = *(BfListBoxData **)(local_490 + 0x44);
  local_310 = local_490;
  local_30c = local_490;
  local_308 = pBVar1;
  local_304 = pBVar1;
  meme::BfListBoxData::clearAll(pBVar1);
  std::string::string(asStack_d4,"");
  local_300 = asStack_d4;
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,pBVar1,0);
  std::string::~string(asStack_d4);
  std::string::string(asStack_c8,asStack_2c0);
  local_2fc = asStack_c8;
  iVar3 = meme::BfListBoxData::getPictureHandle
                    (pBVar1,*(undefined4 *)(pCStack00000018 + 4),local_2fc);
  meme::BfListBoxData::addCellData(pBVar1,1,iVar3,16.0,16.0,16.0,11.0);
  std::string::~string(asStack_c8);
  psVar4 = (string *)(**(code **)(*piVar2 + 0x1c))(piVar2);
  std::string::string(asStack_bc,psVar4);
  local_2f8 = asStack_bc;
  meme::BfListBoxData::addCellData(_pBVar14,uVar12,uVar13,0x3ff0000000000000,pBVar1,2,local_2f8);
  std::string::~string(asStack_bc);
  local_2f4 = piVar2[0x49];
  ref2::formatString((char *)asStack_b0,"%d",(ulonglong)local_2f4);
  meme::BfListBoxData::addCellData(_pBVar14,uVar12,uVar13,0x3ff0000000000000,pBVar1,3,asStack_b0);
  std::string::~string(asStack_b0);
  local_2f0 = piVar2[0x42];
  ref2::formatString((char *)asStack_a4,"%d");
  meme::BfListBoxData::addCellData(_pBVar14,uVar12,uVar13,0x3ff0000000000000,pBVar1,4,asStack_a4);
  std::string::~string(asStack_a4);
  local_2ec = piVar2[0x41];
  ref2::formatString((char *)asStack_98,"%d",(ulonglong)local_2ec);
  meme::BfListBoxData::addCellData(_pBVar14,uVar12,uVar13,0x3ff0000000000000,pBVar1,5,asStack_98);
  std::string::~string(asStack_98);
  std::string::string(asStack_8c,"");
  local_2e8 = asStack_8c;
  meme::BfListBoxData::addCellData(_pBVar14,uVar12,uVar13,0x3ff0000000000000,pBVar1,6,local_2e8);
  std::string::~string(asStack_8c);
  std::string::~string(asStack_2c0);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)a_Stack_2cc);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)a_Stack_2d8);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)a_Stack_2e4);
  return;
}


