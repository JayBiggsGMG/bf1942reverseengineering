/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed7f6
 * Entry: 008ed7f6
 * Naming: address-based
 */


void FUN_008ed7f6(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008eca4e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_008ed609(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}


