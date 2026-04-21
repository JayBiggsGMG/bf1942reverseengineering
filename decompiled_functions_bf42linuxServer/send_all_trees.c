// Original: send_all_trees
// Cleaned: all::trees
// Address: 0x08101A10


void send_all_trees(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x16b4);
  if (iVar2 < 0xc) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_2 + -0x101 << ((byte)iVar2 & 0x1f));
    iVar2 = iVar2 + 5;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_2 - 0x101U << ((byte)iVar2 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    iVar2 = *(int *)(param_1 + 0x16b4) + -0xb;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(param_2 - 0x101U & 0xffff) >>
                (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
  }
  *(int *)(param_1 + 0x16b4) = iVar2;
  iVar2 = *(int *)(param_1 + 0x16b4);
  if (iVar2 < 0xc) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_3 + -1 << ((byte)iVar2 & 0x1f));
    iVar2 = iVar2 + 5;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_3 - 1U << ((byte)iVar2 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar2 = *(int *)(param_1 + 0x16b4) + -0xb;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(param_3 - 1U & 0xffff) >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
  }
  *(int *)(param_1 + 0x16b4) = iVar2;
  iVar2 = *(int *)(param_1 + 0x16b4);
  if (iVar2 < 0xd) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 + -4 << ((byte)iVar2 & 0x1f));
    iVar2 = iVar2 + 4;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 - 4U << ((byte)iVar2 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar2 = *(int *)(param_1 + 0x16b4) + -0xc;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(param_4 - 4U & 0xffff) >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
  }
  iVar3 = 0;
  *(int *)(param_1 + 0x16b4) = iVar2;
  if (0 < param_4) {
    do {
      iVar2 = *(int *)(param_1 + 0x16b4);
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) |
             *(short *)(param_1 + 0xa76 + (uint)(byte)(&bl_order)[iVar3] * 4) <<
             ((byte)iVar2 & 0x1f);
        iVar2 = iVar2 + 3;
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0xa76 + (uint)(byte)(&bl_order)[iVar3] * 4);
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar2 & 0x1f);
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b0);
        iVar2 = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x14) = iVar2;
        *(undefined1 *)(iVar2 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        iVar2 = *(int *)(param_1 + 0x16b4) + -0xd;
        *(short *)(param_1 + 0x16b0) =
             (short)((int)(uint)uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
      }
      iVar3 = iVar3 + 1;
      *(int *)(param_1 + 0x16b4) = iVar2;
    } while (iVar3 < param_4);
  }
  send_tree(param_1,param_1 + 0x8c,param_2 + -1,iVar2,param_3 + -1);
  send_tree();
  return;
}

