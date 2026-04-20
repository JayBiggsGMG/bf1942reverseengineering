/*
 * Program: BF1942_r.exe
 * Function: FUN_004d78cc
 * Entry: 004d78cc
 * Naming: address-based
 */


void FUN_004d78cc(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d4d14();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_004d7405(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


