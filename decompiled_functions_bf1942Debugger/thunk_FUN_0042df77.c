/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042df77
 * Entry: 00406a37
 * Naming: address-based
 */


void thunk_FUN_0042df77(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = thunk_FUN_0042dfb5(param_3,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


