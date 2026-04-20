/*
 * Program: BF1942_r.exe
 * Function: FUN_004f43a2
 * Entry: 004f43a2
 * Naming: address-based
 */


void FUN_004f43a2(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 1;
  }
  FUN_004f3eda(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 2;
  return;
}


