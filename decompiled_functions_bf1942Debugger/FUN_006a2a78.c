/*
 * Program: BF1942_r.exe
 * Function: FUN_006a2a78
 * Entry: 006a2a78
 * Naming: address-based
 */


undefined4 FUN_006a2a78(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    uVar1 = *(ushort *)(in_ECX + 0x10) & 0xffff7fff;
  }
  else {
    uVar1 = *(ushort *)(in_ECX + 0x10) | 0x8000;
  }
  *(short *)(in_ECX + 0x10) = (short)uVar1;
  return CONCAT31((int3)(uVar1 >> 8),(short)uVar1 != 0);
}


