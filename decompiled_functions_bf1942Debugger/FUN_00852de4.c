/*
 * Program: BF1942_r.exe
 * Function: FUN_00852de4
 * Entry: 00852de4
 * Naming: address-based
 */


void FUN_00852de4(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 4)) = 1;
  return;
}


