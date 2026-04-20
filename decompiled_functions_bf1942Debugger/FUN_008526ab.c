/*
 * Program: BF1942_r.exe
 * Function: FUN_008526ab
 * Entry: 008526ab
 * Naming: address-based
 */


void FUN_008526ab(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar1 * 4) = 0x3f800000;
  return;
}


