/*
 * Program: BF1942_r.exe
 * Function: FUN_008e952a
 * Entry: 008e952a
 * Naming: address-based
 */


void FUN_008e952a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  
  pfVar1 = (float *)(in_ECX + 4);
  if (*(int **)(in_ECX + 0x14) == (int *)0x0) {
    fVar2 = (float10)1;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(param_1);
  }
  *pfVar1 = (float)fVar2;
  if (*(int **)(in_ECX + 0x18) == (int *)0x0) {
    fVar2 = (float10)1;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
  }
  *(float *)(in_ECX + 8) = (float)fVar2;
  if (*(int **)(in_ECX + 0x1c) == (int *)0x0) {
    fVar2 = (float10)1;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c) + 0x5c))(param_1);
  }
  *(float *)(in_ECX + 0xc) = (float)fVar2;
  if (*(int **)(in_ECX + 0x20) == (int *)0x0) {
    fVar2 = (float10)1;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))(param_1);
  }
  *(float *)(in_ECX + 0x10) = (float)fVar2;
  thunk_FUN_004a930e(pfVar1);
  FUN_008e91de(pfVar1);
  FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


