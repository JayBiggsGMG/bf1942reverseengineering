/*
 * Program: BF1942_r.exe
 * Function: FUN_006d502f
 * Entry: 006d502f
 * Naming: address-based
 */


void FUN_006d502f(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006d3e3a();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_006d4c15(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}


