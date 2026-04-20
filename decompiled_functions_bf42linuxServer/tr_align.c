// Original: _tr_align
// Cleaned: tr::align
// Address: 0x08101D60


void _tr_align(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x16b4);
  if (iVar2 < 0xe) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar2 & 0x1f));
    iVar2 = iVar2 + 3;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar2 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar2 = *(int *)(param_1 + 0x16b4) + -0xd;
    *(short *)(param_1 + 0x16b0) = (short)(2 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
  }
  *(int *)(param_1 + 0x16b4) = iVar2;
  uVar1 = (uint)(ushort)static_ltree._1026_2_;
  iVar2 = *(int *)(param_1 + 0x16b4);
  if ((int)(0x10 - uVar1) < iVar2) {
    uVar3 = (uint)(ushort)static_ltree._1024_2_;
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | static_ltree._1024_2_ << ((byte)iVar2 & 0x1f);
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar2 = (uVar1 - 0x10) + *(int *)(param_1 + 0x16b4);
    *(short *)(param_1 + 0x16b0) =
         (short)((int)uVar3 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | static_ltree._1024_2_ << ((byte)iVar2 & 0x1f);
    iVar2 = uVar1 + iVar2;
  }
  *(int *)(param_1 + 0x16b4) = iVar2;
  bi_flush(param_1);
  iVar2 = *(int *)(param_1 + 0x16b4);
  if ((*(int *)(param_1 + 0x16ac) - iVar2) + 0xb < 9) {
    if (iVar2 < 0xe) {
      *(ushort *)(param_1 + 0x16b0) =
           *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar2 & 0x1f));
      iVar2 = iVar2 + 3;
    }
    else {
      *(ushort *)(param_1 + 0x16b0) =
           *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar2 & 0x1f));
      *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
           *(undefined1 *)(param_1 + 0x16b0);
      iVar2 = *(int *)(param_1 + 0x14) + 1;
      *(int *)(param_1 + 0x14) = iVar2;
      *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      iVar2 = *(int *)(param_1 + 0x16b4) + -0xd;
      *(short *)(param_1 + 0x16b0) = (short)(2 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f))
      ;
    }
    *(int *)(param_1 + 0x16b4) = iVar2;
    uVar1 = (uint)(ushort)static_ltree._1026_2_;
    iVar2 = *(int *)(param_1 + 0x16b4);
    if ((int)(0x10 - uVar1) < iVar2) {
      uVar3 = (uint)(ushort)static_ltree._1024_2_;
      *(ushort *)(param_1 + 0x16b0) =
           *(ushort *)(param_1 + 0x16b0) | static_ltree._1024_2_ << ((byte)iVar2 & 0x1f);
      *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
           *(undefined1 *)(param_1 + 0x16b0);
      iVar2 = *(int *)(param_1 + 0x14) + 1;
      *(int *)(param_1 + 0x14) = iVar2;
      *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      iVar2 = (uVar1 - 0x10) + *(int *)(param_1 + 0x16b4);
      *(short *)(param_1 + 0x16b0) =
           (short)((int)uVar3 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
    }
    else {
      *(ushort *)(param_1 + 0x16b0) =
           *(ushort *)(param_1 + 0x16b0) | static_ltree._1024_2_ << ((byte)iVar2 & 0x1f);
      iVar2 = uVar1 + iVar2;
    }
    *(int *)(param_1 + 0x16b4) = iVar2;
    bi_flush(param_1);
  }
  *(undefined4 *)(param_1 + 0x16ac) = 7;
  return;
}

