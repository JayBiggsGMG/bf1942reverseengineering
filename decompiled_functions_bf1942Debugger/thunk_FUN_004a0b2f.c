/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0b2f
 * Entry: 00408e09
 * Naming: address-based
 */


void thunk_FUN_004a0b2f(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int in_ECX;
  
  uVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  *(uint *)(in_ECX + 0xa8) = (uint)CONCAT11(uVar1,uVar2) << 8 | uVar3 & 0xff;
  return;
}


