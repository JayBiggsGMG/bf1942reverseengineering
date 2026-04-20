/*
 * Program: BF1942_r.exe
 * Function: FUN_008d040a
 * Entry: 008d040a
 * Naming: address-based
 */


void FUN_008d040a(int *param_1,undefined4 param_2,int *param_3,int *param_4,uint param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  ushort *puVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  char *pcVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_230 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_214 [28];
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float local_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float local_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float local_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 local_1a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_194 [28];
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float local_13c;
  float local_138;
  float local_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [16];
  int *local_120;
  int local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float local_74;
  float local_70;
  float local_6c;
  int *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  undefined4 local_30;
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  uint local_8;
  
  local_8 = FUN_0057b8a4();
  piVar2 = (int *)FUN_0057b927();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    local_2c = (int *)(**(code **)(*piVar2 + 0x10))();
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0xc))(iVar3 + -1);
    }
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)param_1[0x13] + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214,pbVar4);
    local_c = (int *)(**(code **)(*piVar2 + 0x20))();
    local_1c = (int *)(**(code **)(*piVar2 + 0x18))();
    local_114 = (**(code **)(*piVar2 + 0x24))();
    local_78 = (float *)(**(code **)(*piVar2 + 0x1c))();
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0xc))(local_2c);
    }
    if ((local_1c != (int *)0x0) && (local_c != (int *)0x0)) {
      iVar3 = (**(code **)(*param_1 + 0x3c))();
      local_28 = *(float *)(iVar3 + 0x30);
      local_24 = *(float *)(iVar3 + 0x34);
      local_20 = *(float *)(iVar3 + 0x38);
      if ((local_28 < 0.0) ||
         ((((float)DAT_00d34b7c < local_28 != ((float)DAT_00d34b7c == local_28) || (local_20 < 0.0))
          || ((float)DAT_00d34b74 < local_20 != ((float)DAT_00d34b74 == local_20))))) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_130,"false");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_194,"AIPathFinding\\LocalMap.cpp");
        piVar2 = (int *)param_1[0x13];
        iVar3 = FUN_006018db(3,local_194,0x64d,local_130);
        pcVar13 = ". Press ignore";
        pcVar12 = " position is invalid ";
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar2 + 0x14))();
        pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Object: ");
        pbVar7 = std::operator<<(pbVar7,pbVar4);
        std::operator<<(pbVar7,pcVar12);
        pbVar7 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
        std::operator<<(pbVar7,pcVar13);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
      }
      else {
        local_68 = (int *)0x0;
        if (DAT_00d36f34 != (int *)0x0) {
          local_68 = (int *)(**(code **)(*DAT_00d36f34 + 8))(local_8);
        }
        piVar2 = local_68;
        local_30 = (**(code **)(*param_1 + 0x3c))();
        if (piVar2 == (int *)0x0) {
          local_2c = (int *)0x0;
          iVar3 = 0;
          local_8 = 0;
        }
        else {
          local_2c = (int *)(**(code **)(*piVar2 + 0x20))();
          iVar3 = (**(code **)(*piVar2 + 0x24))();
          local_8 = (**(code **)(*piVar2 + 0x1c))();
        }
        local_4c = 0.0;
        local_48 = 0.0;
        local_44 = 0.0;
        local_58 = 0.0;
        local_54 = 0.0;
        local_50 = 0.0;
        FUN_008ce278();
        FUN_008cd28b(0);
        local_18 = *local_78;
        local_14 = local_78[1];
        local_10 = local_78[2];
        local_28 = *local_78;
        local_24 = local_78[1];
        local_20 = local_78[2];
        if ((int *)0x1 < local_1c) {
          pfVar9 = local_78 + 6;
          iVar10 = (int)local_1c + -1;
          do {
            fVar11 = (float10)FUN_006038ce(local_18,pfVar9[-2]);
            local_18 = (float)fVar11;
            fVar11 = (float10)FUN_006038ce(local_14,pfVar9[-1]);
            local_14 = (float)fVar11;
            fVar11 = (float10)FUN_006038ce(local_10,*pfVar9);
            local_10 = (float)fVar11;
            fVar11 = (float10)FUN_004ef93d(local_28,pfVar9[-2]);
            local_28 = (float)fVar11;
            fVar11 = (float10)FUN_004ef93d(local_24,pfVar9[-1]);
            local_24 = (float)fVar11;
            fVar11 = (float10)FUN_004ef93d(local_20,*pfVar9);
            pfVar9 = pfVar9 + 4;
            iVar10 = iVar10 + -1;
            local_20 = (float)fVar11;
          } while (iVar10 != 0);
        }
        FUN_008ce936(&local_18,&local_28);
        if (local_2c != (int *)0x0) {
          puVar8 = (ushort *)(iVar3 + 4);
          local_1c = local_2c;
          do {
            pfVar9 = (float *)((uint)puVar8[-2] * 0x10 + local_8);
            local_ac = *pfVar9;
            local_a8 = pfVar9[1];
            local_a4 = pfVar9[2];
            pfVar9 = (float *)((uint)puVar8[-1] * 0x10 + local_8);
            local_a0 = *pfVar9;
            local_9c = pfVar9[1];
            local_98 = pfVar9[2];
            pfVar9 = (float *)((uint)*puVar8 * 0x10 + local_8);
            local_94 = *pfVar9;
            local_90 = pfVar9[1];
            local_8c = pfVar9[2];
            local_28 = local_a0 - local_ac;
            local_24 = local_9c - local_a8;
            local_20 = local_98 - local_a4;
            local_40 = local_94 - local_ac;
            local_3c = local_90 - local_a8;
            local_38 = local_8c - local_a4;
            pfVar9 = (float *)FUN_0071c423(&local_28);
            local_80 = pfVar9[2];
            local_84 = pfVar9[1];
            local_88 = *pfVar9;
            thunk_FUN_0042be2c();
            local_7c = -(local_88 * local_ac + local_80 * local_a4 + local_84 * local_a8);
            FUN_008cf88c(&local_ac);
            puVar8 = puVar8 + 4;
            local_1c = (int *)((int)local_1c + -1);
          } while (local_1c != (int *)0x0);
        }
        FUN_005760c4(0);
        if (local_c != (int *)0x0) {
          puVar8 = (ushort *)(local_114 + 2);
          local_1c = local_c;
          do {
            if (puVar8[2] != 99) {
              pfVar9 = local_78 + (uint)puVar8[-1] * 4;
              local_ac = *pfVar9;
              local_a8 = pfVar9[1];
              local_a4 = pfVar9[2];
              pfVar9 = local_78 + (uint)*puVar8 * 4;
              local_a0 = *pfVar9;
              local_9c = pfVar9[1];
              local_98 = pfVar9[2];
              pfVar9 = local_78 + (uint)puVar8[1] * 4;
              local_94 = *pfVar9;
              local_90 = pfVar9[1];
              local_8c = pfVar9[2];
              local_28 = local_a0 - local_ac;
              local_24 = local_9c - local_a8;
              local_20 = local_98 - local_a4;
              local_40 = local_94 - local_ac;
              local_3c = local_90 - local_a8;
              local_38 = local_8c - local_a4;
              pfVar9 = (float *)FUN_0071c423(&local_28);
              local_80 = pfVar9[2];
              local_84 = pfVar9[1];
              local_88 = *pfVar9;
              thunk_FUN_0042be2c();
              local_7c = -(local_88 * local_ac + local_80 * local_a4 + local_84 * local_a8);
              if (local_68 == (int *)0x0) {
                local_8 = 0;
                if (0 < (int)param_4) {
                  do {
                    local_104 = local_94 - local_18;
                    local_100 = local_90 - local_14;
                    local_fc = local_8c - local_10;
                    local_f8 = local_a0 - local_18;
                    local_f4 = local_9c - local_14;
                    local_f0 = local_98 - local_10;
                    local_110 = local_ac - local_18;
                    local_10c = local_a8 - local_14;
                    local_108 = local_a4 - local_10;
                    local_b8 = local_110;
                    local_b4 = local_10c;
                    local_b0 = local_108;
                    local_74 = local_104;
                    local_70 = local_100;
                    local_6c = local_fc;
                    local_64 = local_f8;
                    local_60 = local_f4;
                    local_5c = local_f0;
                    cVar1 = FUN_008cf2a1(&local_104,param_3[local_8],&local_4c,&local_58);
                    iVar3 = local_34;
                    if (cVar1 != '\0') {
                      local_4c = local_18 + local_4c;
                      local_48 = local_14 + local_48;
                      local_44 = local_10 + local_44;
                      local_58 = local_18 + local_58;
                      local_54 = local_14 + local_54;
                      local_50 = local_10 + local_50;
                      if ((*(byte *)(local_34 + 4) & 0x10) != 0) {
                        FUN_008cdde0(&local_4c,&local_58,1);
                      }
                      FUN_005636d2(&local_4c);
                      FUN_005636d2(&local_58);
                      FUN_005c7a28(&local_4c);
                      FUN_005c7a28(&local_58);
                      if ((*(byte *)(iVar3 + 4) & 4) != 0) {
                        FUN_008ce0e5(&local_4c,&local_58,param_5,1);
                      }
                    }
                    local_8 = local_8 + 1;
                  } while ((int)local_8 < (int)param_4);
                }
              }
              else {
                local_c = (int *)0x0;
                iVar10 = FUN_008cbcc0();
                iVar3 = local_34;
                if (iVar10 != 0) {
                  do {
                    cVar1 = FUN_008cfb4d(&local_4c,&local_58);
                    if (cVar1 != '\0') {
                      if ((*(byte *)(iVar3 + 4) & 0x10) != 0) {
                        FUN_008cdde0(&local_4c,&local_58,1);
                      }
                      FUN_005636d2(&local_4c);
                      FUN_005636d2(&local_58);
                      FUN_005c7a28(&local_4c);
                      FUN_005c7a28(&local_58);
                      if ((*(byte *)(iVar3 + 4) & 4) != 0) {
                        FUN_008ce0e5(&local_4c,&local_58,param_5,1);
                      }
                    }
                    local_c = (int *)((int)local_c + 1);
                    piVar2 = (int *)FUN_008cbcc0();
                  } while (local_c < piVar2);
                }
              }
            }
            puVar8 = puVar8 + 4;
            local_1c = (int *)((int)local_1c + -1);
          } while (local_1c != (int *)0x0);
        }
        if (((param_5 == 0) && ((int *)param_1[0x16] != (int *)0x0)) &&
           (iVar3 = (**(code **)(*(int *)param_1[0x16] + 0x94))(0), iVar3 != 0)) {
          param_5 = 0;
          iVar3 = FUN_008b1ff6();
          if (iVar3 != 0) {
            do {
              FUN_008ce278();
              pfVar9 = (float *)FUN_008b2337(param_5,0);
              local_ec = *pfVar9;
              local_e8 = pfVar9[1];
              local_e4 = pfVar9[2];
              pfVar9 = (float *)FUN_008b259d(param_5);
              local_c8 = *pfVar9;
              local_c4 = pfVar9[1];
              local_c0 = pfVar9[2];
              local_bc = -(local_ec * local_c8 + local_e8 * local_c4 + local_e4 * local_c0);
              if (local_68 == (int *)0x0) {
                if (0 < (int)param_4) {
                  local_c = param_3;
                  local_1c = param_4;
                  do {
                    local_8 = 2;
                    uVar5 = FUN_008b2207(param_5);
                    if (2 < uVar5) {
                      do {
                        pfVar9 = (float *)FUN_008b2337(param_5,local_8 - 1);
                        local_e0 = *pfVar9;
                        local_dc = pfVar9[1];
                        local_d8 = pfVar9[2];
                        pfVar9 = (float *)FUN_008b2337(param_5,local_8);
                        local_d4 = *pfVar9;
                        local_d0 = pfVar9[1];
                        local_cc = pfVar9[2];
                        local_40 = 0.0;
                        local_3c = 0.0;
                        local_38 = 0.0;
                        local_74 = 0.0;
                        local_70 = 0.0;
                        local_6c = 0.0;
                        local_1c8 = local_d4 - local_18;
                        fStack_1c4 = local_d0 - local_14;
                        fStack_1c0 = local_cc - local_10;
                        local_1f8 = local_e0 - local_18;
                        fStack_1f4 = local_dc - local_14;
                        fStack_1f0 = local_d8 - local_10;
                        local_148 = local_ec - local_18;
                        fStack_144 = local_e8 - local_14;
                        fStack_140 = local_e4 - local_10;
                        local_110 = local_1c8;
                        local_10c = fStack_1c4;
                        local_108 = fStack_1c0;
                        local_104 = local_148;
                        local_100 = fStack_144;
                        local_fc = fStack_140;
                        local_f8 = local_1f8;
                        local_f4 = fStack_1f4;
                        local_f0 = fStack_1f0;
                        cVar1 = FUN_008cf2a1(&local_1c8,*local_c,&local_40,&local_74);
                        iVar3 = local_34;
                        if (cVar1 != '\0') {
                          local_40 = local_40 + local_18;
                          local_3c = local_3c + local_14;
                          local_38 = local_38 + local_10;
                          local_74 = local_74 + local_18;
                          local_70 = local_70 + local_14;
                          local_6c = local_6c + local_10;
                          if ((*(byte *)(local_34 + 4) & 0x10) != 0) {
                            FUN_008cdde0(&local_40,&local_74,0);
                          }
                          FUN_005c7a28(&local_40);
                          FUN_005c7a28(&local_74);
                          if ((*(byte *)(iVar3 + 4) & 4) != 0) {
                            FUN_008ce0e5(&local_40,&local_74,0,0);
                          }
                        }
                        local_8 = local_8 + 1;
                        uVar5 = FUN_008b2207(param_5);
                      } while (local_8 < uVar5);
                    }
                    local_c = local_c + 1;
                    local_1c = (int *)((int)local_1c + -1);
                  } while (local_1c != (int *)0x0);
                }
              }
              else {
                local_2c = (int *)0x0;
                iVar3 = (**(code **)(*local_68 + 0x20))();
                if (iVar3 != 0) {
                  local_c = local_120;
                  do {
                    local_8 = 2;
                    uVar5 = FUN_008b2207(param_5);
                    if (2 < uVar5) {
                      do {
                        pfVar9 = (float *)FUN_008b2337(param_5,local_8 - 1);
                        local_e0 = *pfVar9;
                        local_dc = pfVar9[1];
                        local_d8 = pfVar9[2];
                        pfVar9 = (float *)FUN_008b2337(param_5,local_8);
                        local_178 = 0;
                        local_d4 = *pfVar9;
                        local_174 = 0;
                        local_170 = 0;
                        local_d0 = pfVar9[1];
                        local_b8 = 0.0;
                        local_b4 = 0.0;
                        local_cc = pfVar9[2];
                        local_b0 = 0.0;
                        cVar1 = FUN_008cfb4d(&local_178,&local_b8);
                        if ((cVar1 != '\0') && ((*(byte *)(local_34 + 4) & 4) != 0)) {
                          pfVar9 = (float *)FUN_008b25a5(param_5);
                          local_64 = *pfVar9;
                          local_60 = pfVar9[1];
                          local_5c = pfVar9[2];
                          local_1bc = local_64 - local_c8;
                          fStack_1b8 = local_60 - local_c4;
                          fStack_1b4 = local_5c - local_c0;
                          local_1e0 = local_64 + local_c8;
                          fStack_1dc = local_60 + local_c4;
                          fStack_1d8 = local_5c + local_c0;
                          local_16c = local_1bc;
                          local_168 = fStack_1b8;
                          local_164 = fStack_1b4;
                          local_13c = local_1e0;
                          local_138 = fStack_1dc;
                          local_134 = fStack_1d8;
                          FUN_008cdde0(&local_1e0,&local_1bc,0);
                          local_28 = 0.0;
                          local_24 = 0.0;
                          local_20 = 0.0;
                          thunk_FUN_0046e40e(&local_c8,&local_28);
                          FUN_005c7a28(&local_64);
                          local_1d4 = local_64 - local_28;
                          fStack_1d0 = local_60 - local_24;
                          fStack_1cc = local_5c - local_20;
                          local_1ec = local_28 + local_64;
                          fStack_1e8 = local_24 + local_60;
                          fStack_1e4 = local_20 + local_5c;
                          local_160 = local_1d4;
                          local_15c = fStack_1d0;
                          local_158 = fStack_1cc;
                          local_154 = local_1ec;
                          local_150 = fStack_1e8;
                          local_14c = fStack_1e4;
                          FUN_008ce0e5(&local_1ec,&local_1d4,0,0);
                        }
                        local_8 = local_8 + 1;
                        uVar5 = FUN_008b2207(param_5);
                      } while (local_8 < uVar5);
                    }
                    local_2c = (int *)((int)local_2c + 1);
                    local_c = local_c + 0xd;
                    piVar2 = (int *)(**(code **)(*local_68 + 0x20))();
                  } while (local_2c < piVar2);
                }
              }
              param_5 = param_5 + 1;
              uVar5 = FUN_008b1ff6();
            } while (param_5 < uVar5);
          }
        }
        if ((*(byte *)(local_34 + 4) & 0x10) != 0) {
          (**(code **)(*(int *)param_1[0x13] + 0x14))();
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&local_d4,"ObjectImages/");
          uVar6 = std::operator+(local_230,pbVar4);
          FUN_008cb51f(uVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_230);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_d4);
        }
        if ((*(byte *)(local_34 + 4) & 8) != 0) {
          param_4 = param_1;
          FUN_004e1030(&param_4);
        }
        FUN_0052b087();
        thunk_FUN_00494f9e(local_1a4);
        FUN_008cf4d7();
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
  }
  return;
}


