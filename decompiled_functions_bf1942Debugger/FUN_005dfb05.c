/*
 * Program: BF1942_r.exe
 * Function: FUN_005dfb05
 * Entry: 005dfb05
 * Naming: address-based
 */


void FUN_005dfb05(float param_1,undefined4 *param_2,float param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x200) != 0) {
    iVar1 = 0;
    if (*(int **)(in_ECX + 0x1fc) != (int *)0x0) {
      iVar1 = **(int **)(in_ECX + 0x1fc);
    }
    if (param_1 < param_3 + *(float *)(iVar1 + 0x14)) {
      return;
    }
  }
  local_10 = param_2[1];
  local_14 = *param_2;
  local_c = param_2[2];
  local_8 = param_1;
  FUN_005df401(*(undefined4 *)(in_ECX + 0x1fc),&local_14);
  return;
}


