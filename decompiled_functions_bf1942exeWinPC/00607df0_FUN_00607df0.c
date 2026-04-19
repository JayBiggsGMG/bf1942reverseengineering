// Function: FUN_00607df0
// Address: 00607df0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00607df0(uint *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
            undefined4 param_6)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float local_130;
  float local_12c [3];
  float *local_120;
  int local_11c;
  float local_118 [2];
  undefined4 *local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  undefined4 *local_f4;
  int local_f0;
  int local_e0;
  float local_dc;
  float local_d8 [54];
  
  uVar8 = *param_1;
  if ((uVar8 == 0) || (9 < uVar8)) {
    if (uVar8 == 0) {
      if (param_1[8] != 0) {
        FUN_00607df0(param_2,param_3,param_4,param_5,param_6);
      }
      if (param_1[9] != 0) {
        FUN_00607df0(param_2,param_3,param_4,param_5,param_6);
        return;
      }
    }
    else {
      local_12c[0] = *param_3;
      local_12c[1] = param_3[1];
      local_12c[2] = param_3[2];
      iVar4 = 0;
      do {
        if (param_5[iVar4] == _DAT_008c41ac) {
          local_12c[iVar4] = 0.0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 3);
      local_dc = (float)(int)*param_1;
      local_fc = *param_5;
      local_f8 = param_5[1];
      local_f4 = (undefined4 *)param_5[2];
      local_130 = 10.0;
      local_d8[0] = 0.0;
      local_d8[1] = 0.0;
      local_d8[2] = 0.0;
      local_d8[3] = 0.0;
      local_d8[4] = 0.0;
      local_d8[5] = 0.0;
      if ((int)*param_1 < 0) {
        local_dc = local_dc + _DAT_008c40a0;
      }
      local_120 = (float *)FUN_0040caf0(0);
      do {
        local_118[0] = local_12c[0];
        local_118[1] = local_12c[1];
        local_110 = (undefined4 *)local_12c[2];
        local_108 = param_5[1];
        uVar8 = *param_1;
        local_104 = param_5[2];
        iVar5 = 0;
        local_10c = *param_5;
        pfVar3 = local_118;
        pfVar9 = (float *)(param_1 + 2);
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar9 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar9 = pfVar9 + 1;
        }
        local_11c = 0;
        local_e0 = 0;
        if (uVar8 != 0) {
          puVar6 = (undefined4 *)param_1[1];
          do {
            uVar2 = FUN_00607d70(param_2,*puVar6);
            if ((uVar2 & 1) != 0) {
              local_11c = local_11c + 1;
            }
            if ((uVar2 & 2) != 0) {
              iVar5 = iVar5 + 1;
            }
            puVar6 = puVar6 + 1;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
          local_e0 = iVar5;
        }
        fVar1 = ABS((float)local_11c / local_dc - _DAT_008c4220);
        if (fVar1 < local_130) {
          pfVar3 = local_118;
          pfVar9 = local_d8;
          for (iVar4 = 6; local_130 = fVar1, iVar4 != 0; iVar4 = iVar4 + -1) {
            *pfVar9 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            pfVar9 = pfVar9 + 1;
          }
        }
        fVar1 = ABS((float)local_e0 / local_dc - _DAT_008c4220);
        if (fVar1 < local_130) {
          pfVar3 = local_118;
          pfVar9 = local_d8;
          for (iVar4 = 6; local_130 = fVar1, iVar4 != 0; iVar4 = iVar4 + -1) {
            *pfVar9 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            pfVar9 = pfVar9 + 1;
          }
        }
        local_12c[0] = local_fc + local_12c[0];
        local_12c[1] = local_f8 + local_12c[1];
        local_12c[2] = (float)local_f4 + local_12c[2];
      } while (((*local_120 <= *param_4) &&
               (pfVar3 = (float *)FUN_0040caf0(1), *pfVar3 <= param_4[1])) &&
              (pfVar3 = (float *)FUN_0040caf0(2), *pfVar3 <= param_4[2]));
      if (local_130 == _DAT_008dbe18) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_fc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_118,"");
        iVar4 = FUN_005821a0(4,local_118,0,&local_fc);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "no splitplane found");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   local_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &local_fc);
      }
      pfVar3 = local_d8;
      pfVar9 = (float *)(param_1 + 2);
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar9 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar9 = pfVar9 + 1;
      }
      puVar6 = (undefined4 *)0x0;
      local_118[1] = 0.0;
      local_110 = (undefined4 *)0x0;
      local_10c = 0.0;
      local_f8 = 0.0;
      local_f4 = (undefined4 *)0x0;
      local_f0 = 0;
      local_130 = 0.0;
      if (*param_1 != 0) {
        puVar10 = (undefined4 *)0x0;
        do {
          puVar7 = (undefined4 *)((int)local_130 * 4 + param_1[1]);
          local_120 = (float *)FUN_00607d70(param_2,*(undefined4 *)((int)local_130 * 4 + param_1[1])
                                           );
          if (((uint)local_120 & 1) != 0) {
            if ((local_118[1] == 0.0) ||
               ((uint)((int)local_10c - (int)local_118[1] >> 2) <=
                (uint)((int)puVar10 - (int)local_118[1] >> 2))) {
              FUN_0056dcd0(puVar10,1,puVar7);
              puVar10 = local_110;
            }
            else {
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = *puVar7;
              }
              local_110 = puVar10 + 1;
              puVar10 = local_110;
            }
          }
          if (((uint)local_120 & 2) != 0) {
            puVar7 = (undefined4 *)(param_1[1] + (int)local_130 * 4);
            if ((local_f8 == 0.0) ||
               ((uint)(local_f0 - (int)local_f8 >> 2) <= (uint)((int)puVar6 - (int)local_f8 >> 2)))
            {
              FUN_0056dcd0(puVar6,1,puVar7);
              puVar6 = local_f4;
            }
            else {
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar7;
              }
              local_f4 = puVar6 + 1;
              puVar6 = local_f4;
            }
          }
          local_130 = (float)((int)local_130 + 1);
        } while ((uint)local_130 < *param_1);
        if ((local_118[1] != 0.0) && ((int)puVar10 - (int)local_118[1] >> 2 != 0)) {
          uVar8 = FUN_00607cd0(local_118);
          param_1[8] = uVar8;
        }
        if ((local_f8 != 0.0) && ((int)puVar6 - (int)local_f8 >> 2 != 0)) {
          uVar8 = FUN_00607cd0(&local_fc);
          param_1[9] = uVar8;
        }
      }
      FUN_0045bb60(param_1[1]);
      param_1[1] = 0;
      *param_1 = 0;
      if (local_f8 != 0.0) {
        FUN_0045bb60(local_f8);
      }
      if (local_118[1] != 0.0) {
        FUN_0045bb60(local_118[1]);
      }
    }
  }
  return;
}


