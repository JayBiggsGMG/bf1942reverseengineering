/*
 * Program: BF1942_r.exe
 * Function: FUN_004c493d
 * Entry: 004c493d
 * Naming: address-based
 */


void FUN_004c493d(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x16b4);
  *(ushort *)(in_ECX + 0x16b0) = *(ushort *)(in_ECX + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 0xe) {
    *(int *)(in_ECX + 0x16b4) = iVar1 + 3;
  }
  else {
    *(undefined1 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) =
         *(undefined1 *)(in_ECX + 0x16b0);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    iVar1 = *(int *)(in_ECX + 0x16b4);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(int *)(in_ECX + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(in_ECX + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar1 = *(int *)(in_ECX + 0x16b4);
  *(ushort *)(in_ECX + 0x16b0) = *(ushort *)(in_ECX + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 10) {
    *(int *)(in_ECX + 0x16b4) = iVar1 + 7;
  }
  else {
    *(undefined1 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) =
         *(undefined1 *)(in_ECX + 0x16b0);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    iVar1 = *(int *)(in_ECX + 0x16b4);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(int *)(in_ECX + 0x16b4) = iVar1 + -9;
    *(ushort *)(in_ECX + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar2 = FUN_004c4463();
  iVar1 = *(int *)(iVar2 + 0x16b4);
  if ((*(int *)(iVar2 + 0x16ac) - iVar1) + 0xb < 9) {
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 0xe) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 3;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -0xd;
      *(ushort *)(iVar2 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar1 = *(int *)(iVar2 + 0x16b4);
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 10) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 7;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -9;
      *(ushort *)(iVar2 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar2 = FUN_004c4463();
  }
  *(undefined4 *)(iVar2 + 0x16ac) = 7;
  return;
}


