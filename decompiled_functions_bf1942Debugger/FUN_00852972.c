/*
 * Program: BF1942_r.exe
 * Function: FUN_00852972
 * Entry: 00852972
 * Naming: address-based
 */


void FUN_00852972(undefined4 param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar1 * 4) = param_1;
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 4)) = 1;
  return;
}


