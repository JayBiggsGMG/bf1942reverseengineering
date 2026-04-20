/*
 * Program: BF1942_r.exe
 * Function: FUN_0074eb1b
 * Entry: 0074eb1b
 * Naming: address-based
 */


void FUN_0074eb1b(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0074d4e1();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_0074e364(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


