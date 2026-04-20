/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::debriefing
 * Entry: 00443a18
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::debriefing(int) */

void __thiscall dice::bf::menu::DebriefingMenu::debriefing(DebriefingMenu *this,int param_1)

{
  int iVar2;
  char cVar4;
  int iVar3;
  longlong lVar1;
  longlong lVar5;
  double dVar6;
  __tree_node_base *local_cac;
  int *local_ca8;
  uint local_ca4;
  int *local_ca0;
  uint local_c9c;
  uint local_c98;
  uint local_c94;
  uint local_c90;
  uint local_c8c;
  uint local_c88;
  uint local_c84;
  uint local_c80;
  uint local_c7c;
  int *local_c78;
  int *local_c74;
  int local_c70;
  int *local_c6c;
  byte *local_c68;
  __tree_node_base *local_c64;
  __tree_node_base *local_c60;
  __tree_node_base *local_c5c;
  __tree_node_base *local_c58;
  __tree_node_base *local_c54;
  __tree_node_base *local_c50;
  int *local_c4c;
  int *local_c48;
  int *local_c44;
  int *local_c40;
  int *local_c3c;
  int *local_c38;
  int *local_c34;
  int *local_c30;
  int *local_c2c;
  int *local_c28;
  int *local_c24;
  int *local_c20;
  int *local_c1c;
  int *local_c18;
  int *local_c14;
  int *local_c10;
  int *local_c0c;
  __base_value_compare *local_c08;
  __tree_deleter *local_c04;
  string *local_c00;
  string *local_bfc;
  __base_value_compare *local_bf8;
  __tree_deleter *local_bf4;
  string *local_bf0;
  string *local_bec;
  __base_value_compare *local_be8;
  __tree_deleter *local_be4;
  int local_be0;
  int local_bdc;
  int local_bd8;
  int local_bd4;
  int local_bd0;
  int local_bcc;
  int local_bc8;
  int local_bc4;
  int local_bc0;
  int local_bbc;
  int local_bb8;
  int local_bb4;
  int local_bb0;
  int local_bac;
  int local_ba8;
  __base_value_compare *local_ba4;
  __tree_node_base *local_ba0;
  __tree_node_base *local_b9c;
  __base_value_compare *local_b98;
  __tree_node_base *local_b94;
  __tree_node_base *local_b90;
  __base_value_compare *local_b8c;
  __tree_node_base *local_b88;
  __tree_node_base *local_b84;
  int local_b80;
  int local_b7c;
  __base_value_compare *local_b78;
  __base_value_compare *local_b74;
  __base_value_compare *local_b70;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_b6c;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_b68;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_b64;
  __tree_node_base *local_b60;
  __tree_node_base *local_b5c;
  __tree_node_base *local_b58;
  __tree_node_base *local_b54;
  __tree_node_base *local_b50;
  __tree_node_base *local_b4c;
  string *local_b48;
  int local_b44;
  int local_b40;
  int local_b3c;
  int local_b38;
  int local_b34;
  int local_b30;
  string *local_b2c;
  int local_b28;
  int local_b24;
  int local_b20;
  int local_b1c;
  int local_b18;
  string *local_b14;
  int local_b10;
  int local_b0c;
  int local_b08;
  int local_b04;
  int local_b00;
  string *local_afc;
  int local_af8;
  int local_af4;
  int local_af0;
  int local_aec;
  int local_ae8;
  string *local_ae4;
  int local_ae0;
  int local_adc;
  int local_ad8;
  int local_ad4;
  int local_ad0;
  string *local_acc;
  int local_ac8;
  int local_ac4;
  int local_ac0;
  int local_abc;
  int local_ab8;
  string *local_ab4;
  string *local_ab0;
  int local_aac;
  int local_aa8;
  int local_aa4;
  int local_aa0;
  int local_a9c;
  int local_a98;
  string *local_a94;
  int local_a90;
  int local_a8c;
  int local_a88;
  int local_a84;
  int local_a80;
  string *local_a7c;
  __tree_deleter *local_a78;
  __tree_deleter *local_a74;
  allocator *local_a70;
  __tree_node_base **local_a6c;
  __tree_node_base *local_a68;
  __tree_node_base *local_a64;
  __tree_node_base *local_a60;
  string *local_a5c;
  __tree_deleter *local_a58;
  __tree_deleter *local_a54;
  allocator *local_a50;
  __tree_node_base **local_a4c;
  __tree_node_base *local_a48;
  __tree_node_base *local_a44;
  __tree_node_base *local_a40;
  string *local_a3c;
  string *local_a38;
  __tree_deleter *local_a34;
  __tree_deleter *local_a30;
  allocator *local_a2c;
  __tree_node_base **local_a28;
  __tree_node_base *local_a24;
  __tree_node_base *local_a20;
  __tree_node_base *local_a1c;
  __tree_node_base *local_a18;
  __tree_node_base *local_a14;
  __tree_node_base *local_a10;
  __tree_node_base *local_a0c;
  __tree_node_base *local_a08;
  __tree_node_base *local_a04;
  __tree_node_base *local_a00;
  __tree_node_base *local_9fc;
  __tree_node_base *local_9f8;
  __tree_node_base *local_9f4;
  __tree_node_base *local_9f0;
  __tree_node_base *local_9ec;
  __tree_node_base *local_9e8;
  __tree_node_base *local_9e4;
  __tree_node_base *local_9e0;
  string *local_9dc;
  string *local_9d8;
  string *local_9d4;
  string *local_9d0;
  string *local_9cc;
  string *local_9c8;
  string *local_9c4;
  string *local_9c0;
  string *local_9bc;
  string *local_9b8;
  string *local_9b4;
  string *local_9b0;
  string *local_9ac;
  int local_9a8;
  byte *local_9a4;
  byte *local_9a0;
  uint local_99c;
  byte *local_998;
  uint *local_994;
  uint local_990;
  int local_98c;
  SingleplayerMenu *local_988;
  SingleplayerMenu *local_984;
  string *local_980;
  string *local_97c;
  int local_978;
  SingleplayerMenu *local_974;
  SingleplayerMenu *local_970;
  string *local_96c;
  string *local_968;
  int local_964;
  SingleplayerMenu *local_960;
  SingleplayerMenu *local_95c;
  string *local_958;
  string *local_954;
  int local_950;
  SingleplayerMenu *local_94c;
  SingleplayerMenu *local_948;
  string *local_944;
  string *local_940;
  int local_93c;
  SingleplayerMenu *local_938;
  SingleplayerMenu *local_934;
  string *local_930;
  string *local_92c;
  int local_928;
  SingleplayerMenu *local_924;
  SingleplayerMenu *local_920;
  string *local_91c;
  string *local_918;
  int local_914;
  SingleplayerMenu *local_910;
  SingleplayerMenu *local_90c;
  string *local_908;
  string *local_904;
  SingleplayerMenu *local_900;
  SingleplayerMenu *local_8fc;
  SingleplayerMenu *local_8f8;
  SingleplayerMenu *local_8f4;
  int *local_8f0;
  int *local_8ec;
  int *local_8e8;
  int *local_8e4;
  int *local_8e0;
  int *local_8dc;
  int local_8d8;
  int local_8d4;
  int local_8d0;
  int local_8cc;
  SpawnInterface *local_8c8;
  SpawnInterface *local_8c4;
  __base_value_compare a_Stack_8c0 [4];
  __tree_node_base a_Stack_8bc [4];
  __tree_node_base *local_8b8;
  __base_value_compare a_Stack_8b4 [4];
  __tree_node_base a_Stack_8b0 [4];
  __tree_node_base *local_8ac;
  __base_value_compare a_Stack_8a8 [4];
  __tree_node_base a_Stack_8a4 [4];
  __tree_node_base *local_8a0;
  string asStack_89c [12];
  string asStack_890 [12];
  string asStack_884 [12];
  string asStack_878 [12];
  string asStack_86c [12];
  string asStack_860 [12];
  string asStack_854 [12];
  string asStack_848 [12];
  string asStack_83c [12];
  string asStack_830 [12];
  string asStack_824 [12];
  string asStack_818 [12];
  string asStack_80c [12];
  string asStack_800 [12];
  string asStack_7f4 [12];
  string asStack_7e8 [12];
  string asStack_7dc [12];
  string asStack_7d0 [12];
  string asStack_7c4 [12];
  string asStack_7b8 [12];
  string asStack_7ac [12];
  string asStack_7a0 [12];
  string asStack_794 [12];
  string asStack_788 [12];
  string asStack_77c [12];
  string asStack_770 [12];
  string asStack_764 [12];
  string asStack_758 [12];
  string asStack_74c [12];
  string asStack_740 [12];
  string asStack_734 [12];
  string asStack_728 [12];
  string asStack_71c [12];
  string asStack_710 [12];
  string asStack_704 [12];
  string asStack_6f8 [12];
  menu amStack_6ec [12];
  menu amStack_6e0 [12];
  string asStack_6d4 [12];
  string asStack_6c8 [12];
  string asStack_6bc [12];
  string asStack_6b0 [12];
  string asStack_6a4 [12];
  string asStack_698 [12];
  string asStack_68c [12];
  string asStack_680 [12];
  string asStack_674 [12];
  string asStack_668 [12];
  string asStack_65c [12];
  string asStack_650 [12];
  string asStack_644 [12];
  string asStack_638 [12];
  string asStack_62c [12];
  string asStack_620 [12];
  string asStack_614 [12];
  string asStack_608 [12];
  string asStack_5fc [12];
  string asStack_5f0 [12];
  string asStack_5e4 [12];
  string asStack_5d8 [12];
  string asStack_5cc [12];
  string asStack_5c0 [12];
  string asStack_5b4 [12];
  string asStack_5a8 [12];
  string asStack_59c [12];
  string asStack_590 [12];
  string asStack_584 [12];
  string asStack_578 [12];
  string asStack_56c [12];
  string asStack_560 [12];
  string asStack_554 [12];
  string asStack_548 [12];
  string asStack_53c [12];
  string asStack_530 [12];
  string asStack_524 [12];
  string asStack_518 [12];
  string asStack_50c [12];
  string asStack_500 [12];
  string asStack_4f4 [12];
  string asStack_4e8 [12];
  string asStack_4dc [12];
  string asStack_4d0 [12];
  string asStack_4c4 [12];
  string asStack_4b8 [12];
  string asStack_4ac [12];
  string asStack_4a0 [12];
  string asStack_494 [12];
  string asStack_488 [12];
  string asStack_47c [12];
  string asStack_470 [12];
  string asStack_464 [12];
  string asStack_458 [12];
  string asStack_44c [12];
  string asStack_440 [12];
  string asStack_434 [12];
  string asStack_428 [12];
  string asStack_41c [12];
  string asStack_410 [12];
  string asStack_404 [12];
  string asStack_3f8 [12];
  string asStack_3ec [12];
  string asStack_3e0 [12];
  menu amStack_3d4 [12];
  string asStack_3c8 [12];
  string asStack_3bc [12];
  string asStack_3b0 [12];
  string asStack_3a4 [12];
  menu amStack_398 [16];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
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
  string asStack_124 [12];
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
  string asStack_64 [12];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  longlong local_48;
  
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x20))
                    (ref2::world::playerManager,&DAT_00a73a34,&DAT_00a53a34);
  local_c4c = levelManager;
  if (*levelManager == 0) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  cVar4 = (**(code **)(*ref2::world::scoreManager + 0x60))();
  if (cVar4 == '\x04') {
    return;
  }
  if (*(int *)(bfMenu + 0x4e8) != 0) {
    (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x18))();
  }
  if (*(int *)(this + 8) == 0) {
    *(undefined4 *)(this + 8) = 1;
  }
  if (*(int *)(this + 8) == 3) {
    return;
  }
  iVar3 = (**(code **)(*game + 0x84))();
  if (iVar3 == 5) {
    if (cVar4 == '\0') {
      std::string::string(asStack_764,"DEBRIEFING_DRAW");
      local_ab0 = asStack_764;
      ref2::Locale::getWideLocale(asStack_758);
      std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_758);
      std::wstring::~wstring((wstring *)asStack_758);
      std::string::~string(asStack_764);
    }
    else {
      local_aac = *(int *)(iVar2 + 0x8c);
      if (param_1 == local_aac) {
        local_aa8 = *(int *)(iVar2 + 0x8c);
        if (local_aa8 == 2) {
          local_c18 = levelManager;
          local_aa4 = *levelManager;
          local_aa0 = local_aa4;
          Level::getObjectiveBriefing();
          ref2::Locale::getWideLocale(asStack_74c);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_74c);
          std::wstring::~wstring((wstring *)asStack_74c);
          std::string::~string(asStack_118);
          std::string::~string(asStack_124);
          std::string::~string(asStack_130);
          std::string::~string(asStack_13c);
          std::string::~string(asStack_148);
        }
        else {
          local_a9c = *levelManager;
          local_c14 = levelManager;
          local_a98 = local_a9c;
          Level::getObjectiveBriefing();
          ref2::Locale::getWideLocale(asStack_740);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_740);
          std::wstring::~wstring((wstring *)asStack_740);
          std::string::~string(asStack_dc);
          std::string::~string(asStack_e8);
          std::string::~string(asStack_f4);
          std::string::~string(asStack_100);
          std::string::~string(asStack_10c);
        }
        std::string::string(asStack_734,"VICTORY");
        local_a94 = asStack_734;
        ref2::Locale::getWideLocale(asStack_728);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_728);
        std::wstring::~wstring((wstring *)asStack_728);
        std::string::~string(asStack_734);
        if ((((*(int *)(bfMenu + 0x4c8) == 0) || (*(int *)(bfMenu + 0x4c8) == 3)) ||
            (*(int *)(bfMenu + 0x4c8) == 2)) && (bfMenu[0x55b] != (BfMenu)0x0)) {
          BfMenu::playMusic(bfMenu,3);
          bfMenu[0x55b] = (BfMenu)0x0;
        }
      }
      else {
        local_a90 = *(int *)(iVar2 + 0x8c);
        if (local_a90 == 2) {
          local_a8c = *levelManager;
          local_c10 = levelManager;
          local_a88 = local_a8c;
          Level::getObjectiveBriefing();
          ref2::Locale::getWideLocale(asStack_71c);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_71c);
          std::wstring::~wstring((wstring *)asStack_71c);
          std::string::~string(asStack_a0);
          std::string::~string(asStack_ac);
          std::string::~string(asStack_b8);
          std::string::~string(asStack_c4);
          std::string::~string(asStack_d0);
        }
        else {
          local_a84 = *levelManager;
          local_c0c = levelManager;
          local_a80 = local_a84;
          Level::getObjectiveBriefing();
          ref2::Locale::getWideLocale(asStack_710);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_710);
          std::wstring::~wstring((wstring *)asStack_710);
          std::string::~string(asStack_64);
          std::string::~string(asStack_70);
          std::string::~string(asStack_7c);
          std::string::~string(asStack_88);
          std::string::~string(asStack_94);
        }
        std::string::string(asStack_704,"DEFEAT");
        local_a7c = asStack_704;
        ref2::Locale::getWideLocale(asStack_6f8);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_6f8);
        std::wstring::~wstring((wstring *)asStack_6f8);
        std::string::~string(asStack_704);
        if ((((*(int *)(bfMenu + 0x4c8) == 0) || (*(int *)(bfMenu + 0x4c8) == 3)) ||
            (*(int *)(bfMenu + 0x4c8) == 2)) && (bfMenu[0x55b] != (BfMenu)0x0)) {
          BfMenu::playMusic(bfMenu,5);
          bfMenu[0x55b] = (BfMenu)0x0;
        }
      }
    }
  }
  else if (cVar4 == '\0') {
    std::string::string(asStack_89c,"DEBRIEFING_DRAW");
    local_b48 = asStack_89c;
    ref2::Locale::getWideLocale(asStack_890);
    std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_890);
    std::wstring::~wstring((wstring *)asStack_890);
    std::string::~string(asStack_89c);
  }
  else {
    local_b44 = *(int *)(iVar2 + 0x8c);
    if (param_1 == local_b44) {
      if (cVar4 == '\x03') {
        local_b40 = *(int *)(iVar2 + 0x8c);
        if (local_b40 == 2) {
          local_b3c = *levelManager;
          local_c48 = levelManager;
          local_b38 = local_b3c;
          Level::getAllidedDebriefing();
          ref2::Locale::getWideLocale(asStack_884);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_884);
          std::wstring::~wstring((wstring *)asStack_884);
          std::string::~string(asStack_364);
          std::string::~string(asStack_370);
          std::string::~string(asStack_37c);
          std::string::~string(asStack_388);
        }
        else {
          local_b34 = *levelManager;
          local_c44 = levelManager;
          local_b30 = local_b34;
          Level::getAxisDebriefing();
          ref2::Locale::getWideLocale(asStack_878);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_878);
          std::wstring::~wstring((wstring *)asStack_878);
          std::string::~string(asStack_334);
          std::string::~string(asStack_340);
          std::string::~string(asStack_34c);
          std::string::~string(asStack_358);
        }
        std::string::string(asStack_86c,"DEBRIEFING_TOTAL_VICTORY");
        local_b2c = asStack_86c;
        ref2::Locale::getWideLocale(asStack_860);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_860);
        std::wstring::~wstring((wstring *)asStack_860);
        std::string::~string(asStack_86c);
      }
      else if (cVar4 == '\x02') {
        local_b28 = *(int *)(iVar2 + 0x8c);
        if (local_b28 == 2) {
          local_b24 = *levelManager;
          local_c40 = levelManager;
          local_b20 = local_b24;
          Level::getAllidedDebriefing();
          ref2::Locale::getWideLocale(asStack_854);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_854);
          std::wstring::~wstring((wstring *)asStack_854);
          std::string::~string(asStack_304);
          std::string::~string(asStack_310);
          std::string::~string(asStack_31c);
          std::string::~string(asStack_328);
        }
        else {
          local_b1c = *levelManager;
          local_c3c = levelManager;
          local_b18 = local_b1c;
          Level::getAxisDebriefing();
          ref2::Locale::getWideLocale(asStack_848);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_848);
          std::wstring::~wstring((wstring *)asStack_848);
          std::string::~string(asStack_2d4);
          std::string::~string(asStack_2e0);
          std::string::~string(asStack_2ec);
          std::string::~string(asStack_2f8);
        }
        std::string::string(asStack_83c,"DEBRIEFING_MAJOR_VICTORY");
        local_b14 = asStack_83c;
        ref2::Locale::getWideLocale(asStack_830);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_830);
        std::wstring::~wstring((wstring *)asStack_830);
        std::string::~string(asStack_83c);
      }
      else {
        local_b10 = *(int *)(iVar2 + 0x8c);
        if (local_b10 == 2) {
          local_c38 = levelManager;
          local_b0c = *levelManager;
          local_b08 = local_b0c;
          Level::getAllidedDebriefing();
          ref2::Locale::getWideLocale(asStack_824);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_824);
          std::wstring::~wstring((wstring *)asStack_824);
          std::string::~string(asStack_2a4);
          std::string::~string(asStack_2b0);
          std::string::~string(asStack_2bc);
          std::string::~string(asStack_2c8);
        }
        else {
          local_b04 = *levelManager;
          local_c34 = levelManager;
          local_b00 = local_b04;
          Level::getAxisDebriefing();
          ref2::Locale::getWideLocale(asStack_818);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_818);
          std::wstring::~wstring((wstring *)asStack_818);
          std::string::~string(asStack_274);
          std::string::~string(asStack_280);
          std::string::~string(asStack_28c);
          std::string::~string(asStack_298);
        }
        std::string::string(asStack_80c,"DEBRIEFING_MINOR_VICTORY");
        local_afc = asStack_80c;
        ref2::Locale::getWideLocale(asStack_800);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_800);
        std::wstring::~wstring((wstring *)asStack_800);
        std::string::~string(asStack_80c);
      }
      if ((((*(int *)(bfMenu + 0x4c8) == 0) || (*(int *)(bfMenu + 0x4c8) == 3)) ||
          (*(int *)(bfMenu + 0x4c8) == 2)) && (bfMenu[0x55b] != (BfMenu)0x0)) {
        BfMenu::playMusic(bfMenu,3);
        bfMenu[0x55b] = (BfMenu)0x0;
      }
    }
    else {
      if (cVar4 == '\x03') {
        local_af8 = *(int *)(iVar2 + 0x8c);
        if (local_af8 == 2) {
          local_af4 = *levelManager;
          local_c30 = levelManager;
          local_af0 = local_af4;
          Level::getAllidedDebriefing();
          ref2::Locale::getWideLocale(asStack_7f4);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_7f4);
          std::wstring::~wstring((wstring *)asStack_7f4);
          std::string::~string(asStack_244);
          std::string::~string(asStack_250);
          std::string::~string(asStack_25c);
          std::string::~string(asStack_268);
        }
        else {
          local_aec = *levelManager;
          local_c2c = levelManager;
          local_ae8 = local_aec;
          Level::getAxisDebriefing();
          ref2::Locale::getWideLocale(asStack_7e8);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_7e8);
          std::wstring::~wstring((wstring *)asStack_7e8);
          std::string::~string(asStack_214);
          std::string::~string(asStack_220);
          std::string::~string(asStack_22c);
          std::string::~string(asStack_238);
        }
        std::string::string(asStack_7dc,"DEBRIEFING_TOTAL_DEFEAT");
        local_ae4 = asStack_7dc;
        ref2::Locale::getWideLocale(asStack_7d0);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_7d0);
        std::wstring::~wstring((wstring *)asStack_7d0);
        std::string::~string(asStack_7dc);
      }
      else if (cVar4 == '\x02') {
        local_ae0 = *(int *)(iVar2 + 0x8c);
        if (local_ae0 == 2) {
          local_adc = *levelManager;
          local_c28 = levelManager;
          local_ad8 = local_adc;
          Level::getAllidedDebriefing();
          ref2::Locale::getWideLocale(asStack_7c4);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_7c4);
          std::wstring::~wstring((wstring *)asStack_7c4);
          std::string::~string(asStack_1e4);
          std::string::~string(asStack_1f0);
          std::string::~string(asStack_1fc);
          std::string::~string(asStack_208);
        }
        else {
          local_ad4 = *levelManager;
          local_c24 = levelManager;
          local_ad0 = local_ad4;
          Level::getAxisDebriefing();
          ref2::Locale::getWideLocale(asStack_7b8);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_7b8);
          std::wstring::~wstring((wstring *)asStack_7b8);
          std::string::~string(asStack_1b4);
          std::string::~string(asStack_1c0);
          std::string::~string(asStack_1cc);
          std::string::~string(asStack_1d8);
        }
        std::string::string(asStack_7ac,"DEBRIEFING_MAJOR_DEFEAT");
        local_acc = asStack_7ac;
        ref2::Locale::getWideLocale(asStack_7a0);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_7a0);
        std::wstring::~wstring((wstring *)asStack_7a0);
        std::string::~string(asStack_7ac);
      }
      else {
        local_ac8 = *(int *)(iVar2 + 0x8c);
        if (local_ac8 == 2) {
          local_ac4 = *levelManager;
          local_c20 = levelManager;
          local_ac0 = local_ac4;
          Level::getAllidedDebriefing();
          ref2::Locale::getWideLocale(asStack_794);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_794);
          std::wstring::~wstring((wstring *)asStack_794);
          std::string::~string(asStack_184);
          std::string::~string(asStack_190);
          std::string::~string(asStack_19c);
          std::string::~string(asStack_1a8);
        }
        else {
          local_abc = *levelManager;
          local_c1c = levelManager;
          local_ab8 = local_abc;
          Level::getAxisDebriefing();
          ref2::Locale::getWideLocale(asStack_788);
          std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_788);
          std::wstring::~wstring((wstring *)asStack_788);
          std::string::~string(asStack_154);
          std::string::~string(asStack_160);
          std::string::~string(asStack_16c);
          std::string::~string(asStack_178);
        }
        std::string::string(asStack_77c,"DEBRIEFING_MINOR_DEFEAT");
        local_ab4 = asStack_77c;
        ref2::Locale::getWideLocale(asStack_770);
        std::wstring::assign((wstring *)(this + 0xc),(wstring *)asStack_770);
        std::wstring::~wstring((wstring *)asStack_770);
        std::string::~string(asStack_77c);
      }
      if ((((*(int *)(bfMenu + 0x4c8) == 0) || (*(int *)(bfMenu + 0x4c8) == 3)) ||
          (*(int *)(bfMenu + 0x4c8) == 2)) && (bfMenu[0x55b] != (BfMenu)0x0)) {
        BfMenu::playMusic(bfMenu,5);
        bfMenu[0x55b] = (BfMenu)0x0;
      }
    }
  }
  menu::set(amStack_6ec,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x18),
            (wstring *)(this + 0xc));
  std::wstring::~wstring((wstring *)amStack_6ec);
  menu::set(amStack_6e0,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x28),
            (wstring *)(this + 0x1c));
  std::wstring::~wstring((wstring *)amStack_6e0);
  if ((((*(int *)(bfMenu + 0x4c8) == 0) || (*(int *)(bfMenu + 0x4c8) == 1)) ||
      (*(int *)(bfMenu + 0x4c8) == 4)) && (iVar2 != 0)) {
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x40));
    local_c04 = (__tree_deleter *)(iVar2 + 0xe0);
    local_c08 = a_Stack_8c0;
    local_a70 = (allocator *)(iVar2 + 0xe8);
    lVar5 = 0;
    local_ba4 = local_c08;
    local_b78 = local_c08;
    local_b6c = (__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                 *)local_c08;
    local_a78 = local_c04;
    local_a74 = local_c04;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::__tree_deleter(local_c08,local_a70);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::copy(local_b6c,local_c04);
    local_a6c = &local_8b8;
    local_b60 = local_8b8;
    local_ba0 = local_8b8;
    local_c64 = local_8b8;
    local_cac = local_8b8;
    while (local_c60 = a_Stack_8bc, local_b9c = local_c60, local_b5c = local_c60,
          local_a60 = local_c60, local_cac != a_Stack_8bc) {
      local_a68 = local_cac + 0xc;
      local_ca8 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                   (ref2::world::objectTemplateManager,
                                    *(undefined4 *)(local_cac + 0xc));
      if (local_ca8 != (int *)0x0) {
        local_c00 = (string *)(**(code **)(*local_ca8 + 0x14))();
        lVar1 = std::string::compare(local_c00,"KnifeAllies");
        if (lVar1 != 0) {
          local_bfc = (string *)(**(code **)(*local_ca8 + 0x14))();
          lVar1 = std::string::compare(local_bfc,"KnifeAxis");
          if (lVar1 != 0) {
            local_a64 = local_cac + 0xc;
            lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_cac);
    }
    std::string::string(asStack_6d4,"DEBRIEFING_BULLETS_FIRED");
    local_a5c = asStack_6d4;
    ref2::Locale::getWideLocale(asStack_6c8);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_6c8);
    std::wstring::~wstring((wstring *)asStack_6c8);
    std::string::~string(asStack_6d4);
    ref2::formatString((char *)asStack_6bc,"%d",lVar5);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_6bc);
    std::string::~string(asStack_6bc);
    local_bf8 = a_Stack_8b4;
    local_bf4 = (__tree_deleter *)(iVar2 + 0xec);
    local_a50 = (allocator *)(iVar2 + 0xf4);
    local_ca4 = 0;
    local_b98 = local_bf8;
    local_b74 = local_bf8;
    local_b68 = (__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                 *)local_bf8;
    local_a58 = local_bf4;
    local_a54 = local_bf4;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::__tree_deleter(local_bf8,local_a50);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::copy(local_b68,local_bf4);
    local_a4c = &local_8ac;
    local_b58 = local_8ac;
    local_b94 = local_8ac;
    local_c5c = local_8ac;
    local_cac = local_8ac;
    while (local_c58 = a_Stack_8b0, local_b90 = local_c58, local_b54 = local_c58,
          local_a40 = local_c58, local_cac != a_Stack_8b0) {
      local_a48 = local_cac + 0xc;
      local_ca0 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                   (ref2::world::objectTemplateManager,
                                    *(undefined4 *)(local_cac + 0xc));
      if (local_ca0 != (int *)0x0) {
        local_bf0 = (string *)(**(code **)(*local_ca0 + 0x14))();
        lVar1 = std::string::compare(local_bf0,"KnifeAllies");
        if (lVar1 != 0) {
          local_bec = (string *)(**(code **)(*local_ca0 + 0x14))();
          lVar1 = std::string::compare(local_bec,"KnifeAxis");
          if (lVar1 != 0) {
            local_a44 = local_cac + 0xc;
            local_ca4 = local_ca4 + *(ushort *)(local_cac + 0x10);
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_cac);
    }
    std::string::string(asStack_6b0,"DEBRIEFING_BULLETS_HIT");
    local_a3c = asStack_6b0;
    ref2::Locale::getWideLocale(asStack_6a4);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_6a4);
    std::wstring::~wstring((wstring *)asStack_6a4);
    std::string::~string(asStack_6b0);
    ref2::formatString((char *)asStack_698,"%d",(ulonglong)local_ca4);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_698);
    std::string::~string(asStack_698);
    if ((uint)lVar5 == 0) {
      local_c9c = 0;
    }
    else {
      uStack_4c = (uint)lVar5 ^ 0x80000000;
      local_58 = 0x43300000;
      uStack_54 = local_ca4 ^ 0x80000000;
      local_50 = 0x43300000;
      local_c9c = (uint)(((float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0) /
                         (float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0)) *
                        100.0);
      local_48 = (longlong)(int)local_c9c;
    }
    std::string::string(asStack_68c,"DEBRIEFING_HIT_RATIO");
    local_a38 = asStack_68c;
    ref2::Locale::getWideLocale(asStack_680);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_680);
    std::wstring::~wstring((wstring *)asStack_680);
    std::string::~string(asStack_68c);
    ref2::formatString((char *)asStack_674,"%d%c",(ulonglong)local_c9c,0x25);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_674);
    std::string::~string(asStack_674);
    local_be8 = a_Stack_8a8;
    local_be4 = (__tree_deleter *)(iVar2 + 0xd4);
    local_a2c = (allocator *)(iVar2 + 0xdc);
    lVar5 = 0;
    local_c98 = 0;
    local_c94 = 0;
    local_c90 = 0;
    local_c8c = 0;
    local_c88 = 0;
    local_c84 = 0;
    local_c80 = 0;
    local_c7c = 0;
    local_b8c = local_be8;
    local_b70 = local_be8;
    local_b64 = (__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                 *)local_be8;
    local_a34 = local_be4;
    local_a30 = local_be4;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::__tree_deleter(local_be8,local_a2c);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::copy(local_b64,local_be4);
    local_a28 = &local_8a0;
    local_b50 = local_8a0;
    local_b88 = local_8a0;
    local_c54 = local_8a0;
    local_cac = local_8a0;
    while (local_c50 = a_Stack_8a4, local_b84 = local_c50, local_b4c = local_c50,
          local_9e0 = local_c50, local_cac != a_Stack_8a4) {
      local_a24 = local_cac + 0xc;
      local_c78 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                   (ref2::world::objectTemplateManager,*(undefined4 *)local_a24);
      if ((local_c78 != (int *)0x0) &&
         (local_c74 = (int *)(**(code **)(*local_c78 + 8))(local_c78,&DAT_0000c4c4),
         local_c74 != (int *)0x0)) {
        iVar3 = (**(code **)(*local_c74 + 0x80))();
        local_c70 = (**(code **)(*local_c74 + 0x78))();
        if ((iVar3 == 0) || (iVar3 == 1)) {
          local_a20 = local_cac + 0xc;
          local_a1c = local_cac + 0xc;
          local_c98 = local_c98 + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
        else if (local_c70 == 2) {
          local_a18 = local_cac + 0xc;
          local_a14 = local_cac + 0xc;
          local_c94 = local_c94 + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
        else if ((((iVar3 == 3) || (iVar3 == 0xe)) || (iVar3 == 4)) || (iVar3 == 2)) {
          local_a10 = local_cac + 0xc;
          local_a0c = local_cac + 0xc;
          local_c90 = local_c90 + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
        else if (((iVar3 == 9) || (iVar3 == 0xf)) || (iVar3 == 8)) {
          local_a08 = local_cac + 0xc;
          local_a04 = local_cac + 0xc;
          local_c8c = local_c8c + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
        else if (iVar3 == 0xc) {
          local_a00 = local_cac + 0xc;
          local_9fc = local_cac + 0xc;
          local_c88 = local_c88 + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
        else if (iVar3 == 10) {
          local_9f8 = local_cac + 0xc;
          local_9f4 = local_cac + 0xc;
          local_c84 = local_c84 + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
        else if (iVar3 == 0xb) {
          local_9f0 = local_cac + 0xc;
          local_9ec = local_cac + 0xc;
          local_c80 = local_c80 + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
        else if (iVar3 == 0xd) {
          local_9e8 = local_cac + 0xc;
          local_9e4 = local_cac + 0xc;
          local_c7c = local_c7c + *(ushort *)(local_cac + 0x10);
          lVar5 = lVar5 + (ulonglong)*(ushort *)(local_cac + 0x10);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_cac);
    }
    std::string::string(asStack_668,"");
    local_9dc = asStack_668;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),0);
    std::string::~string(asStack_668);
    std::string::string(asStack_65c,"");
    local_9d8 = asStack_65c;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),1);
    std::string::~string(asStack_65c);
    std::string::string(asStack_650,"DEBRIEFING_OVERALL_VEHICLES_DESTROYED");
    local_9d4 = asStack_650;
    ref2::Locale::getWideLocale(asStack_644);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_644);
    std::wstring::~wstring((wstring *)asStack_644);
    std::string::~string(asStack_650);
    ref2::formatString((char *)asStack_638,"%d",lVar5);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_638);
    std::string::~string(asStack_638);
    std::string::string(asStack_62c,"");
    local_9d0 = asStack_62c;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),0);
    std::string::~string(asStack_62c);
    std::string::string(asStack_620,"");
    local_9cc = asStack_620;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,local_9cc);
    std::string::~string(asStack_620);
    if (0 < (int)local_c98) {
      std::string::string(asStack_614,"DEBRIEFING_TANKS_DESTROYED");
      local_9c8 = asStack_614;
      ref2::Locale::getWideLocale(asStack_608);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_608);
      std::wstring::~wstring((wstring *)asStack_608);
      std::string::~string(asStack_614);
      ref2::formatString((char *)asStack_5fc,"%d",(ulonglong)local_c98);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_5fc);
      std::string::~string(asStack_5fc);
    }
    if (0 < (int)local_c94) {
      std::string::string(asStack_5f0,"DEBRIEFING_AIRPLANES_DESTROYED");
      local_9c4 = asStack_5f0;
      ref2::Locale::getWideLocale(asStack_5e4);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_5e4);
      std::wstring::~wstring((wstring *)asStack_5e4);
      std::string::~string(asStack_5f0);
      ref2::formatString((char *)asStack_5d8,"%d",(ulonglong)local_c94);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_5d8);
      std::string::~string(asStack_5d8);
    }
    if (0 < (int)local_c90) {
      std::string::string(asStack_5cc,"DEBRIEFING_SUPPORT_VEHICLES_DESTROYED");
      local_9c0 = asStack_5cc;
      ref2::Locale::getWideLocale(asStack_5c0);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_5c0);
      std::wstring::~wstring((wstring *)asStack_5c0);
      std::string::~string(asStack_5cc);
      ref2::formatString((char *)asStack_5b4,"%d",(ulonglong)local_c90);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_5b4);
      std::string::~string(asStack_5b4);
    }
    if (0 < (int)local_c8c) {
      std::string::string(asStack_5a8,"DEBRIEFING_STATIONARY_WEAPONS_DESTROYED");
      local_9bc = asStack_5a8;
      ref2::Locale::getWideLocale(asStack_59c);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_59c);
      std::wstring::~wstring((wstring *)asStack_59c);
      std::string::~string(asStack_5a8);
      ref2::formatString((char *)asStack_590,"%d",(ulonglong)local_c8c);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_590);
      std::string::~string(asStack_590);
    }
    if (0 < (int)local_c88) {
      std::string::string(asStack_584,"DEBRIEFING_CARRIERS_DESTROYED");
      local_9b8 = asStack_584;
      ref2::Locale::getWideLocale(asStack_578);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_578);
      std::wstring::~wstring((wstring *)asStack_578);
      std::string::~string(asStack_584);
      ref2::formatString((char *)asStack_56c,"%d",(ulonglong)local_c88);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_56c);
      std::string::~string(asStack_56c);
    }
    if (0 < (int)local_c84) {
      std::string::string(asStack_560,"DEBRIEFING_DESTROYERS_DESTROYED");
      local_9b4 = asStack_560;
      ref2::Locale::getWideLocale(asStack_554);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_554);
      std::wstring::~wstring((wstring *)asStack_554);
      std::string::~string(asStack_560);
      ref2::formatString((char *)asStack_548,"%d",(ulonglong)local_c84);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_548);
      std::string::~string(asStack_548);
    }
    if (0 < (int)local_c80) {
      std::string::string(asStack_53c,"DEBRIEFING_BATTLESHIPS_DESTROYED");
      local_9b0 = asStack_53c;
      ref2::Locale::getWideLocale(asStack_530);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_530);
      std::wstring::~wstring((wstring *)asStack_530);
      std::string::~string(asStack_53c);
      ref2::formatString((char *)asStack_524,"%d",(ulonglong)local_c80);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_524);
      std::string::~string(asStack_524);
    }
    if (0 < (int)local_c7c) {
      std::string::string(asStack_518,"DEBRIEFING_SUBMARINES_DESTROYED");
      local_9ac = asStack_518;
      ref2::Locale::getWideLocale(asStack_50c);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),0,asStack_50c);
      std::wstring::~wstring((wstring *)asStack_50c);
      std::string::~string(asStack_518);
      ref2::formatString((char *)asStack_500,"%d",(ulonglong)local_c7c);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x40),1,asStack_500);
      std::string::~string(asStack_500);
    }
    if (((*(int *)(bfMenu + 0x4c8) == 1) || (*(int *)(bfMenu + 0x4c8) == 4)) &&
       ((*(int *)(this + 8) == 1 &&
        (local_c6c = (int *)(**(code **)(*game + 8))(game,0x1d4c1), local_c6c != (int *)0x0)))) {
      iVar2 = *(int *)(iVar2 + 0x8c);
      local_9a8 = iVar2;
      iVar3 = (**(code **)(*local_c6c + 0x1bc))();
      dVar6 = (double)(**(code **)(*local_c6c + 0x2a0))();
      local_48 = (longlong)(int)(dVar6 * 100.0);
      *(int *)(this + 0x2c) = (int)(dVar6 * 100.0);
      *(undefined4 *)(this + 0x30) = 100;
      local_c68 = (byte *)Setup::nextLevelInMaplist(setup,0);
      if ((longlong)(-(((ulonglong)*local_c68 << 0x20) >> 0x27) << 0x20) < 0) {
        local_994 = (uint *)(local_c68 + 4);
        local_99c = *local_994;
        local_998 = local_c68;
      }
      else {
        local_99c = *local_c68 & 0x7f;
        local_9a0 = local_c68;
      }
      local_990 = local_99c;
      local_9a4 = local_c68;
      if (local_99c == 0) {
        if (iVar3 < -3) {
          if (iVar2 == 2) {
            local_98c = 7;
          }
          else {
            local_98c = 10;
          }
          local_be0 = menuManager;
          local_988 = *(SingleplayerMenu **)(menuManager + 0x2c);
          local_984 = local_988;
          SingleplayerMenu::setCampaignVictory(local_988,local_98c);
          if (iVar2 == 2) {
            std::string::string(asStack_4f4,"DEBRIEFING_ALLIED_TOTAL_DEFEAT");
            local_980 = asStack_4f4;
            ref2::Locale::getWideLocale(asStack_4e8);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_4e8);
            std::wstring::~wstring((wstring *)asStack_4e8);
            std::string::~string(asStack_4f4);
          }
          else {
            std::string::string(asStack_4dc,"DEBRIEFING_AXIS_TOTAL_DEFEAT");
            local_97c = asStack_4dc;
            ref2::Locale::getWideLocale(asStack_4d0);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_4d0);
            std::wstring::~wstring((wstring *)asStack_4d0);
            std::string::~string(asStack_4dc);
          }
        }
        else if (iVar3 < 4) {
          if (iVar2 == 2) {
            local_978 = 8;
          }
          else {
            local_978 = 0xb;
          }
          local_974 = *(SingleplayerMenu **)(menuManager + 0x2c);
          local_bdc = menuManager;
          local_970 = local_974;
          SingleplayerMenu::setCampaignVictory(local_974,local_978);
          if (iVar2 == 2) {
            std::string::string(asStack_4c4,"DEBRIEFING_ALLIED_MAJOR_DEFEAT");
            local_96c = asStack_4c4;
            ref2::Locale::getWideLocale(asStack_4b8);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_4b8);
            std::wstring::~wstring((wstring *)asStack_4b8);
            std::string::~string(asStack_4c4);
          }
          else {
            std::string::string(asStack_4ac,"DEBRIEFING_AXIS_MAJOR_DEFEAT");
            local_968 = asStack_4ac;
            ref2::Locale::getWideLocale(asStack_4a0);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_4a0);
            std::wstring::~wstring((wstring *)asStack_4a0);
            std::string::~string(asStack_4ac);
          }
        }
        else if (iVar3 < 10) {
          if (iVar2 == 2) {
            local_964 = 9;
          }
          else {
            local_964 = 0xc;
          }
          local_960 = *(SingleplayerMenu **)(menuManager + 0x2c);
          local_bd8 = menuManager;
          local_95c = local_960;
          SingleplayerMenu::setCampaignVictory(local_960,local_964);
          if (iVar2 == 2) {
            std::string::string(asStack_494,"DEBRIEFING_ALLIED_MINOR_DEFEAT");
            local_958 = asStack_494;
            ref2::Locale::getWideLocale(asStack_488);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_488);
            std::wstring::~wstring((wstring *)asStack_488);
            std::string::~string(asStack_494);
          }
          else {
            std::string::string(asStack_47c,"DEBRIEFING_AXIS_MAJOR_DEFEAT");
            local_954 = asStack_47c;
            ref2::Locale::getWideLocale(asStack_470);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_470);
            std::wstring::~wstring((wstring *)asStack_470);
            std::string::~string(asStack_47c);
          }
        }
        else if (iVar3 < 0x13) {
          if (iVar2 == 2) {
            local_950 = 3;
          }
          else {
            local_950 = 6;
          }
          local_94c = *(SingleplayerMenu **)(menuManager + 0x2c);
          local_bd4 = menuManager;
          local_948 = local_94c;
          SingleplayerMenu::setCampaignVictory(local_94c,local_950);
          if (iVar2 == 2) {
            std::string::string(asStack_464,"DEBRIEFING_ALLIED_MINOR_VICTORY");
            local_944 = asStack_464;
            ref2::Locale::getWideLocale(asStack_458);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_458);
            std::wstring::~wstring((wstring *)asStack_458);
            std::string::~string(asStack_464);
          }
          else {
            std::string::string(asStack_44c,"DEBRIEFING_AXIS_MINOR_VICTORY");
            local_940 = asStack_44c;
            ref2::Locale::getWideLocale(asStack_440);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_440);
            std::wstring::~wstring((wstring *)asStack_440);
            std::string::~string(asStack_44c);
          }
        }
        else if (iVar3 < 0x18) {
          if (iVar2 == 2) {
            local_93c = 2;
          }
          else {
            local_93c = 5;
          }
          local_938 = *(SingleplayerMenu **)(menuManager + 0x2c);
          local_bd0 = menuManager;
          local_934 = local_938;
          SingleplayerMenu::setCampaignVictory(local_938,local_93c);
          if (iVar2 == 2) {
            std::string::string(asStack_434,"DEBRIEFING_ALLIED_MAJOR_VICTORY");
            local_930 = asStack_434;
            ref2::Locale::getWideLocale(asStack_428);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_428);
            std::wstring::~wstring((wstring *)asStack_428);
            std::string::~string(asStack_434);
          }
          else {
            std::string::string(asStack_41c,"DEBRIEFING_AXIS_MAJOR_VICTORY");
            local_92c = asStack_41c;
            ref2::Locale::getWideLocale(asStack_410);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_410);
            std::wstring::~wstring((wstring *)asStack_410);
            std::string::~string(asStack_41c);
          }
        }
        else {
          if (iVar2 == 2) {
            local_928 = 1;
          }
          else {
            local_928 = 4;
          }
          local_bcc = menuManager;
          local_924 = *(SingleplayerMenu **)(menuManager + 0x2c);
          local_920 = local_924;
          SingleplayerMenu::setCampaignVictory(local_924,local_928);
          if (iVar2 == 2) {
            std::string::string(asStack_404,"DEBRIEFING_ALLIED_TOTAL_VICTORY");
            local_91c = asStack_404;
            ref2::Locale::getWideLocale(asStack_3f8);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_3f8);
            std::wstring::~wstring((wstring *)asStack_3f8);
            std::string::~string(asStack_404);
          }
          else {
            std::string::string(asStack_3ec,"DEBRIEFING_AXIS_TOTAL_VICTORY");
            local_918 = asStack_3ec;
            ref2::Locale::getWideLocale(asStack_3e0);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_3e0);
            std::wstring::~wstring((wstring *)asStack_3e0);
            std::string::~string(asStack_3ec);
          }
        }
        menu::set(amStack_3d4,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x28),
                  (wstring *)(this + 0x1c));
        std::wstring::~wstring((wstring *)amStack_3d4);
        *(undefined4 *)(this + 8) = 2;
      }
      else {
        cVar4 = (**(code **)(*local_c6c + 0x29c))();
        if (cVar4 == '\0') {
          if (bfMenu[0x55b] != (BfMenu)0x0) {
            BfMenu::playMusic(bfMenu,6);
            bfMenu[0x55b] = (BfMenu)0x0;
          }
        }
        else {
          if (iVar2 == 2) {
            local_914 = 7;
          }
          else {
            local_914 = 10;
          }
          local_910 = *(SingleplayerMenu **)(menuManager + 0x2c);
          local_bc8 = menuManager;
          local_90c = local_910;
          SingleplayerMenu::setCampaignVictory(local_910,local_914);
          if (iVar2 == 2) {
            std::string::string(asStack_3c8,"DEBRIEFING_ALLIED_TOTAL_DEFEAT");
            local_908 = asStack_3c8;
            ref2::Locale::getWideLocale(asStack_3bc);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_3bc);
            std::wstring::~wstring((wstring *)asStack_3bc);
            std::string::~string(asStack_3c8);
          }
          else {
            std::string::string(asStack_3b0,"DEBRIEFING_AXIS_TOTAL_DEFEAT");
            local_904 = asStack_3b0;
            ref2::Locale::getWideLocale(asStack_3a4);
            std::wstring::assign((wstring *)(this + 0x1c),(wstring *)asStack_3a4);
            std::wstring::~wstring((wstring *)asStack_3a4);
            std::string::~string(asStack_3b0);
          }
          menu::set(amStack_398,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x28),
                    (wstring *)(this + 0x1c));
          std::wstring::~wstring((wstring *)amStack_398);
          *(undefined4 *)(this + 8) = 2;
        }
      }
    }
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                       *)a_Stack_8a8);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                       *)a_Stack_8b4);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                       *)a_Stack_8c0);
  }
  local_bc4 = menuManager;
  local_900 = *(SingleplayerMenu **)(menuManager + 0x2c);
  local_8fc = local_900;
  cVar4 = SingleplayerMenu::getDoneSkirmish(local_900);
  if (cVar4 == '\0') {
    local_8f8 = *(SingleplayerMenu **)(menuManager + 0x2c);
    local_bc0 = menuManager;
    local_8f4 = local_8f8;
    cVar4 = SingleplayerMenu::getDoneCampaign(local_8f8);
    if (cVar4 == '\0') {
      *(undefined4 *)(bfMenu + 0xf0) = 3;
      goto LAB_00445fe0;
    }
  }
  *(undefined4 *)(bfMenu + 0xf0) = 0;
