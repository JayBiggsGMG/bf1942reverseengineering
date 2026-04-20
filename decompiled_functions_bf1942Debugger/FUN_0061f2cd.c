/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f2cd
 * Entry: 0061f2cd
 * Naming: address-based
 */


void FUN_0061f2cd(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0061bb9c();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_0061ea63(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


