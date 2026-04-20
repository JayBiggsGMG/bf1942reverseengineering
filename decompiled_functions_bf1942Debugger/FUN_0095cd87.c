/*
 * Program: BF1942_r.exe
 * Function: FUN_0095cd87
 * Entry: 0095cd87
 * Naming: address-based
 */


void FUN_0095cd87(void)

{
  undefined2 *puVar1;
  short *psVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int unaff_EDI;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    FUN_0095cd1e();
    iVar3 = *(int *)(unaff_EDI + 0x154);
    uVar4 = (((uint)*(byte *)(iVar3 + 0x16c + unaff_EDI) << 5 ^
             (uint)*(byte *)(iVar3 + 0x16d + unaff_EDI)) << 5 ^
            (uint)*(byte *)(iVar3 + 0x16e + unaff_EDI)) * 0x9f5f >> 5 & 0x3fff;
    puVar1 = (undefined2 *)(unaff_EDI + 0xd16c + uVar4 * 2);
    *(undefined2 *)(unaff_EDI + 0x1516c + iVar3 * 2) = *puVar1;
    *puVar1 = *(undefined2 *)(unaff_EDI + 0x154);
    *(short *)(unaff_EDI + 0x2e16a + *(int *)(unaff_EDI + 0x154) * 2) =
         *(short *)(unaff_EDI + 4) + 1;
    psVar2 = (short *)(unaff_EDI + 0x47168 + uVar4 * 2);
    *psVar2 = *psVar2 + 1;
    *(undefined2 *)
     (unaff_EDI + 0x4f168 + (uint)*(ushort *)(*(int *)(unaff_EDI + 0x154) + 0x16c + unaff_EDI) * 2)
         = *(undefined2 *)(unaff_EDI + 0x154);
    FUN_0095cc9d();
  }
  return;
}


