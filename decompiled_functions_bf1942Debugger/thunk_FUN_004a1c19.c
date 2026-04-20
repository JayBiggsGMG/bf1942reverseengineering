/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a1c19
 * Entry: 00401f37
 * Naming: address-based
 */


void thunk_FUN_004a1c19(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int in_ECX;
  
  uVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  *(uint *)(in_ECX + 0xa4) = (uint)CONCAT11(uVar1,uVar2) << 8 | uVar3 & 0xff;
  return;
}