LAB_00445fe0:
  local_8f0 = *(int **)(hudManager + 8);
  local_bbc = hudManager;
  local_8ec = local_8f0;
  (**(code **)(*local_8f0 + 0x18))(local_8f0);
  local_8e8 = *(int **)(hudManager + 0xc);
  local_bb8 = hudManager;
  local_8e4 = local_8e8;
  (**(code **)(*local_8e8 + 0x18))(local_8e8);
  local_bb4 = hudManager;
  local_8e0 = *(int **)(hudManager + 0x24);
  local_8dc = local_8e0;
  (**(code **)(*local_8e0 + 0x18))(local_8e0);
  local_b80 = hudManager;
  local_bb0 = *(int *)(hudManager + 0x44);
  *(undefined1 *)(local_bb0 + 10) = 0;
  local_b7c = hudManager;
  local_bac = *(int *)(hudManager + 0x30);
  *(undefined4 *)(local_bac + 0x5c) = 0;
  local_8c8 = *(SpawnInterface **)(hudManager + 0x30);
  local_ba8 = hudManager;
  local_8d8 = local_bb0;
  local_8d4 = local_bb0;
  local_8d0 = local_bac;
  local_8cc = local_bac;
  local_8c4 = local_8c8;
  SpawnInterface::activateSpawnMenu(local_8c8,0);
  return;
}


