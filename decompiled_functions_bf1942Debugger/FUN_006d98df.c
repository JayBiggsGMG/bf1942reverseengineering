/*
 * Program: BF1942_r.exe
 * Function: FUN_006d98df
 * Entry: 006d98df
 * Naming: address-based
 */


void FUN_006d98df(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006d8686();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_006d938e(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


