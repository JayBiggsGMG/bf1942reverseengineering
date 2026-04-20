/*
 * Program: BF1942_r.exe
 * Function: FUN_00848153
 * Entry: 00848153
 * Naming: address-based
 */


void FUN_00848153(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008477ad();
  FUN_00847f07(iVar1 + 1,0);
  *(undefined4 *)(*(int *)(in_ECX + 0x48) + iVar1 * 4) = param_1;
  return;
}


