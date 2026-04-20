/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1484
 * Entry: 004c1484
 * Naming: address-based
 */


void FUN_004c1484(void)

{
  uint uVar1;
  int iVar2;
  void *in_EDX;
  
  FUN_004c0ac0();
  uVar1 = *(uint *)((int)in_EDX + 0x10) >> 3 & 0x3f;
  iVar2 = 0x38;
  if (0x37 < uVar1) {
    iVar2 = 0x78;
  }
  FUN_004c13e7(iVar2 - uVar1);
  FUN_004c13e7(8);
  FUN_004c0ac0();
  memset(in_EDX,0,0x58);
  return;
}


