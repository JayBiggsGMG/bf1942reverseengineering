/*
 * Program: BF1942_r.exe
 * Function: FUN_006b1ca2
 * Entry: 006b1ca2
 * Naming: address-based
 */


void FUN_006b1ca2(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006ae5ab();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_006b1655(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


