/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046dcff
 * Entry: 0040c095
 * Naming: address-based
 */


void thunk_FUN_0046dcff(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_004316b2();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x24;
  }
  thunk_FUN_0046daaf(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x24;
  return;
}


