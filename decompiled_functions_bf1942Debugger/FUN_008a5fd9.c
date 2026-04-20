/*
 * Program: BF1942_r.exe
 * Function: FUN_008a5fd9
 * Entry: 008a5fd9
 * Naming: address-based
 */


void FUN_008a5fd9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008a0609();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_008a54e1(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


