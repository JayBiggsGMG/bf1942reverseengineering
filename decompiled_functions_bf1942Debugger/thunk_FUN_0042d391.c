/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d391
 * Entry: 0040998f
 * Naming: address-based
 */


void thunk_FUN_0042d391(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_004284dc();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x1c;
  }
  thunk_FUN_0042cfb7(param_2,1,param_3);
  *param_1 = iVar1 * 0x1c + *(int *)(in_ECX + 4);
  return;
}


