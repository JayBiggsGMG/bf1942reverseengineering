/*
 * Program: BF1942_r.exe
 * Function: FUN_0082f7b6
 * Entry: 0082f7b6
 * Naming: address-based
 */


void FUN_0082f7b6(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007ff672();
  FUN_008034ec(iVar1 + 1,0);
  *(undefined4 *)(*(int *)(in_ECX + 0x134) + iVar1 * 4) = param_1;
  return;
}


