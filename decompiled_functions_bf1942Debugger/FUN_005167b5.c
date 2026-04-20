/*
 * Program: BF1942_r.exe
 * Function: FUN_005167b5
 * Entry: 005167b5
 * Naming: address-based
 */


void FUN_005167b5(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0050d506();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0xc;
  }
  FUN_00515d7e(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0xc;
  return;
}


