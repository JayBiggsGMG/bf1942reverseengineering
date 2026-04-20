/*
 * Program: BF1942_r.exe
 * Function: FUN_0041c3ad
 * Entry: 0041c3ad
 * Naming: address-based
 */


void FUN_0041c3ad(void)

{
  int *piVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined4 ***pppuVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  undefined **ppuVar9;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b0 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_3a8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_328 [4];
  undefined4 **local_324 [5];
  uint local_310;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30c [4];
  undefined4 **local_308 [5];
  uint local_2f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f0 [4];
  undefined4 **local_2ec [5];
  uint local_2d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d4 [4];
  undefined4 **local_2d0 [5];
  uint local_2bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b8 [4];
  undefined4 **local_2b4 [5];
  uint local_2a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_29c [4];
  undefined4 **local_298 [5];
  uint local_284;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_280 [4];
  undefined4 **local_27c [5];
  uint local_268;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_264 [4];
  undefined4 **local_260 [5];
  uint local_24c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_248 [4];
  undefined4 **local_244 [5];
  uint local_230;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_22c [4];
  undefined4 **local_228 [5];
  uint local_214;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_210 [4];
  undefined4 **local_20c [5];
  uint local_1f8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f4 [4];
  undefined4 **local_1f0 [5];
  uint local_1dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d8 [4];
  undefined4 **local_1d4 [5];
  uint local_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1bc [4];
  undefined4 **local_1b8 [5];
  uint local_1a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a0 [4];
  undefined4 **local_19c [5];
  uint local_188;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_184 [4];
  undefined4 **local_180 [5];
  uint local_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_168 [4];
  undefined4 **local_164 [5];
  uint local_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_14c [4];
  undefined4 **local_148 [5];
  uint local_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [4];
  undefined4 **local_12c [5];
  uint local_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [4];
  undefined4 **local_110 [5];
  uint local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [4];
  undefined4 **local_f4 [5];
  uint local_e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [4];
  undefined4 **local_d8 [5];
  uint local_c4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [4];
  undefined4 **local_bc [5];
  uint local_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [4];
  undefined4 **local_a0 [5];
  uint local_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [4];
  undefined4 **local_84 [5];
  uint local_70;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [4];
  undefined4 **local_68 [5];
  uint local_54;
  char local_50 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  undefined4 **local_40 [5];
  uint local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [4];
  undefined4 **local_24 [5];
  uint local_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = *(undefined4 *)(in_ECX + 8);
  if ((DAT_00c06104 != (int *)0x0) &&
     (local_8 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1), local_8 != (int *)0x0)) {
    iVar7 = *(int *)(DAT_00c1c248 + 0x52c);
    if (iVar7 != 0) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_28,&DAT_00af43a8,iVar7);
    }
    else {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_44,"unlimited");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30c,pbVar2);
    if (iVar7 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    iVar7 = *(int *)(DAT_00c1c248 + 0x534);
    if (iVar7 != 0) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_28,&DAT_00af43a8,iVar7);
    }
    else {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_44,"unlimited");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d4,pbVar2);
    if (iVar7 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    iVar7 = *(int *)(DAT_00c1c248 + 0x538);
    if (iVar7 != -1) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_28,&DAT_00af43a8,iVar7);
    }
    else {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         (local_44,"unlimited");
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_29c,pbVar2);
    if (iVar7 != -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    FUN_00601cbf(local_264,&DAT_00af4c0c,*(undefined4 *)(DAT_00c1c248 + 0x53c));
    (**(code **)(*local_8 + 0xe0))();
    uVar3 = FUN_00921ea8();
    FUN_00601cbf(local_22c,&DAT_00af4c0c,uVar3);
    FUN_00601cbf(local_1f4,&DAT_00af4c04,*(undefined4 *)(DAT_00c1c248 + 0x54c),0x25);
    FUN_00601cbf(local_1bc,&DAT_00af4c04,*(undefined4 *)(DAT_00c1c248 + 0x550),0x25);
    FUN_00601cbf(local_184,&DAT_00af4c0c,*(undefined4 *)(DAT_00c1c248 + 0x544));
    FUN_00601cbf(local_14c,&DAT_00af4c04,*(undefined4 *)(DAT_00c1c248 + 0x554),0x25);
    pcVar4 = "yes";
    if (*(char *)(DAT_00c1c248 + 0x5bc) == '\0') {
      pcVar4 = "no";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,pcVar4);
    ppuVar9 = &PTR_LAB_00af4c00;
    ppuVar5 = (undefined **)&DAT_00af4bfc;
    if (*(char *)(DAT_00c1c248 + 0x5be) == '\0') {
      ppuVar5 = &PTR_LAB_00af4c00;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_dc,(char *)ppuVar5);
    FUN_00601cbf(local_a4,&DAT_00af43a8,*(undefined4 *)(DAT_00c1c248 + 0x55c));
    FUN_00601cbf(local_88,&DAT_00af43a8,*(undefined4 *)(DAT_00c1c248 + 0x560));
    FUN_00601cbf(local_1d8,&DAT_00af43a8,*(undefined4 *)(DAT_00c1c248 + 0x5b4));
    ppuVar5 = (undefined **)&DAT_00af4bfc;
    if (*(char *)(DAT_00c1c248 + 0x5bd) == '\0') {
      ppuVar5 = &PTR_LAB_00af4c00;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_280,(char *)ppuVar5);
    ppuVar5 = (undefined **)&DAT_00af4bfc;
    if (*(char *)(DAT_00c1c248 + 0x5a8) == '\0') {
      ppuVar5 = &PTR_LAB_00af4c00;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_6c,(char *)ppuVar5);
    FUN_00601cbf(local_328,&DAT_00af43a8,*(undefined4 *)(DAT_00c1c248 + 0x5ac));
    FUN_00601cbf(local_168,&DAT_00af43a8,*(undefined4 *)(DAT_00c1c248 + 0x5b0));
    uVar3 = FUN_00921ea8(0x25);
    FUN_00601cbf(local_248,&DAT_00af4c04,uVar3);
    uVar3 = FUN_00921ea8(0x25);
    FUN_00601cbf(local_130,&DAT_00af4c04,uVar3);
    FUN_00601cbf(local_2b8,&DAT_00af4c04,*(undefined4 *)(DAT_00c1c248 + 0x5c8),0x25);
    FUN_00601cbf(local_f8,&DAT_00af4c04,*(undefined4 *)(DAT_00c1c248 + 0x5cc),0x25);
    pcVar4 = "forgive";
    if (*(char *)(DAT_00c1c248 + 0x70d) == '\0') {
      pcVar4 = "punish";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_210,pcVar4);
    if (*(char *)(DAT_00c1c248 + 0x70c) != '\0') {
      ppuVar9 = (undefined **)&DAT_00af4bfc;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_c0,(char *)ppuVar9);
    FUN_00602ec2();
    uVar3 = FUN_00602e74();
    FUN_00601cbf(local_2f0,&DAT_00af43a8,uVar3);
    if (local_2f4 < 0x10) {
      local_308[0] = local_308;
    }
    FUN_004bf3dc(4,"time_limit",local_308[0]);
    if ((*(int *)(DAT_00c1c248 + 0x528) == 1) || (*(int *)(DAT_00c1c248 + 0x528) == 3)) {
      if (local_2bc < 0x10) {
        local_2d0[0] = local_2d0;
      }
      FUN_004bf3dc(4,"score_limit",local_2d0[0]);
    }
    if (local_284 < 0x10) {
      local_298[0] = local_298;
    }
    FUN_004bf3dc(4,"number_of_rounds",local_298[0]);
    if (local_24c < 0x10) {
      local_260[0] = local_260;
    }
    FUN_004bf3dc(4,"spawn_wave_time",local_260[0]);
    if (local_214 < 0x10) {
      local_228[0] = local_228;
    }
    FUN_004bf3dc(4,"spawn_delay",local_228[0]);
    if (local_1dc < 0x10) {
      local_1f0[0] = local_1f0;
    }
    FUN_004bf3dc(4,"soldier_friendly_fire",local_1f0[0]);
    if (local_1a4 < 0x10) {
      local_1b8[0] = local_1b8;
    }
    FUN_004bf3dc(4,"vehicle_friendly_fire",local_1b8[0]);
    if (local_16c < 0x10) {
      local_180[0] = local_180;
    }
    FUN_004bf3dc(4,"game_start_delay",local_180[0]);
    if ((*(int *)(DAT_00c1c248 + 0x528) == 2) || (*(int *)(DAT_00c1c248 + 0x528) == 4)) {
      if (local_134 < 0x10) {
        local_148[0] = local_148;
      }
      FUN_004bf3dc(4,"ticket_ratio",local_148[0]);
    }
    if (local_fc < 0x10) {
      local_110[0] = local_110;
    }
    FUN_004bf3dc(4,"allow_nose_cam",local_110[0]);
    if (local_c4 < 0x10) {
      local_d8[0] = local_d8;
    }
    FUN_004bf3dc(4,"external_view",local_d8[0]);
    if (local_8c < 0x10) {
      local_a0[0] = local_a0;
    }
    FUN_004bf3dc(4,"allied_team_ratio",local_a0[0]);
    if (local_70 < 0x10) {
      local_84[0] = local_84;
    }
    FUN_004bf3dc(4,"axis_team_ratio",local_84[0]);
    if (local_1c0 < 0x10) {
      local_1d4[0] = local_1d4;
    }
    FUN_004bf3dc(4,"bandwidth_choke_limit",local_1d4[0]);
    if (local_268 < 0x10) {
      local_27c[0] = local_27c;
    }
    FUN_004bf3dc(4,"free_camera",local_27c[0]);
    if (local_54 < 0x10) {
      local_68[0] = local_68;
    }
    FUN_004bf3dc(4,"auto_balance_teams",local_68[0]);
    if (local_310 < 0x10) {
      local_324[0] = local_324;
    }
    FUN_004bf3dc(4,"name_tag_distance",local_324[0]);
    if (local_150 < 0x10) {
      local_164[0] = local_164;
    }
    FUN_004bf3dc(4,"name_tag_distance_scope",local_164[0]);
    if (local_230 < 0x10) {
      local_244[0] = local_244;
    }
    FUN_004bf3dc(4,"kickback",local_244[0]);
    if (local_118 < 0x10) {
      local_12c[0] = local_12c;
    }
    FUN_004bf3dc(4,"kickback_on_splash",local_12c[0]);
    if (local_2a0 < 0x10) {
      local_2b4[0] = local_2b4;
    }
    FUN_004bf3dc(4,"soldier_friendly_fire_on_splash",local_2b4[0]);
    if (local_e0 < 0x10) {
      local_f4[0] = local_f4;
    }
    FUN_004bf3dc(4,"vehicle_friendly_fire_on_splash",local_f4[0]);
    if (local_1f8 < 0x10) {
      local_20c[0] = local_20c;
    }
    FUN_004bf3dc(4,"tk_mode",local_20c[0]);
    if (local_a8 < 0x10) {
      local_bc[0] = local_bc;
    }
    FUN_004bf3dc(4,"hit_indicator",local_bc[0]);
    if (local_2d8 < 0x10) {
      local_2ec[0] = local_2ec;
    }
    FUN_004bf3dc(4,&DAT_00af49d4,local_2ec[0]);
    if (*(int *)(DAT_00c1c248 + 0x528) == 4) {
      FUN_00601cbf(local_28,&DAT_00af4c04,*(undefined4 *)(DAT_00c1c248 + 0x564),0x25);
      FUN_00601cbf(local_44,&DAT_00af4c04,*(undefined4 *)(DAT_00c1c248 + 0x568),0x25);
      pppuVar6 = (undefined4 ***)local_24[0];
      if (local_10 < 0x10) {
        pppuVar6 = local_24;
      }
      FUN_004bf3dc(4,"bot_skill",pppuVar6);
      if (local_2c < 0x10) {
        local_40[0] = local_40;
      }
      FUN_004bf3dc(4,"cpu_given_to_ai",local_40[0]);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3b0,3);
    iVar7 = thunk_FUN_0047335b();
    piVar1 = *(int **)(iVar7 + 4);
    piVar8 = (int *)*piVar1;
    local_8 = piVar8;
    if (piVar8 != piVar1) {
      while( true ) {
        std::operator<<(local_3a8,
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(piVar8 + 3));
        thunk_FUN_0041bb6b();
        piVar8 = local_8;
        if (local_8 == piVar1) break;
        std::operator<<(local_3a8,", ");
      }
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_3b0);
    if (local_10 < 0x10) {
      local_24[0] = local_24;
    }
    FUN_004bf3dc(4,"active_mods",local_24[0]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_3b0);
    uVar3 = thunk_FUN_0047fd50();
    sprintf(local_50,"%d",uVar3);
    FUN_004bf3dc(4,"content_check",local_50);
    sprintf(local_50,"%d",(uint)(*(char *)(DAT_00c1c248 + 0x726) != '\0'));
    thunk_FUN_0047e11c(local_1a0);
    if (local_188 < 0x10) {
      local_19c[0] = local_19c;
    }
    FUN_004bf3dc(4,"unpure_mods",local_19c[0]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_210);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_248);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_168);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_328);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_280);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_14c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_184);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_22c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_264);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_29c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30c);
  }
  return;
}


