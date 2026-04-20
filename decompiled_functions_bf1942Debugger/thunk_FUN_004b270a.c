/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b270a
 * Entry: 004030c6
 * Naming: address-based
 */


void thunk_FUN_004b270a(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_004b1862();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  thunk_FUN_004b22a5(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


