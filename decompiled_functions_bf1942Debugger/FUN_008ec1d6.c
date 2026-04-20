/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec1d6
 * Entry: 008ec1d6
 * Naming: address-based
 */


void FUN_008ec1d6(int *param_1,undefined4 param_2,float *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  undefined1 local_d4 [140];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  piVar3 = param_1;
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(in_ECX + 0x1c) == 0)) {
    return;
  }
  local_34 = param_3[3] + param_3[1];
  local_10 = local_34 + *(float *)(in_ECX + 0x18);
  fVar4 = (float10)(**(code **)(*param_1 + 0x7c))(*(int *)(in_ECX + 0x1c));
  local_38 = param_3[4];
  local_14 = (float)fVar4;
  bVar2 = false;
  local_c = 0;
  param_1 = (int *)0x0;
  local_10 = (float)(fVar4 + (float10)local_10);
  local_8 = 0.0;
  do {
    local_30 = (**(code **)(**(int **)(in_ECX + 8) + 100))(piVar3,param_1);
    if ((local_30 == 0) || (local_30 == 10)) {
      if (param_3[1] < local_10) {
        bVar2 = true;
        local_8 = (param_3[2] - local_8) * 0.5 + *param_3;
        for (; local_c < (int)param_1; local_c = local_c + 1) {
          local_2c = (**(code **)(**(int **)(in_ECX + 8) + 100))(piVar3,local_c);
          if ((local_2c != 0xd) && (local_2c != 10)) {
            (**(code **)(*piVar3 + 0x74))(local_2c,*(undefined4 *)(in_ECX + 0x1c),&local_28);
            local_48 = local_28 + local_8;
            local_40 = local_24;
            local_3c = local_1c;
            local_44 = local_10 - local_18;
            local_8 = local_48;
            thunk_FUN_004aa967(&local_48,param_4);
            FUN_00900f99(piVar3,local_2c,*(undefined4 *)(in_ECX + 0x1c),local_c,local_d4);
            local_8 = local_20 + local_24 + local_8;
          }
        }
      }
      if (local_30 == 0) {
LAB_008ec36b:
        if (bVar2) {
          return;
        }
        *(undefined4 *)(in_ECX + 0x18) = 0;
        if (*(int **)(in_ECX + 0x14) == (int *)0x0) {
          return;
        }
        fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(piVar3);
        if (fVar4 == (float10)0.0) {
          uVar1 = 0x3f800000;
        }
        else {
          uVar1 = 0;
        }
        (**(code **)(**(int **)(in_ECX + 0x14) + 0x4c))(piVar3,uVar1);
        return;
      }
      local_8 = 0.0;
      local_c = (int)param_1;
      if (local_34 < local_10) goto LAB_008ec36b;
      local_10 = local_14 + local_10;
    }
    else if (local_30 != 0xd) {
      (**(code **)(*piVar3 + 0x74))(local_30,*(undefined4 *)(in_ECX + 0x1c),&local_28);
      local_8 = local_20 + local_24 + local_28 + local_8;
    }
    param_1 = (int *)((int)param_1 + 1);
  } while( true );
}


