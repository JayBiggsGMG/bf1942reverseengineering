/*
 * Program: BF1942_r.exe
 * Function: FUN_005bdd20
 * Entry: 005bdd20
 * Naming: address-based
 */


void FUN_005bdd20(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  FUN_005acfbf();
  uVar1 = (**(code **)(*DAT_00c285d4 + 0xa0))();
  *(undefined1 *)(in_ECX + 0x17c) = uVar1;
  return;
}


