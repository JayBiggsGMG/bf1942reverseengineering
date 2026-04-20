/*
 * Program: BF1942_r.exe
 * Function: FUN_004a0b2f
 * Entry: 004a0b2f
 * Naming: address-based
 */


void FUN_004a0b2f(void)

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


