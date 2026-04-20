/*
 * Program: BF1942_r.exe
 * Function: FUN_006706fc
 * Entry: 006706fc
 * Naming: address-based
 */


void FUN_006706fc(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  
  uVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  uVar4 = FUN_00921ea8();
  *(uint *)(in_ECX + 0x40) = ((uint)CONCAT11(uVar1,uVar2) << 8 | uVar3 & 0xff) << 8 | uVar4 & 0xff;
  return;
}


