/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a5cc4
 * Entry: 004061ea
 * Naming: address-based
 */


void thunk_FUN_004a5cc4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_0049ce72();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x44;
  }
  thunk_FUN_004a591e(param_2,1,param_3);
  *param_1 = iVar1 * 0x44 + *(int *)(in_ECX + 4);
  return;
}


