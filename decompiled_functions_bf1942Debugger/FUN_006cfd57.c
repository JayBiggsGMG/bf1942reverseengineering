/*
 * Program: BF1942_r.exe
 * Function: FUN_006cfd57
 * Entry: 006cfd57
 * Naming: address-based
 */


void FUN_006cfd57(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006cd7d1();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_006cf4f6(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


