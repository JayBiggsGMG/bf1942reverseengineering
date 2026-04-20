/*
 * Program: BF1942_r.exe
 * Function: FUN_005eaee4
 * Entry: 005eaee4
 * Naming: address-based
 */


void FUN_005eaee4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005e9fb6();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_005eacc2(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


