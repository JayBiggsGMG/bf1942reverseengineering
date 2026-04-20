/*
 * Program: BF1942_r.exe
 * Function: FUN_006cfcb4
 * Entry: 006cfcb4
 * Naming: address-based
 */


void FUN_006cfcb4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006cd57f();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_006cf18f(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


