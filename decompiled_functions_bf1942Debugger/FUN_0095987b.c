/*
 * Program: BF1942_r.exe
 * Function: FUN_0095987b
 * Entry: 0095987b
 * Naming: address-based
 */


void FUN_0095987b(void)

{
  undefined2 *puVar1;
  short *psVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int unaff_EDI;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    FUN_00959824();
    iVar3 = *(int *)(unaff_EDI + 0x44);
    uVar4 = (((uint)*(byte *)(iVar3 + 0x5c + unaff_EDI) << 5 ^
             (uint)*(byte *)(iVar3 + 0x5d + unaff_EDI)) << 5 ^
            (uint)*(byte *)(iVar3 + 0x5e + unaff_EDI)) * 0x9f5f >> 5 & 0x3fff;
    puVar1 = (undefined2 *)(unaff_EDI + 0x305c + uVar4 * 2);
    *(undefined2 *)(unaff_EDI + 0xb05c + iVar3 * 2) = *puVar1;
    *puVar1 = *(undefined2 *)(unaff_EDI + 0x44);
    *(short *)(unaff_EDI + 0x1005a + *(int *)(unaff_EDI + 0x44) * 2) = *(short *)(unaff_EDI + 4) + 1
    ;
    psVar2 = (short *)(unaff_EDI + 0x15058 + uVar4 * 2);
    *psVar2 = *psVar2 + 1;
    *(undefined2 *)
     (unaff_EDI + 0x1d058 + (uint)*(ushort *)(*(int *)(unaff_EDI + 0x44) + 0x5c + unaff_EDI) * 2) =
         *(undefined2 *)(unaff_EDI + 0x44);
    FUN_009597ba();
  }
  return;
}


