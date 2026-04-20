/*
 * Program: BF1942_r.exe
 * Function: FUN_00962d3a
 * Entry: 00962d3a
 * Naming: address-based
 */


void FUN_00962d3a(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int unaff_ESI;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    FUN_00962cf4(*(undefined4 *)(unaff_ESI + 0x48));
    iVar3 = *(int *)(unaff_ESI + 0x44);
    uVar4 = (((uint)*(byte *)(iVar3 + 0x5c + unaff_ESI) << 5 ^
             (uint)*(byte *)(iVar3 + 0x5d + unaff_ESI)) << 5 ^
            (uint)*(byte *)(iVar3 + 0x5e + unaff_ESI)) * 0x9f5f >> 5 & 0x3fff;
    puVar1 = (undefined4 *)(unaff_ESI + 0x1105c + uVar4 * 4);
    *(undefined4 *)(unaff_ESI + 0x2105c + iVar3 * 4) = *puVar1;
    *puVar1 = *(undefined4 *)(unaff_ESI + 0x44);
    piVar2 = (int *)(unaff_ESI + 0xa5054 + uVar4 * 4);
    *(int *)(unaff_ESI + 0x63058 + *(int *)(unaff_ESI + 0x44) * 4) = *(int *)(unaff_ESI + 4) + 1;
    *piVar2 = *piVar2 + 1;
    FUN_00962c8a();
  }
  return;
}


