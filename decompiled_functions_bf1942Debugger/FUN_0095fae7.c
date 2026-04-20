/*
 * Program: BF1942_r.exe
 * Function: FUN_0095fae7
 * Entry: 0095fae7
 * Naming: address-based
 */


void FUN_0095fae7(void)

{
  undefined2 *puVar1;
  short *psVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int unaff_ESI;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    FUN_0095faa0(*(undefined4 *)(unaff_ESI + 0x48));
    iVar3 = *(int *)(unaff_ESI + 0x44);
    uVar4 = (((uint)*(byte *)(iVar3 + 0x5c + unaff_ESI) << 5 ^
             (uint)*(byte *)(iVar3 + 0x5d + unaff_ESI)) << 5 ^
            (uint)*(byte *)(iVar3 + 0x5e + unaff_ESI)) * 0x9f5f >> 5 & 0x3fff;
    puVar1 = (undefined2 *)(unaff_ESI + 0x505c + uVar4 * 2);
    *(undefined2 *)(unaff_ESI + 0xd05c + iVar3 * 2) = *puVar1;
    *puVar1 = *(undefined2 *)(unaff_ESI + 0x44);
    psVar2 = (short *)(unaff_ESI + 0x1f058 + uVar4 * 2);
    *(short *)(unaff_ESI + 0x1605a + *(int *)(unaff_ESI + 0x44) * 2) = *(short *)(unaff_ESI + 4) + 1
    ;
    *psVar2 = *psVar2 + 1;
    FUN_0095fa36();
  }
  return;
}


