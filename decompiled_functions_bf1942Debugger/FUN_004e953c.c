/*
 * Program: BF1942_r.exe
 * Function: FUN_004e953c
 * Entry: 004e953c
 * Naming: address-based
 */


void FUN_004e953c(int *param_1,int param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  float10 fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_c = in_ECX;
  iVar3 = (**(code **)(*DAT_00c54380 + 0x5c))();
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0;
  local_20 = iVar3;
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x2c) + 0x38))();
    (**(code **)(*piVar4 + 0x34))();
  }
  local_10 = **(int **)(iVar3 + 4);
  if ((int *)local_10 != *(int **)(iVar3 + 4)) {
    do {
      iVar9 = *(int *)(local_10 + 0x10);
      iVar10 = *(int *)(iVar9 + 0x10);
      local_1c = iVar9;
      if ((*(char *)(**(int **)(iVar10 + 4) + 0xc) != '\0') && (iVar10 != *(int *)(iVar9 + 0x14))) {
        do {
          piVar4 = *(int **)(iVar10 + 4);
          local_8 = piVar4;
          if (piVar4 != *(int **)(iVar10 + 8)) {
            do {
              local_18 = *(int *)(*piVar4 + 0x18);
              if (local_18 != 0) {
                piVar1 = *(int **)(local_18 + 8);
                local_8 = piVar4;
                piVar5 = (int *)thunk_FUN_0046e067();
                if (((piVar1 == piVar5) &&
                    (piVar5 = (int *)(**(code **)(**(int **)(local_c + 0x2c) + 0x38))(),
                    piVar1 != piVar5)) && (piVar1 != *(int **)(*(int *)(local_c + 0x2c) + 0x98))) {
                  piVar4 = (int *)thunk_FUN_0046e067();
                  pfVar6 = (float *)(**(code **)(*piVar4 + 0x34))();
                  local_28 = pfVar6[1];
                  local_2c = *pfVar6;
                  local_24 = pfVar6[2];
                  fVar11 = (float10)FUN_004dd28c();
                  piVar4 = local_8;
                  if (fVar11 < (float10)360000.0 != (fVar11 == (float10)360000.0)) {
                    local_2c = local_2c - *(float *)(param_2 + 0x30);
                    local_28 = local_28 - *(float *)(param_2 + 0x34);
                    local_24 = local_24 - *(float *)(param_2 + 0x38);
                    fVar11 = (float10)thunk_FUN_004273e3(local_2c * local_2c +
                                                         local_28 * local_28 + local_24 * local_24);
                    if (fVar11 < (float10)1.1920929e-07) {
                      fVar11 = (float10)0.001;
                    }
                    fVar11 = (float10)1 / fVar11;
                    piVar4 = local_8;
                    if ((float10)param_3 <=
                        (float10)local_2c * fVar11 * (float10)*(float *)(param_2 + 0x20) +
                        (float10)local_28 * fVar11 * (float10)*(float *)(param_2 + 0x24) +
                        (float10)local_24 * fVar11 * (float10)*(float *)(param_2 + 0x28)) {
                      puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
                      local_3c = puVar7[2];
                      local_40 = puVar7[1];
                      local_44 = *puVar7;
                      cVar2 = FUN_006acd34(DAT_00c56840);
                      if (cVar2 == '\0') {
                        return;
                      }
                      local_14 = FUN_00921ea8();
                      local_38 = (float)local_14;
                      local_14 = FUN_00921ea8();
                      local_34 = (float)local_14;
                      if (*(int *)(local_18 + 0x10) == -1) {
                        uVar8 = 0;
                      }
                      else {
                        uVar8 = *(undefined4 *)(&DAT_00bfc6cc + *(int *)(local_18 + 0x10) * 4);
                      }
                      (**(code **)(*param_1 + 0x28))(uVar8);
                      iVar3 = *param_1;
                      uVar8 = FUN_00601cbf(local_60,"-=P=-");
                      (**(code **)(iVar3 + 0x10))(local_38,local_34,uVar8);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_60);
                      piVar4 = local_8;
                    }
                  }
                }
              }
              piVar4 = piVar4 + 1;
              iVar9 = local_1c;
              local_8 = piVar4;
            } while (piVar4 != *(int **)(iVar10 + 8));
          }
          iVar10 = iVar10 + 0x10;
          iVar3 = local_20;
        } while (iVar10 != *(int *)(iVar9 + 0x14));
      }
      FUN_004daebd();
    } while (local_10 != *(int *)(iVar3 + 4));
  }
  return;
}


