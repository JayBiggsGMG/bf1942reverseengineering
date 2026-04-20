/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9dfe
 * Entry: 008c9dfe
 * Naming: address-based
 */


void FUN_008c9dfe(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008c867a();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_008c97e5(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


