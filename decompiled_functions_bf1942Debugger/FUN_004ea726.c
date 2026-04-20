/*
 * Program: BF1942_r.exe
 * Function: FUN_004ea726
 * Entry: 004ea726
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_004ea726(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int *piVar11;
  int *piVar12;
  ushort *puVar13;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar14;
  int iVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar16;
  int *in_ECX;
  uint uVar17;
  undefined4 *puVar18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c90 [16];
  undefined4 uStack_2c80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c74 [8];
  undefined4 uStack_2c6c;
  ushort uVar19;
  uchar uVar20;
  char *pcVar21;
  char *pcVar22;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1068 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_104c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1030 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1014 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ff8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_fdc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fa4 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_f88 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_f6c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_f50 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_f34 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_f18 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_efc [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_ee0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec4 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_ea8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_e8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e70 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_e54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_e1c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e00 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_de4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_dac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d20 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d04 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_ce8 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_ccc [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_cb0 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_c94 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_c78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c08 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bd0 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_bb4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b98 [28];
  undefined **local_b7c;
  undefined4 local_b74;
  undefined4 local_b27;
  uint local_b23;
  uint local_b1f;
  undefined4 local_b1b;
  undefined **local_af0;
  undefined4 local_ae8;
  undefined4 local_a9b;
  uint local_a97;
  uint local_a93;
  undefined4 local_a8f;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a2c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a10 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_984 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_968 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_930 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_914 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_888 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_86c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_850 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_834 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_818 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_770 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_754 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_738 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_71c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_700 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_690 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_674 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_658 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_63c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_620 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_604 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_594 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_578 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_55c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_540 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_524 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_508 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_498 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_47c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_460 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_444 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_428 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_39c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_380 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_364 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_348 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_32c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_310 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_284 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_268 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_230 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_214 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_188 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  undefined **local_c4;
  char local_b4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  undefined **local_70;
  undefined4 local_68;
  undefined1 local_64;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_60 [28];
  int *local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  undefined **local_14;
  undefined4 *local_10;
  int *local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  piVar11 = param_1;
  local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x4ea735
  ;
  (**(code **)(*param_1 + 8))();
  iVar6 = (**(code **)*param_1)();
  if (0x1a < iVar6) {
    if (iVar6 < 0x32) {
      if (iVar6 == 0x31) {
        (**(code **)(*DAT_00c285dc + 0x18))();
        local_c = (int *)thunk_FUN_004204e0();
        if (local_c == (int *)0x0) {
          return 1;
        }
        param_1 = (int *)0x0;
        do {
          if (9 < (int)param_1) {
            return 1;
          }
          thunk_FUN_00423cb5();
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 <= (int)(uint)*(byte *)(piVar11 + 3));
        return 1;
      }
      if (iVar6 < 0x28) {
        if (iVar6 == 0x27) {
          if ((char)param_1[3] == '\0') {
            (**(code **)(*DAT_00c285dc + 0x20))();
            iVar6 = thunk_FUN_004204e0();
            if (iVar6 == 0) {
              return 1;
            }
            if (*(int *)(iVar6 + 0x98) == 0) {
              return 1;
            }
            iVar6 = (**(code **)(**(int **)(*(int *)(iVar6 + 0x98) + 0x4c) + 0xc))();
            if (iVar6 != 0x9493) {
              return 1;
            }
            FUN_0056a49a();
            return 1;
          }
          if ((char)param_1[3] != '\x01') {
            return 1;
          }
          (**(code **)(*DAT_00c285dc + 0x20))();
          iVar6 = thunk_FUN_004204e0();
          if (iVar6 == 0) {
            return 1;
          }
          *(undefined4 *)(iVar6 + 0x1cc) = 0x3f800000;
          return 1;
        }
        if (iVar6 == 0x1b) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_60,(char *)(param_1 + 3));
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (*(int *)(DAT_00d07898 + 0x1c) + 0x28),
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_60);
          pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    local_60;
        }
        else {
          if (iVar6 == 0x1e) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4b4,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_47c,"BFMultiPlayer\\GameClient.cpp");
            iVar6 = FUN_006018db();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                            "GEFlagHolder");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_47c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4b4)
            ;
            iVar6 = FUN_004e8c44();
            if (iVar6 == 0) {
              return 1;
            }
LAB_004eca41:
            FUN_007b89ec();
            return 1;
          }
          if (iVar6 != 0x23) {
            if (iVar6 == 0x24) {
              if (((char)param_1[3] == '\x03') && (in_ECX[0x16] == 2)) {
                FUN_00780698();
              }
              if ((char)param_1[3] == '\x05') {
                *(undefined1 *)(in_ECX + 0x92) = 1;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_39c,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_364,"BFMultiPlayer\\GameClient.cpp");
                iVar6 = FUN_006018db();
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40)
                                ,"Server is restarting");
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_364);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_39c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a8,(char *)((int)param_1 + 0x13));
                iVar6 = *in_ECX;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_d74,(char *)((int)param_1 + 0xd));
                (**(code **)(iVar6 + 0x11c))();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_d74);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_3d4,(char *)((int)param_1 + 0x13));
                thunk_FUN_004732a9();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_3d4);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_a8);
              }
              in_ECX[0x16] = (uint)*(byte *)(param_1 + 3);
              return 1;
            }
            goto switchD_004ea769_caseD_f;
          }
          piVar11 = (int *)FUN_004e8c44();
          if (piVar11 == (int *)0x0) {
            return 1;
          }
          (**(code **)(*DAT_00c54380 + 0x24))();
          piVar12 = (int *)thunk_FUN_004274c6();
          if (piVar12 != (int *)0x0) {
            iVar6 = *piVar12;
            (**(code **)(*piVar11 + 0x38))();
            (**(code **)(iVar6 + 0xc))();
            return 1;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_444,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40c,"BFMultiPlayer\\GameClient.cpp");
          iVar6 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "Handle Pickup Failed");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40c);
          pbVar16 = local_444;
        }
      }
      else {
        if (iVar6 == 0x28) {
          FUN_0051cbce();
          return 1;
        }
        if (iVar6 == 0x29) {
          (**(code **)(*in_ECX + 0x114))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_674,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_63c,"BFMultiPlayer\\GameClient.cpp");
          iVar6 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "TIMEERSYNC EVENT --- does not sync anymore");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_63c);
          pbVar16 = local_674;
        }
        else {
          if (iVar6 != 0x2a) {
            if (iVar6 == 0x30) {
              (**(code **)(*DAT_00c285dc + 0x18))();
              local_c = (int *)thunk_FUN_004204e0();
              if (local_c == (int *)0x0) {
                return 1;
              }
              param_1 = (int *)0x0;
              do {
                if (9 < (int)param_1) {
                  return 1;
                }
                thunk_FUN_00423c49();
                param_1 = (int *)((int)param_1 + 1);
              } while ((int)param_1 <= (int)(uint)*(byte *)(piVar11 + 3));
              return 1;
            }
            goto switchD_004ea769_caseD_f;
          }
          piVar11 = (int *)FUN_004e8c44();
          if (piVar11 == (int *)0x0) {
            return 1;
          }
          iVar6 = param_1[3];
          local_18 = piVar11;
          if ((iVar6 == 0) || (iVar6 == 2)) goto LAB_004eca41;
          if (iVar6 != 3) {
            if (iVar6 < 4) {
              return 1;
            }
            if (iVar6 < 6) {
              if ((piVar11[0x26] != 0) &&
                 (iVar6 = (**(code **)(**(int **)(piVar11[0x26] + 0x4c) + 0xc))(), iVar6 == 0x9493))
              {
                (**(code **)(*(int *)piVar11[0x26] + 0xfc))();
              }
              if (param_1[3] == 4) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_524,"DEATH");
                FUN_0060237b();
                (**(code **)(*piVar11 + 0x18))();
                puVar13 = (ushort *)thunk_FUN_00496f2d();
                pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)std::operator+(local_de4,puVar13);
                std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                *)local_40,pbVar14);
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          (local_de4);
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          (local_f34);
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          (local_e1c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_524);
                thunk_FUN_00496e91();
                FUN_005205ec();
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)&stack0xffffd3a0,
                           (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)local_40);
                FUN_0077fa6d();
                piVar12 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
                if (piVar11 == piVar12) {
                  std::
                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ::
                  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                              *)&stack0xffffd3a8,
                             (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                              *)local_40);
                  FUN_0077f381();
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)local_60);
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)local_40);
              }
              *(undefined1 *)((int)piVar11 + 0xa9) = 0;
              if (piVar11 != (int *)in_ECX[0x5c]) {
                return 1;
              }
              FUN_007a2ec1();
              return 1;
            }
            if (iVar6 != 6) {
              if (iVar6 != 7) {
                return 1;
              }
              *(undefined1 *)((int)piVar11 + 0xa9) = 1;
              return 1;
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4ec,"TEAM_KILL");
            FUN_0060237b();
            (**(code **)(*piVar11 + 0x18))();
            puVar13 = (ushort *)thunk_FUN_00496f2d();
            pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)std::operator+(local_efc,puVar13);
            std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)local_40,pbVar14);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_efc);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_dac);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_1014);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ec)
            ;
            thunk_FUN_00496e91();
            FUN_005205ec();
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)&stack0xffffd3a0,
                       (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_40);
            FUN_0077fa6d();
            iVar6 = FUN_004e8c44();
            if ((iVar6 != 0) && (iVar15 = (**(code **)(*DAT_00c285dc + 0x20))(), iVar6 == iVar15)) {
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)&stack0xffffd3a8,
                         (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)local_40);
              FUN_0077f381();
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_60);
            goto LAB_004ec5c8;
          }
          local_1c = (int *)FUN_004e8c44();
          if (local_1c == (int *)0x0) {
            return 1;
          }
          *(undefined1 *)((int)local_1c + 0xa9) = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_8c,"DEFAULT_KILL_TEXT");
          piVar11 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
          if (piVar11 != (int *)0x0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_594,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_55c,"BFMultiPlayer\\GameClient.cpp");
            local_c = (int *)FUN_006018db();
            pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(**(code **)(*piVar11 + 0x14))();
            pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (local_c + 0x10),"Killed by: ");
            std::operator<<(pbVar10,pbVar16);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_55c)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_594)
            ;
            pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(**(code **)(*piVar11 + 0x14))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=(local_8c,pbVar16);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_604,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_5cc,"BFMultiPlayer\\GameClient.cpp");
          iVar6 = FUN_006018db();
          pbVar16 = local_8c;
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar6 + 0x40),"Weapon: ");
          std::operator<<(pbVar10,pbVar16);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5cc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_604);
          piVar11 = local_1c;
          (**(code **)(*local_1c + 0x18))();
          thunk_FUN_00496f2d();
          FUN_0060237b();
          (**(code **)(*local_18 + 0x18))();
          puVar13 = (ushort *)thunk_FUN_00496f2d();
          pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)std::operator+(local_f6c,puVar13);
          puVar13 = (ushort *)std::operator+(local_e54,pbVar14);
          pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)std::operator+(local_fdc,puVar13);
          std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)local_40,pbVar14);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_fdc);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_e54);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_f6c);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_c94);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_cb0);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_ce8);
          thunk_FUN_00496e91();
          FUN_005205ec();
          uStack_2c6c = 0x4ec9bf;
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0xffffd39c,
                     (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)local_40);
          FUN_0077fa6d();
          piVar12 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
          if (piVar11 == piVar12) {
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)&stack0xffffd3a8,
                       (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_40);
            FUN_0077f381();
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_60);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)local_40);
          pbVar16 = local_8c;
        }
      }
      goto LAB_004eca08;
    }
    if (iVar6 < 0x3a) {
      if (iVar6 == 0x39) {
        piVar11 = (int *)FUN_004e8c44();
        if (piVar11 == (int *)0x0) {
          return 1;
        }
        thunk_FUN_004211fa();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_984,"JOINED_THE");
        FUN_0060237b();
        (**(code **)(*piVar11 + 0x18))();
        puVar13 = (ushort *)thunk_FUN_00496f2d();
        pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)std::operator+(local_ee0,puVar13);
        puVar13 = (ushort *)std::operator+(local_ea8,pbVar14);
        std::operator+((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_40,puVar13);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_ea8);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_ee0);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_f18);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_f50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_984);
        if (piVar11[0x2b] == 2) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_9bc,"ALLIED_TEAM");
          pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator+=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_40,pbVar14);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_f88);
          pbVar16 = local_9bc;
LAB_004ed41d:
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar16);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)&stack0xffffd3a4,
                     (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)local_40);
          FUN_0077f973();
        }
        else if (piVar11[0x2b] == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_9f4,"AXIS_TEAM");
          pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)FUN_0060237b();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator+=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)local_40,pbVar14);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (local_bb4);
          pbVar16 = local_9f4;
          goto LAB_004ed41d;
        }
LAB_004ec5c8:
        pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)local_40;
        goto LAB_004ec5cb;
      }
      if (iVar6 == 0x32) {
        (**(code **)(*DAT_00c285dc + 0x18))();
        local_c = (int *)thunk_FUN_004204e0();
        if (local_c == (int *)0x0) {
          return 1;
        }
        param_1 = (int *)0x0;
        do {
          if (9 < (int)param_1) {
            return 1;
          }
          thunk_FUN_00423d21();
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 <= (int)(uint)*(byte *)(piVar11 + 3));
        return 1;
      }
      if (iVar6 == 0x34) {
        piVar11 = (int *)(**(code **)(*DAT_00c285d0 + 8))();
        if (piVar11 != (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_8a4,"BFMultiPlayer\\GameClient.cpp");
          iVar6 = FUN_006018db();
          uVar17 = (uint)*(ushort *)(param_1 + 3);
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar6 + 0x40),"adding networkable for spawnManager with id ");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar17);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8a4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
          (**(code **)(*piVar11 + 0xc))();
          (**(code **)(*DAT_00c54380 + 0x18))();
        }
        piVar11 = (int *)(**(code **)(*DAT_00c24f28 + 8))();
        if (piVar11 != (int *)0x0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94c,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_914,"BFMultiPlayer\\GameClient.cpp");
          iVar6 = FUN_006018db();
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "adding networkable for scoreManager");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_914);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94c);
          (**(code **)(*piVar11 + 0xc))();
          (**(code **)(*DAT_00c54380 + 0x18))();
        }
        local_c = (int *)0x0;
        local_14 = &PTR_LAB_00b35e9c;
        goto LAB_004ebb92;
      }
      if (iVar6 == 0x36) {
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_d90,(char *)(param_1 + 3));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x74),pbVar16);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d90);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00c1c248 + 0x23c),
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x74));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_754,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_71c,"BFMultiPlayer\\GameClient.cpp");
        iVar6 = FUN_006018db();
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (in_ECX + 0x7b);
        pcVar22 = "/";
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x74);
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"Setting levelInfo ");
        pbVar10 = std::operator<<(pbVar10,pbVar9);
        pbVar10 = std::operator<<(pbVar10,pcVar22);
        std::operator<<(pbVar10,pbVar16);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_71c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_754);
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_dc8,(char *)(param_1 + 0x13));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x7b),pbVar16);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78c,"BFMultiPlayer\\GameClient.cpp");
        iVar6 = FUN_006018db();
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (in_ECX + 0x7b);
        pcVar22 = "/";
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x74);
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"Setting levelInfo ");
        pbVar10 = std::operator<<(pbVar10,pbVar9);
        pbVar10 = std::operator<<(pbVar10,pcVar22);
        std::operator<<(pbVar10,pbVar16);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c4);
        bVar4 = false;
        pcVar22 = (char *)std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(in_ECX + 0x74),(uint)local_e00,0);
        std::operator+(local_40,pcVar22);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e00);
        iVar6 = thunk_FUN_00471efb();
        local_8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   (iVar6 + 4);
        while (iVar6 = thunk_FUN_00471efb(),
              local_8 !=
              *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
               (iVar6 + 8)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_8c,local_8);
          pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    std::operator+(local_e38,(char *)local_8c);
          std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)local_60,pbVar16);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e38);
          cVar5 = (**(code **)(*DAT_00c4d2a0 + 0x10))();
          if (cVar5 != '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_a8,"bf1942");
            thunk_FUN_00491e71();
            bVar4 = true;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_60);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
            break;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
          local_8 = local_8 + 0x1c;
        }
        if ((char)in_ECX[0x99] == '\0') {
          if (bVar4) {
            *(char *)(in_ECX + 0x1d) = (char)param_1[0x24];
            in_ECX[0x22] = (int)(float)*(byte *)((int)param_1 + 0x91);
            in_ECX[0x23] = (int)(float)*(ushort *)((int)param_1 + 0x92);
            thunk_FUN_00475bdd();
            in_ECX[0x3d] = (uint)*(ushort *)((int)param_1 + 0x95);
            in_ECX[0x3e] = (uint)*(ushort *)((int)param_1 + 0x95);
            in_ECX[0x3f] = (uint)*(byte *)((int)param_1 + 0x99);
            (**(code **)(*in_ECX + 0x80))();
            *(int *)(DAT_00c1c248 + 0x3ac) = param_1[0x23];
            in_ECX[0x45] = *(int *)((int)param_1 + 0x9a);
            uStack_2c80 = 0x4ecfd6;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffd388,
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x74));
            uStack_2c80 = 0x4ecfdf;
            FUN_0078bd14();
            FUN_0078b31f();
            (**(code **)(*in_ECX + 0x10))();
            thunk_FUN_0042a017();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_86c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_834,"BFMultiPlayer\\GameClient.cpp");
            iVar6 = FUN_006018db();
            pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)FUN_00601cbf();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                            pbVar16);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e70)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_834)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_86c)
            ;
            FUN_00507b81();
            FUN_0051ac35();
            local_c4 = &PTR_LAB_00b33f70;
            thunk_FUN_0047679c();
          }
          else {
            (**(code **)(in_ECX[0x51] + 0x24))();
          }
        }
        goto LAB_004ecf0a;
      }
      if (iVar6 == 0x37) {
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x82);
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_d20,(char *)(param_1 + 3));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (pbVar9,pbVar16);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6e4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_6ac,"BFMultiPlayer\\GameClient.cpp");
        iVar6 = FUN_006018db();
        pbVar16 = pbVar9;
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"Setting sessionId ");
        std::operator<<(pbVar10,pbVar16);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6e4);
        std::operator+(local_d58,(char *)pbVar9);
        thunk_FUN_00475c03();
        pbVar16 = local_d58;
        goto LAB_004eca08;
      }
    }
    else {
      if (iVar6 == 0x3a) {
        (**(code **)(*DAT_00c285dc + 0x18))();
        iVar6 = thunk_FUN_004204e0();
        if (iVar6 == 0) {
          return 1;
        }
        if (*(char *)((int)param_1 + 0xe) != '\0') {
          FUN_007a8868();
          return 1;
        }
        FUN_007a7c85();
        return 1;
      }
      if (iVar6 == 0x3b) {
        iVar6 = (**(code **)(*DAT_00c285d4 + 0xa4))();
        FUN_004e99a1();
        if (local_c == *(int **)(iVar6 + 4)) {
          return 1;
        }
        FUN_005be1b1();
        return 1;
      }
      if (iVar6 == 0x3c) {
        if (DAT_00c1de90 == (int *)0x0) {
          return 1;
        }
        FUN_007832c2();
        return 1;
      }
    }
switchD_004ea769_caseD_f:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_fc,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00601cbf();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar16);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bec);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
    pbVar16 = local_134;
    goto LAB_004eca08;
  }
  if (iVar6 == 0x1a) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,(char *)((int)param_1 + 0x1d));
    FUN_00601de9();
    FUN_004ea6d3();
    if (local_10 == (undefined4 *)0x0) {
      puVar18 = (undefined4 *)0x0;
    }
    else {
      puVar18 = (undefined4 *)*local_10;
    }
    if (puVar18 != local_10) {
      do {
        pbVar16 = local_40;
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601e66();
        bVar4 = std::operator==(pbVar9,pbVar16);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d3c);
        if (bVar4) {
          thunk_FUN_0048a981();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffd3a8,(char *)((int)param_1 + 0x1d));
          thunk_FUN_0047a9d5();
          thunk_FUN_00417eca();
          iVar6 = FUN_00601cf4();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fa4);
          if ((iVar6 != 0) && (cVar5 = thunk_FUN_00492f00(), cVar5 == '\0')) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0xb5));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(in_ECX + 0x8b));
            FUN_00601cbf();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffd3a8,local_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_2c74,local_a8);
            thunk_FUN_0048ca01();
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          goto LAB_004ecf0a;
        }
        puVar18 = (undefined4 *)*puVar18;
      } while (puVar18 != local_10);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_32c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2f4,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    pcVar22 = "\' not installed";
    pbVar16 = local_40;
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "dep: disconnecting, mod \'");
    pbVar10 = std::operator<<(pbVar10,pbVar16);
    std::operator<<(pbVar10,pcVar22);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_32c);
    *(undefined1 *)(in_ECX + 0x99) = 1;
    in_ECX[0xac] = 0xb;
    thunk_FUN_0048a981();
LAB_004ecf0a:
    pbVar16 = local_40;
    goto LAB_004eca08;
  }
  switch(iVar6) {
  case 3:
    if (1 < param_1[3] - *(int *)(in_ECX[0x56] + 0x160)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2bc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_284,"BFMultiPlayer\\GameClient.cpp");
      iVar6 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Debug Number out of range!!!!!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_284);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2bc);
    }
    *(int *)(in_ECX[0x56] + 0x160) = param_1[3];
    break;
  case 4:
    *(char *)(in_ECX + 0x73) = (char)param_1[3];
    FUN_004d4ae8();
    in_ECX[0x71] = -1;
    in_ECX[0x72] = 0;
    break;
  case 5:
    piVar12 = (int *)((int)param_1 + 0x12);
    param_1 = (int *)0x0;
    if (0 < *piVar12) {
      local_14 = (undefined **)0x0;
      local_10 = (undefined4 *)0x0;
      local_c = (int *)0x0;
      local_24 = 0;
      local_20 = 0;
      local_1c = (int *)0x0;
      do {
        cVar5 = FUN_004ea36d();
        if (cVar5 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8dc,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_7fc,"BFMultiPlayer\\GameClient.cpp");
          iVar15 = FUN_006018db();
          uVar19 = *(ushort *)(piVar11 + 4);
          pcVar21 = " index ";
          pcVar22 = " obj id";
          uVar17 = piVar11[3];
          iVar6 = (int)param_1;
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar15 + 0x40),
                                    "Failed to create requested multispawnedobject templ id");
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,uVar17);
          pbVar10 = std::operator<<(pbVar10,pcVar22);
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,uVar19);
          pbVar10 = std::operator<<(pbVar10,pcVar21);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7fc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8dc);
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < *(int *)((int)piVar11 + 0x12));
    }
    break;
  case 6:
    cVar5 = FUN_004e7c5c();
    if (cVar5 != '\0') {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c0,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00601cbf();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar16);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b98);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c0);
    pbVar16 = local_188;
    goto LAB_004eca08;
  case 7:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_118,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    uVar19 = *(ushort *)(param_1 + 4);
    pcVar22 = " id=";
    uVar17 = param_1[3];
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "GECreateObject templid=");
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar17);
    pbVar10 = std::operator<<(pbVar10,pcVar22);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar19);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a2c);
    cVar5 = FUN_004ea36d();
    if (cVar5 != '\0') {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a64,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_150,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    uVar19 = *(ushort *)(param_1 + 4);
    pcVar22 = " obj id ";
    uVar17 = param_1[3];
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "Failed to create requested object templ id");
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar17);
    pbVar10 = std::operator<<(pbVar10,pcVar22);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar19);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_150);
    pbVar16 = local_a64;
    goto LAB_004eca08;
  case 8:
    if (*(char *)((int)param_1 + 0xe) == '\0') {
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                ((int)param_1 + 0xf);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1f8,(char *)local_8);
      piVar12 = (int *)(**(code **)(*in_ECX + 0x164))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f8);
      if (piVar12 != (int *)0x0) {
        in_ECX[0x5c] = (int)piVar12;
        piVar12[0x31] = 0;
        FUN_004f5cab();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_658,"BFMultiPlayer\\GameClient.cpp");
        local_1c = (int *)FUN_006018db();
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)local_1c + 0x40)
                        ,pbVar16);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bd0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_658);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_968,"BFMultiPlayer\\GameClient.cpp");
        local_1c = (int *)FUN_006018db();
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)local_1c + 0x40)
                        ,pbVar16);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_968);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a0);
        local_64 = *(undefined1 *)((int)param_1 + 0x2f);
        local_68 = 0;
        local_70 = &PTR_LAB_00b35c80;
        FUN_0051ac35();
        *(undefined1 *)(in_ECX[0x56] + 8) = 1;
        (**(code **)(*piVar12 + 0x4c))();
        local_1c = (int *)(**(code **)(*DAT_00c285dc + 0x2c))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_690,"BFMultiPlayer\\GameClient.cpp");
        iVar6 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                        "Listing players");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_690);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d8);
        piVar1 = (int *)local_1c[1];
        if (piVar1 == (int *)0x0) {
          local_18 = (int *)0x0;
        }
        else {
          local_18 = (int *)*piVar1;
        }
        if (local_18 != piVar1) {
          do {
            local_44 = (int *)local_18[2];
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_310,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_888,"BFMultiPlayer\\GameClient.cpp");
            local_c = (int *)FUN_006018db();
            uVar3 = (**(code **)(*local_44 + 0x58))();
            pcVar21 = " ai ";
            uVar2 = (**(code **)(*local_44 + 0x50))();
            pcVar22 = " remote ";
            pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(**(code **)(*local_44 + 0x18))();
            pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (local_c + 0x10),"Player : ");
            pbVar10 = std::operator<<(pbVar10,pbVar16);
            pbVar10 = std::operator<<(pbVar10,pcVar22);
            pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar10,(bool)uVar2);
            pbVar10 = std::operator<<(pbVar10,pcVar21);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,(bool)uVar3)
            ;
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_888)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_310)
            ;
            local_18 = (int *)*local_18;
          } while (local_18 != (int *)local_1c[1]);
        }
        (**(code **)(*DAT_00c285dc + 0x28))();
        local_70 = &PTR_LAB_00b33f70;
        param_1 = piVar12;
LAB_004eb1a3:
        thunk_FUN_004a9a69();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3f0,(char *)local_8);
        (**(code **)(*param_1 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3f0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_428,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_738,"BFMultiPlayer\\GameClient.cpp");
        local_c = (int *)FUN_006018db();
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (**(code **)(*param_1 + 0x18))();
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  ((int)local_c + 0x40),"Setting team for player ");
        std::operator<<(pbVar10,pbVar16);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_738);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_428);
        thunk_FUN_004211fa();
        param_1[0x31] = 0;
        iVar6 = (**(code **)(*DAT_00c54380 + 0x24))();
        if (iVar6 != 0) {
          thunk_FUN_004212dd();
        }
        FUN_00521b7d();
        FUN_00521b7d();
        if (((*(char *)((int)piVar11 + 0xe) != '\0') && (*(short *)((int)piVar11 + 0x36) != 0)) &&
           ((param_1[0x26] != 0 &&
            (iVar6 = (**(code **)(**(int **)(param_1[0x26] + 0x4c) + 0xc))(), iVar6 == 0x9493)))) {
          (**(code **)(*DAT_00c54380 + 0x24))();
          piVar12 = (int *)thunk_FUN_004274c6();
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 0xc))();
            param_1[0x2c] = (uint)*(ushort *)((int)piVar11 + 0x36);
          }
        }
        iVar6 = *DAT_00c54380;
        (**(code **)(*param_1 + 8))();
        (**(code **)(iVar6 + 0x18))();
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_230,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_850,"BFMultiPlayer\\GameClient.cpp");
      iVar6 = FUN_006018db();
      pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00601cbf();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar16);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c5c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_850);
      pbVar16 = local_230;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_348,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c8,"BFMultiPlayer\\GameClient.cpp");
      iVar6 = FUN_006018db();
      local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                ((int)param_1 + 0xf);
      pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00601cbf();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar16);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c08);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_348);
      FUN_00601cbf();
      FUN_005205ec();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ff8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_a48,(char *)local_8);
      piVar12 = (int *)(**(code **)(*DAT_00c285dc + 0x48))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a48);
      if (piVar12 != (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3b8,"BFMultiPlayer\\GameClient.cpp");
        local_c = (int *)FUN_006018db();
        (**(code **)(*piVar12 + 0x44))();
        pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)((int)local_c + 0x40),
                        pbVar16);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3b8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c0);
        (**(code **)(*piVar12 + 0x4c))();
        (**(code **)(*piVar12 + 0x54))();
        local_10 = (undefined4 *)CONCAT31(local_10._1_3_,*(undefined1 *)((int)param_1 + 0x2f));
        local_c = piVar12;
        FUN_004e990e();
        param_1 = piVar12;
        goto LAB_004eb1a3;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_700,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_380,"BFMultiPlayer\\GameClient.cpp");
      iVar6 = FUN_006018db();
      uVar20 = *(uchar *)((int)param_1 + 0x2f);
      pcVar22 = " id ";
      pbVar16 = local_8;
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40)
                                ,"Failed to create remote player ");
      pbVar10 = std::operator<<(pbVar10,(char *)pbVar16);
      pbVar10 = std::operator<<(pbVar10,pcVar22);
      std::operator<<(pbVar10,uVar20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_380);
      pbVar16 = local_700;
    }
    goto LAB_004eca08;
  case 9:
    iVar6 = FUN_004e8c44();
    if (iVar6 == in_ECX[0x5c]) {
      in_ECX[0x9b] = -0x40800000;
    }
    goto LAB_004eb46d;
  case 10:
    piVar11 = (int *)FUN_004e8c44();
    if ((((piVar11 != (int *)0x0) && (piVar12 = (int *)in_ECX[0x5c], piVar11 != piVar12)) &&
        (piVar12 != (int *)0x0)) &&
       (iVar6 = (**(code **)(*piVar12 + 0x38))(),
       *(uint *)(iVar6 + 0x48) == (uint)*(ushort *)((int)param_1 + 0xd))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_9a0,"ENTERED_YOUR_VEHICLE");
      FUN_0060237b();
      (**(code **)(*piVar11 + 0x18))();
      puVar13 = (ushort *)thunk_FUN_00496f2d();
      pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)std::operator+(local_1030,puVar13);
      std::operator+(local_60,pbVar14);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_1030);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_c78);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_1068);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9a0);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0xffffd3a4,local_60);
      FUN_0077f973();
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (local_60);
    }
LAB_004eb46d:
    FUN_00521b7d();
    break;
  case 0xb:
    piVar11 = (int *)FUN_004e8c44();
    if (piVar11 == (int *)0x0) {
      return 1;
    }
    iVar6 = (**(code **)(*piVar11 + 0x38))();
    iVar6 = *(int *)(iVar6 + 0x48);
    (**(code **)(*piVar11 + 0x38))();
    FUN_00522965();
    piVar12 = (int *)in_ECX[0x5c];
    if (piVar11 == piVar12) {
      return 1;
    }
    if (piVar12 == (int *)0x0) {
      return 1;
    }
    iVar15 = (**(code **)(*piVar12 + 0x38))();
    if (*(int *)(iVar15 + 0x48) != iVar6) {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_460,"LEFT_YOUR_VEHICLE");
    FUN_0060237b();
    (**(code **)(*piVar11 + 0x18))();
    puVar13 = (ushort *)thunk_FUN_00496f2d();
    pbVar14 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)std::operator+(local_e8c,puVar13);
    std::operator+(local_60,pbVar14);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_e8c);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_ccc);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (local_104c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_460);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                *)&stack0xffffd3a4,local_60);
    FUN_0077f973();
    pbVar14 = local_60;
LAB_004ec5cb:
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (pbVar14);
    break;
  case 0xc:
    cVar5 = FUN_004e9d4a();
    if (cVar5 != '\0') {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_620,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1a4,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00601cbf();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar16);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a4);
    pbVar16 = local_620;
    goto LAB_004eca08;
  case 0xd:
    piVar11 = (int *)(**(code **)(*DAT_00c285dc + 0x18))();
    if (piVar11 != (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1dc,(char *)(param_1 + 3));
      (**(code **)(*piVar11 + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1dc);
      piVar12 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
      if (piVar12 == piVar11) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffd3a0,(char *)(param_1 + 3));
        FUN_007aa285();
        FUN_007ab7f3();
      }
    }
    break;
  case 0xe:
    FUN_00522df3();
    in_ECX[0x9b] = -0x40800000;
    break;
  default:
    goto switchD_004ea769_caseD_f;
  case 0x10:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4d0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_8f8,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    uVar20 = (uchar)param_1[3];
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              " The server adjusted my update rate to ");
    std::operator<<(pbVar10,uVar20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4d0);
    FUN_004f5d44();
    break;
  case 0x12:
    FUN_004e6b23();
    break;
  case 0x13:
    if ((char)param_1[3] != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffd3a8,(char *)(param_1 + 0x14));
      pbVar16 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                thunk_FUN_00428eaa();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c74,pbVar16);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_2c90,(char *)(param_1 + 4));
      thunk_FUN_00481d22();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_498,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_770,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    param_1 = param_1 + 4;
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "added map to levelList ");
    std::operator<<(pbVar10,(char *)param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_770);
    pbVar16 = local_498;
    goto LAB_004eca08;
  case 0x14:
    local_ae8 = 0;
    local_af0 = &PTR_LAB_00b35a28;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_508,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_7a8,"BFMultiPlayer\\GameClient.cpp");
    local_c = (int *)FUN_006018db();
    uVar3 = thunk_FUN_0047342f();
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_c + 0x40),"dep: assembling challenge response; PB state=")
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,(bool)uVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7a8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_508);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a10,"BF1942_r.exe");
    FUN_0064d2ee();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a10);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_540,"Mods/BF1942/Archives/objects.rfa");
    FUN_0064d2ee();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_540);
    local_a97 = local_a97 ^ param_1[3];
    local_a93 = local_a93 ^ param_1[3];
    FUN_004f5d6c();
    cVar5 = thunk_FUN_00472bd8();
    if (cVar5 == '\0') {
LAB_004ebaee:
      (**(code **)(in_ECX[0x51] + 0x24))();
      return 0;
    }
    FUN_00958de0();
    sVar7 = strlen((char *)((int)param_1 + 0x2b));
    if (sVar7 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_578,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_7e0,"BFMultiPlayer\\GameClient.cpp");
      iVar6 = FUN_006018db();
      pcVar21 = "\'";
      pcVar22 = local_b4;
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40)
                                ,"generating stats&tracking response for cd key \'");
      pbVar10 = std::operator<<(pbVar10,pcVar22);
      std::operator<<(pbVar10,pcVar21);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_578);
    }
    local_a9b = 0xffffffff;
    FUN_0051ac35();
    if (*(int *)((int)param_1 + 0x27) == -1) {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5b0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_930,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "getting Second cdKey");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_930);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5b0);
    local_b74 = 0;
    local_b7c = &PTR_LAB_00b35a28;
    local_b23 = local_a97;
    pcVar22 = (char *)FUN_00601cbf();
    std::operator+(local_d04,pcVar22);
    FUN_0064d2ee();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d04);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ec4);
    local_b1f = local_b1f ^ param_1[3];
    local_b1b = local_a8f;
    cVar5 = thunk_FUN_00492ad2();
    if (cVar5 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5e8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_818,"BFMultiPlayer\\GameClient.cpp");
      iVar6 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "dep: failed to get second cd key");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_818);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5e8);
      goto LAB_004ebaee;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_16c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_9d8,"BFMultiPlayer\\GameClient.cpp");
    iVar6 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "dep: got second cd key from xpackutils");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9d8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_16c);
    FUN_00958de0();
    local_b27 = *(undefined4 *)((int)param_1 + 0x27);
LAB_004ebb92:
    FUN_0051ac35();
    break;
  case 0x16:
    *(char *)((int)in_ECX + 0x266) = (char)param_1[3];
    *(undefined1 *)((int)in_ECX + 0x267) = *(undefined1 *)((int)param_1 + 0xd);
    (**(code **)(*in_ECX + 0x114))();
    *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x1c) + 0x85) = *(undefined1 *)((int)param_1 + 0x1e);
    iVar6 = (**(code **)(*DAT_00c06104 + 0x84))();
    if (iVar6 != 2) {
      (**(code **)(*DAT_00c06104 + 0x84))();
    }
    FUN_007ace55();
    break;
  case 0x17:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffd3a8,(char *)(param_1 + 4));
    FUN_007acad1();
    break;
  case 0x18:
    iVar6 = (**(code **)(*DAT_00c54380 + 8))();
    iVar15 = (**(code **)(*DAT_00c06104 + 0x84))();
    if ((iVar15 == 5) && (DAT_00c3af1c != 0)) {
      FUN_00568456();
    }
    if (iVar6 == param_1[3]) {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_214,"BFMultiPlayer\\GameClient.cpp");
    iVar8 = FUN_006018db();
    iVar15 = param_1[3];
    pcVar22 = " (server):";
    pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                              " Client has invalid regressionstatus ");
    pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar6);
    pbVar10 = std::operator<<(pbVar10,pcVar22);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar15);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    pbVar16 = local_24c;
LAB_004eca08:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar16);
  }
  return 1;
}


