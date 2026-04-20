/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a700
 * Entry: 0091a700
 * Naming: address-based
 */


void FUN_0091a700(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0091892f();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_0091a42c(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}


