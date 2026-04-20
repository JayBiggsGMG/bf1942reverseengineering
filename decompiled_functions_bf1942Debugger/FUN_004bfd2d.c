/*
 * Program: BF1942_r.exe
 * Function: FUN_004bfd2d
 * Entry: 004bfd2d
 * Naming: address-based
 */


void FUN_004bfd2d(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x24) << 1;
  *(undefined2 *)(*(int *)(unaff_ESI + 0x3c) + -2 + *(int *)(unaff_ESI + 0x44) * 2) = 0;
  memset(*(void **)(unaff_ESI + 0x3c),0,*(int *)(unaff_ESI + 0x44) * 2 - 2);
  iVar1 = *(int *)(unaff_ESI + 0x7c) * 0xc;
  *(uint *)(unaff_ESI + 0x78) = (uint)*(ushort *)(&DAT_00b31fba + iVar1);
  *(uint *)(unaff_ESI + 0x84) = (uint)*(ushort *)(&DAT_00b31fb8 + iVar1);
  *(uint *)(unaff_ESI + 0x88) = (uint)*(ushort *)(&DAT_00b31fbc + iVar1);
  *(uint *)(unaff_ESI + 0x74) = (uint)*(ushort *)(&DAT_00b31fbe + iVar1);
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 2;
  *(undefined4 *)(unaff_ESI + 0x58) = 2;
  return;
}


