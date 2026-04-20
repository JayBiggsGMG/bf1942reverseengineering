/*
 * Program: BF1942_r.exe
 * Function: FUN_0071337d
 * Entry: 0071337d
 * Naming: address-based
 */


void FUN_0071337d(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    if (*(int **)(in_ECX + 0x54) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x54) + 4))();
    }
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    thunk_FUN_00417ee8(in_ECX,0x58,*(undefined4 *)(in_ECX + -4),&LAB_007131f0);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f9e((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}


