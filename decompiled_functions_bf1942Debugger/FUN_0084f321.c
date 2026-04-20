/*
 * Program: BF1942_r.exe
 * Function: FUN_0084f321
 * Entry: 0084f321
 * Naming: address-based
 */


void FUN_0084f321(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 4)) = 1;
  return;
}


