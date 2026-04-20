/*
 * Program: BF1942_r.exe
 * Function: FUN_004f9fa4
 * Entry: 004f9fa4
 * Naming: address-based
 */


uint FUN_004f9fa4(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  if (*(int *)(in_ECX + 0xc) <= (int)uVar1) {
    return uVar1 & 0xffffff00;
  }
  *(uint *)(in_ECX + 0x10) = uVar1 + 1;
  return CONCAT31((int3)(uVar1 + 1 >> 8),1);
}


