/*
 * Program: BF1942_r.exe
 * Function: FUN_00753abb
 * Entry: 00753abb
 * Naming: address-based
 */


void FUN_00753abb(void)

{
  uint uVar1;
  byte bVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  bVar2 = 0;
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    bVar2 = bVar2 + 1;
  }
  *in_ECX = 1 << (bVar2 & 0x1f);
  return;
}


