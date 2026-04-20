/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00481fab
 * Entry: 0040a560
 * Naming: address-based
 */


void thunk_FUN_00481fab(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) == iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1;
  }
  thunk_FUN_004802e4(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1;
  return;
}


