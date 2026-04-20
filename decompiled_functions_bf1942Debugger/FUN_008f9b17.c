/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9b17
 * Entry: 008f9b17
 * Naming: address-based
 */


void FUN_008f9b17(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  float *pfVar1;
  int in_ECX;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 local_20 [8];
  undefined4 local_18;
  float local_14;
  
  if (*(char *)(in_ECX + 0x3c) != '\0') {
    piVar2 = *(int **)(in_ECX + 0x10);
    if (piVar2 != (int *)0x0) {
      puVar3 = param_5;
      if (0.0 < *(float *)(in_ECX + 0x30)) {
        FUN_008eae2e(param_5,0,0x3f800000);
        piVar2 = *(int **)(in_ECX + 0x10);
        local_18 = 0xbf800000;
        local_14 = 1.0 - *(float *)(param_5 + 0xc) * *(float *)(in_ECX + 0x30);
        puVar3 = local_20;
      }
      (**(code **)(*piVar2 + 0x54))(param_1,in_ECX + 0x1c,param_3,param_4,puVar3);
    }
    if (*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 4)) {
      if (*(float *)(in_ECX + 0x24) <= 0.0) {
        return;
      }
      if (*(float *)(in_ECX + 0x24) < 1.0) {
        FUN_008eae2e(param_5,0,0x3f800000);
        if (0.0 <= *(float *)(param_5 + 8)) {
          local_18 = 0x3f800000;
        }
        else {
          local_18 = *(undefined4 *)(param_5 + 8);
        }
        pfVar1 = (float *)(param_5 + 0xc);
        param_5 = local_20;
        local_14 = *pfVar1 * *(float *)(in_ECX + 0x24);
      }
    }
    FUN_008ffb0d(param_1,in_ECX + 0x14,param_3,param_4,param_5);
    return;
  }
  puVar3 = param_5;
  if (*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 4)) {
    if (*(float *)(in_ECX + 0x24) <= 0.0) goto LAB_008f9c83;
    if (*(float *)(in_ECX + 0x24) < 1.0) {
      FUN_008eae2e(param_5,0,0x3f800000);
      if (0.0 <= *(float *)(param_5 + 8)) {
        local_18 = 0x3f800000;
      }
      else {
        local_18 = *(undefined4 *)(param_5 + 8);
      }
      local_14 = *(float *)(param_5 + 0xc) * *(float *)(in_ECX + 0x24);
      puVar3 = local_20;
    }
  }
  FUN_008ffb0d(param_1,in_ECX + 0x14,param_3,param_4,puVar3);
LAB_008f9c83:
  piVar2 = *(int **)(in_ECX + 0x10);
  if (piVar2 != (int *)0x0) {
    if (0.0 < *(float *)(in_ECX + 0x30)) {
      FUN_008eae2e(param_5,0,0x3f800000);
      pfVar1 = (float *)(param_5 + 0xc);
      piVar2 = *(int **)(in_ECX + 0x10);
      param_5 = local_20;
      local_18 = 0xbf800000;
      local_14 = 1.0 - *pfVar1 * *(float *)(in_ECX + 0x30);
    }
    (**(code **)(*piVar2 + 0x54))(param_1,in_ECX + 0x1c,param_3,param_4,param_5);
  }
  return;
}


