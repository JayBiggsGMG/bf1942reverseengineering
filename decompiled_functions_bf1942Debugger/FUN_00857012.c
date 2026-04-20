/*
 * Program: BF1942_r.exe
 * Function: FUN_00857012
 * Entry: 00857012
 * Naming: address-based
 */


void FUN_00857012(undefined4 param_1,undefined1 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_3 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 4)) = 1;
  iVar1 = (**(code **)(*param_3 + 0xdc))();
  *(undefined1 *)(iVar1 + *(int *)(in_ECX + 0x10)) = param_2;
  iVar1 = (**(code **)(*param_3 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar1 * 4) = param_1;
  return;
}


