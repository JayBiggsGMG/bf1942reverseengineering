/*
 * Program: BF1942_r.exe
 * Function: FUN_008def2d
 * Entry: 008def2d
 * Naming: address-based
 */


uint FUN_008def2d(void)

{
  byte bVar1;
  uint uVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x34);
  uVar2 = *(uint *)(in_ECX + 0x38 + (uint)(bVar1 >> 5) * 4);
  *(byte *)(in_ECX + 0x34) = bVar1 + 1;
  return 1 << (bVar1 & 0x1f) & uVar2;
}


