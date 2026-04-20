/*
 * Program: BF1942_r.exe
 * Function: FUN_006f8046
 * Entry: 006f8046
 * Naming: address-based
 */


void FUN_006f8046(void)

{
  uint uVar1;
  byte bVar2;
  uint *in_ECX;
  
  bVar2 = 0;
  uVar1 = *in_ECX;
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    bVar2 = bVar2 + 1;
  }
  if (*in_ECX != 1 << (bVar2 & 0x1f)) {
    *in_ECX = 1 << (bVar2 + 1 & 0x1f);
  }
  return;
}


