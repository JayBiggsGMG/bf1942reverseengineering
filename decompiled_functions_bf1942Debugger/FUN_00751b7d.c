/*
 * Program: BF1942_r.exe
 * Function: FUN_00751b7d
 * Entry: 00751b7d
 * Naming: address-based
 */


void FUN_00751b7d(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00921ea8();
  *(undefined1 *)(in_ECX + 0x9a) = uVar1;
  uVar1 = FUN_00921ea8();
  *(undefined1 *)(in_ECX + 0x99) = uVar1;
  uVar1 = FUN_00921ea8();
  *(undefined1 *)(in_ECX + 0x98) = uVar1;
  return;
}


