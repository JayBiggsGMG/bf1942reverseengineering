/*
 * Program: BF1942_r.exe
 * Function: FUN_007f42ad
 * Entry: 007f42ad
 * Naming: address-based
 */


void FUN_007f42ad(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007f2d73();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0xc;
  }
  FUN_007f3f6b(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0xc;
  return;
}


