/*
 * Program: BF1942_r.exe
 * Function: FUN_006b7e71
 * Entry: 006b7e71
 * Naming: address-based
 */


void FUN_006b7e71(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006b78e7();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_006b7c7f(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


