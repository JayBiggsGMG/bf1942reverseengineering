/*
 * Program: BF1942_r.exe
 * Function: FUN_00840729
 * Entry: 00840729
 * Naming: address-based
 */


void FUN_00840729(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008350af();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0xc;
  }
  FUN_0083ed13(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0xc;
  return;
}


