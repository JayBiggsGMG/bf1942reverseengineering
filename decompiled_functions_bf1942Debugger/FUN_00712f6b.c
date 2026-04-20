/*
 * Program: BF1942_r.exe
 * Function: FUN_00712f6b
 * Entry: 00712f6b
 * Naming: address-based
 */


int FUN_00712f6b(void)

{
  int iVar1;
  uint in_ECX;
  
  if (in_ECX < 0x10000) {
    if (in_ECX < 0x100) {
      if (0xf < in_ECX) {
        return *(int *)(&DAT_00b83a28 + (in_ECX >> 4) * 4) + 4;
      }
      return *(int *)(&DAT_00b83a28 + in_ECX * 4);
    }
    if (0xfff < in_ECX) {
      iVar1 = FUN_00712f6b();
      return iVar1 + 0xc;
    }
    iVar1 = FUN_00712f6b();
    return iVar1 + 8;
  }
  if (in_ECX < 0x1000000) {
    if (0xfffff < in_ECX) {
      return *(int *)(&DAT_00b83a28 + (in_ECX >> 0x14) * 4) + 0x14;
    }
    return *(int *)(&DAT_00b83a28 + (in_ECX >> 0x10) * 4) + 0x10;
  }
  if (0xfffffff < in_ECX) {
    return *(int *)(&DAT_00b83a28 + (in_ECX >> 0x1c) * 4) + 0x1c;
  }
  return *(int *)(&DAT_00b83a28 + (in_ECX >> 0x18) * 4) + 0x18;
}


