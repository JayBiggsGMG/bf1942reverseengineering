/*
 * Program: BF1942_r.exe
 * Function: FUN_00568774
 * Entry: 00568774
 * Naming: address-based
 */


void FUN_00568774(void)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (*in_ECX & 0xffff) * 0x5e30;
  uVar1 = ((int)*in_ECX >> 0x10) * 0x5e30 + ((int)uVar2 >> 0x10);
  uVar1 = (uVar1 & 0x7fff) * 0x10000 + ((int)uVar1 >> 0xf) + -0x7fffffff + (uVar2 & 0xffff);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 0x7fffffff;
  }
  uVar2 = (uVar1 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar1 >> 0x10) * 0x661f + ((int)uVar2 >> 0x10);
  uVar1 = (uVar2 & 0xffff) + 0x80000001 + (uVar1 & 0x7fff) * 0x10000 + ((int)uVar1 >> 0xf);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 0x7fffffff;
  }
  *in_ECX = uVar1;
  return;
}


