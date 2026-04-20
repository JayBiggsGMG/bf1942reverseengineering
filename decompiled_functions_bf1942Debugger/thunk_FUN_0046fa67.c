/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046fa67
 * Entry: 00401faf
 * Naming: address-based
 */


undefined4 thunk_FUN_0046fa67(undefined4 param_1)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*in_ECX + 0x78))(param_1);
    uVar1 = thunk_FUN_00432fbb(param_1);
  }
  return uVar1;
}


