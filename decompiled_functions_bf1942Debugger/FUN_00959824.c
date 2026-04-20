/*
 * Program: BF1942_r.exe
 * Function: FUN_00959824
 * Entry: 00959824
 * Naming: address-based
 */


void FUN_00959824(void)

{
  int iVar1;
  short *psVar2;
  ushort *puVar3;
  int in_EDX;
  uint unaff_ESI;
  
  if (*(int *)(in_EDX + 0x54) == 0) {
    iVar1 = in_EDX + unaff_ESI;
    psVar2 = (short *)(in_EDX + 0x15058 +
                      ((((uint)*(byte *)(iVar1 + 0x5c) << 5 ^ (uint)*(byte *)(iVar1 + 0x5d)) << 5 ^
                       (uint)*(byte *)(iVar1 + 0x5e)) * 0x9f5f >> 5 & 0x3fff) * 2);
    *psVar2 = *psVar2 + -1;
    puVar3 = (ushort *)(in_EDX + 0x1d058 + (uint)*(ushort *)(iVar1 + 0x5c) * 2);
    if (*puVar3 == unaff_ESI) {
      *puVar3 = 0xffff;
      return;
    }
  }
  else {
    *(int *)(in_EDX + 0x54) = *(int *)(in_EDX + 0x54) + -1;
  }
  return;
}


