/*
 * Program: BF1942_r.exe
 * Function: FUN_0087465e
 * Entry: 0087465e
 * Naming: address-based
 */


void FUN_0087465e(undefined4 param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar1 * 4) = param_1;
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 4)) = 1;
  return;
}


