/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a5d42
 * Entry: 00402162
 * Naming: address-based
 */


void thunk_FUN_004a5d42(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = thunk_FUN_004a1e7d(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


