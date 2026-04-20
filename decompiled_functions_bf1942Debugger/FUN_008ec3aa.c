/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec3aa
 * Entry: 008ec3aa
 * Naming: address-based
 */


void FUN_008ec3aa(int *param_1,undefined4 param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  int *piVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 local_d8 [140];
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar4 = param_1;
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(in_ECX + 0x20) == 0)) {
    return;
  }
  local_14 = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 4);
  local_38 = param_3[3] + param_3[1];
  local_c = local_38 + *(float *)(in_ECX + 0x18);
  fVar5 = (float10)(**(code **)(*param_1 + 0x7c))(local_14);
  local_3c = param_3[4];
  local_1c = (float)fVar5;
  bVar3 = false;
  local_10 = 0.0;
  param_1 = (int *)0x0;
  local_c = (float)(fVar5 + (float10)local_c);
  local_8 = 0.0;
  do {
    local_34 = (**(code **)(**(int **)(in_ECX + 8) + 100))(piVar4,param_1);
    if ((local_34 == 0) || (local_34 == 10)) {
      if (param_3[1] < local_c) {
        fVar1 = param_3[2] - local_8;
        bVar3 = true;
        local_8 = local_10;
        local_18 = fVar1 * 0.5 + *param_3;
        for (; (int)local_8 < (int)param_1; local_8 = (float)((int)local_8 + 1)) {
          local_10 = (float)(**(code **)(**(int **)(in_ECX + 8) + 100))(piVar4,local_8);
          if ((local_10 != 1.82169e-44) && (local_10 != 1.4013e-44)) {
            (**(code **)(*piVar4 + 0x74))(local_10,local_14,&local_30);
            local_4c = local_30 + local_18;
            local_44 = local_2c;
            local_40 = local_24;
            local_48 = local_c - local_20;
            thunk_FUN_004aa967(&local_4c,param_4);
            FUN_00900f99(piVar4,local_10,local_14,local_8,local_d8);
            local_18 = local_28 + local_2c + local_30 + local_18;
          }
        }
      }
      if (local_34 == 0) {
LAB_008ec545:
        if (bVar3) {
          return;
        }
        *(undefined4 *)(in_ECX + 0x18) = 0;
        if (*(int **)(in_ECX + 0x14) == (int *)0x0) {
          return;
        }
        fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(piVar4);
        if (fVar5 == (float10)0.0) {
          uVar2 = 0x3f800000;
        }
        else {
          uVar2 = 0;
        }
        (**(code **)(**(int **)(in_ECX + 0x14) + 0x4c))(piVar4,uVar2);
        return;
      }
      local_8 = 0.0;
      local_10 = (float)param_1;
      if (local_38 < local_c) goto LAB_008ec545;
      local_c = local_1c + local_c;
    }
    else if (local_34 != 0xd) {
      (**(code **)(*piVar4 + 0x74))(local_34,local_14,&local_30);
      local_8 = local_28 + local_2c + local_30 + local_8;
    }
    param_1 = (int *)((int)param_1 + 1);
  } while( true );
}


