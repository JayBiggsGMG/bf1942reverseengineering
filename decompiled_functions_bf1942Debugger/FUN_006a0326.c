/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0326
 * Entry: 006a0326
 * Naming: address-based
 */


void FUN_006a0326(undefined4 param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5
                 )

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  float10 fVar8;
  uint local_70 [6];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [4];
  uint local_54 [6];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [12];
  undefined1 local_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 local_14 [4];
  float local_10 [3];
  
  do {
    uVar3 = *in_ECX;
    if ((uVar3 != 0) && (uVar3 < 10)) {
      return;
    }
    if (uVar3 != 0) {
      local_10[0] = *param_2;
      local_10[1] = param_2[1];
      local_10[2] = param_2[2];
      iVar4 = 0;
      do {
        if (param_4[iVar4] == 0.0) {
          local_10[iVar4] = 0.0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 3);
      param_2 = (float *)0x41200000;
      FUN_0069fa60();
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      do {
        FUN_0069fa80(local_10,param_4);
        local_20 = 0;
        local_1c = 0;
        puVar6 = local_54;
        puVar7 = in_ECX + 2;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar3 = *in_ECX;
        if (uVar3 != 0) {
          puVar5 = (undefined4 *)in_ECX[1];
          local_18 = uVar3;
          do {
            uVar2 = FUN_0069fe45(param_1,*puVar5);
            if ((uVar2 & 1) != 0) {
              local_20 = local_20 + 1;
            }
            if ((uVar2 & 2) != 0) {
              local_1c = local_1c + 1;
            }
            puVar5 = puVar5 + 1;
            local_18 = local_18 - 1;
          } while (local_18 != 0);
        }
        fVar1 = (float)(int)uVar3;
        if ((int)uVar3 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_18 = uVar3;
        fVar8 = (float10)thunk_FUN_004273cc((float)local_20 / fVar1 - 0.5);
        if (fVar8 < (float10)(float)param_2) {
          param_2 = (float *)(float)fVar8;
          puVar6 = local_54;
          puVar7 = local_70;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
        fVar1 = (float)(int)*in_ECX;
        if ((int)*in_ECX < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar8 = (float10)thunk_FUN_004273cc((float)local_1c / fVar1 - 0.5);
        if (fVar8 < (float10)(float)param_2) {
          param_2 = (float *)(float)fVar8;
          puVar6 = local_54;
          puVar7 = local_70;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
        local_10[0] = local_2c + local_10[0];
        local_10[1] = local_28 + local_10[1];
        local_10[2] = local_24 + local_10[2];
      } while (((local_10[0] <= *param_3) && (local_10[1] <= param_3[1])) &&
              (local_10[2] <= param_3[2]));
      if ((float)param_2 == 10.0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"Engine\\GeomBase\\Bsp.cpp");
        iVar4 = FUN_006018db(4,local_58,0x1b6,local_3c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "no splitplane found");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      puVar6 = local_70;
      puVar7 = in_ECX + 2;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0069f929(0);
      FUN_0069f929(0);
      param_4 = (float *)0x0;
      if (*in_ECX != 0) {
        do {
          puVar5 = (undefined4 *)((int)param_4 * 4 + in_ECX[1]);
          uVar3 = FUN_0069fe45(param_1,*puVar5);
          if ((uVar3 & 1) != 0) {
            FUN_006a029e(puVar5);
          }
          if ((uVar3 & 2) != 0) {
            FUN_006a029e(in_ECX[1] + (int)param_4 * 4);
          }
          param_4 = (float *)((int)param_4 + 1);
        } while (param_4 < *in_ECX);
      }
      if ((local_10[0] != 0.0) && ((int)local_10[1] - (int)local_10[0] >> 2 != 0)) {
        uVar3 = FUN_0069fda7(local_14);
        in_ECX[8] = uVar3;
      }
      if ((local_2c != 0.0) && ((int)local_28 - (int)local_2c >> 2 != 0)) {
        uVar3 = FUN_0069fda7(local_30);
        in_ECX[9] = uVar3;
      }
      thunk_FUN_00494f9e(in_ECX[1]);
      in_ECX[1] = 0;
      *in_ECX = 0;
      FUN_006a00c8();
      FUN_006a00c8();
      return;
    }
    if (in_ECX[8] != 0) {
      FUN_006a0326(param_1,param_2,param_3,param_4,param_5);
    }
    in_ECX = (uint *)in_ECX[9];
  } while (in_ECX != (uint *)0x0);
  return;
}


