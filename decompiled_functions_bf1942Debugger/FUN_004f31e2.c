/*
 * Program: BF1942_r.exe
 * Function: FUN_004f31e2
 * Entry: 004f31e2
 * Naming: address-based
 */


void FUN_004f31e2(int *param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int in_ECX;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0;
  local_8 = **(int **)(in_ECX + 0x34);
  local_c = in_ECX;
  if ((int *)local_8 != *(int **)(in_ECX + 0x34)) {
    do {
      iVar1 = *(int *)(local_8 + 0x10);
      if ((((*(char *)(iVar1 + 0x44) == '\0') && (*(char *)(iVar1 + 0x54) != '\0')) &&
          (piVar4 = (int *)(**(code **)(*DAT_00c54380 + 0x24))(*(undefined2 *)(iVar1 + 8)),
          piVar4 != (int *)0x0)) && (piVar5 = (int *)thunk_FUN_0046e067(), piVar4 == piVar5)) {
        piVar5 = (int *)thunk_FUN_0046e067();
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x34))();
        local_18 = pfVar6[1];
        local_1c = *pfVar6;
        local_14 = pfVar6[2];
        fVar9 = (float10)FUN_004dd28c();
        if (fVar9 < (float10)160000.0 != (fVar9 == (float10)160000.0)) {
          local_1c = local_1c - *(float *)(param_2 + 0x30);
          local_18 = local_18 - *(float *)(param_2 + 0x34);
          local_14 = local_14 - *(float *)(param_2 + 0x38);
          fVar9 = (float10)thunk_FUN_004273e3(local_1c * local_1c +
                                              local_18 * local_18 + local_14 * local_14);
          if (fVar9 < (float10)1.1920929e-07) {
            fVar9 = (float10)0.001;
          }
          fVar9 = (float10)1 / fVar9;
          if ((float10)param_3 <=
              (float10)local_1c * fVar9 * (float10)*(float *)(param_2 + 0x20) +
              (float10)local_18 * fVar9 * (float10)*(float *)(param_2 + 0x24) +
              (float10)local_14 * fVar9 * (float10)*(float *)(param_2 + 0x28)) {
            puVar7 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
            local_2c = puVar7[2];
            local_30 = puVar7[1];
            local_34 = *puVar7;
            cVar3 = FUN_006acd34(DAT_00c56840);
            if (cVar3 == '\0') {
              return;
            }
            local_10 = FUN_00921ea8();
            local_28 = (float)local_10;
            local_10 = FUN_00921ea8();
            local_24 = (float)local_10;
            if (*(float *)(iVar1 + 0x48) != 10000.0) {
              if (*(float *)(iVar1 + 0x48) < *(float *)(local_c + 0xbc)) {
                *(float *)(local_c + 0xbc) = *(float *)(iVar1 + 0x48);
              }
              if (*(float *)(local_c + 0xb8) < *(float *)(iVar1 + 0x48)) {
                *(float *)(local_c + 0xb8) = *(float *)(iVar1 + 0x48);
              }
            }
            iVar2 = *param_1;
            uVar8 = FUN_00601cbf(local_50,"ghost %d Prio: %f PrioBoost: %f sent:%d",
                                 *(undefined2 *)(iVar1 + 8),(double)*(float *)(iVar1 + 0x48),
                                 (double)*(float *)(iVar1 + 0x4c),*(undefined1 *)(iVar1 + 0x55));
            (**(code **)(iVar2 + 0x10))(local_28,local_24,uVar8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          }
        }
      }
      FUN_004ef113();
    } while (local_8 != *(int *)(local_c + 0x34));
  }
  return;
}


