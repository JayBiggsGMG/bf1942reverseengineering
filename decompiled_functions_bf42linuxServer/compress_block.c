// Original: compress_block
// Cleaned: compress::block
// Address: 0x081022D0


void compress_block(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_1c;
  
  local_1c = 0;
  uVar8 = *(uint *)(param_1 + 0x1698);
  if (uVar8 != 0) {
    do {
      uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x169c) + local_1c * 2);
      uVar6 = (uint)*(byte *)(local_1c + *(int *)(param_1 + 0x1690));
      local_1c = local_1c + 1;
      if (uVar3 == 0) {
        uVar3 = (uint)*(ushort *)(param_2 + 2 + uVar6 * 4);
        iVar7 = *(int *)(param_1 + 0x16b4);
        if ((int)(0x10 - uVar3) < iVar7) {
          uVar2 = *(ushort *)(param_2 + uVar6 * 4);
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) | uVar2 << ((byte)iVar7 & 0x1f);
          *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
               *(undefined1 *)(param_1 + 0x16b0);
          iVar7 = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x14) = iVar7;
          *(undefined1 *)(iVar7 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          iVar4 = (uVar3 - 0x10) + *(int *)(param_1 + 0x16b4);
          *(short *)(param_1 + 0x16b0) =
               (short)((int)(uint)uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
LAB_081023a7:
          *(int *)(param_1 + 0x16b4) = iVar4;
          goto LAB_081023ad;
        }
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | *(short *)(param_2 + uVar6 * 4) << ((byte)iVar7 & 0x1f)
        ;
        *(uint *)(param_1 + 0x16b4) = uVar3 + iVar7;
      }
      else {
        uVar8 = (uint)(byte)_length_code[uVar6];
        uVar5 = (uint)*(ushort *)(param_2 + 0x406 + uVar8 * 4);
        iVar7 = *(int *)(param_1 + 0x16b4);
        if ((int)(0x10 - uVar5) < iVar7) {
          uVar2 = *(ushort *)(param_2 + 0x404 + uVar8 * 4);
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) | uVar2 << ((byte)iVar7 & 0x1f);
          *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
               *(undefined1 *)(param_1 + 0x16b0);
          iVar7 = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x14) = iVar7;
          *(undefined1 *)(iVar7 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          iVar7 = (uVar5 - 0x10) + *(int *)(param_1 + 0x16b4);
          *(short *)(param_1 + 0x16b0) =
               (short)((int)(uint)uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) |
               *(short *)(param_2 + 0x404 + uVar8 * 4) << ((byte)iVar7 & 0x1f);
          iVar7 = uVar5 + iVar7;
        }
        iVar4 = *(int *)(extra_lbits + uVar8 * 4);
        *(int *)(param_1 + 0x16b4) = iVar7;
        if (iVar4 != 0) {
          uVar6 = uVar6 - *(int *)(base_length + uVar8 * 4);
          iVar7 = *(int *)(param_1 + 0x16b4);
          if (0x10 - iVar4 < iVar7) {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(uVar6 << ((byte)iVar7 & 0x1f));
            *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            iVar7 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar7;
            *(undefined1 *)(iVar7 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            iVar4 = iVar4 + -0x10 + *(int *)(param_1 + 0x16b4);
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uVar6 & 0xffff) >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f))
            ;
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(uVar6 << ((byte)iVar7 & 0x1f));
            iVar4 = iVar4 + iVar7;
          }
          *(int *)(param_1 + 0x16b4) = iVar4;
        }
        uVar8 = uVar3 - 1;
        if (uVar8 < 0x100) {
          bVar1 = (&DAT_08670d3f)[uVar3];
        }
        else {
          bVar1 = _dist_code[(uVar8 >> 7) + 0x100];
        }
        uVar6 = (uint)bVar1;
        uVar3 = (uint)*(ushort *)(param_3 + 2 + uVar6 * 4);
        iVar7 = *(int *)(param_1 + 0x16b4);
        if ((int)(0x10 - uVar3) < iVar7) {
          uVar2 = *(ushort *)(param_3 + uVar6 * 4);
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) | uVar2 << ((byte)iVar7 & 0x1f);
          *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
               *(undefined1 *)(param_1 + 0x16b0);
          iVar7 = *(int *)(param_1 + 0x14) + 1;
          *(int *)(param_1 + 0x14) = iVar7;
          *(undefined1 *)(iVar7 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          iVar7 = (uVar3 - 0x10) + *(int *)(param_1 + 0x16b4);
          *(short *)(param_1 + 0x16b0) =
               (short)((int)(uint)uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               *(ushort *)(param_1 + 0x16b0) |
               *(short *)(param_3 + uVar6 * 4) << ((byte)iVar7 & 0x1f);
          iVar7 = uVar3 + iVar7;
        }
        iVar4 = *(int *)(extra_dbits + uVar6 * 4);
        *(int *)(param_1 + 0x16b4) = iVar7;
        if (iVar4 != 0) {
          uVar8 = uVar8 - *(int *)(base_dist + uVar6 * 4);
          iVar7 = *(int *)(param_1 + 0x16b4);
          if (0x10 - iVar4 < iVar7) {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(uVar8 << ((byte)iVar7 & 0x1f));
            *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            iVar7 = *(int *)(param_1 + 0x14) + 1;
            *(int *)(param_1 + 0x14) = iVar7;
            *(undefined1 *)(iVar7 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            iVar4 = iVar4 + -0x10 + *(int *)(param_1 + 0x16b4);
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uVar8 & 0xffff) >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f))
            ;
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(ushort *)(param_1 + 0x16b0) | (ushort)(uVar8 << ((byte)iVar7 & 0x1f));
            iVar4 = iVar4 + iVar7;
          }
          goto LAB_081023a7;
        }
LAB_081023ad:
        uVar8 = *(uint *)(param_1 + 0x1698);
      }
    } while (local_1c < uVar8);
  }
  iVar7 = *(int *)(param_1 + 0x16b4);
  uVar8 = (uint)*(ushort *)(param_2 + 0x402);
  if ((int)(0x10 - uVar8) < iVar7) {
    uVar2 = *(ushort *)(param_2 + 0x400);
    *(ushort *)(param_1 + 0x16b0) = *(ushort *)(param_1 + 0x16b0) | uVar2 << ((byte)iVar7 & 0x1f);
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    iVar7 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar7;
    *(undefined1 *)(iVar7 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    iVar7 = (uVar8 - 0x10) + *(int *)(param_1 + 0x16b4);
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(uint)uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | *(short *)(param_2 + 0x400) << ((byte)iVar7 & 0x1f);
    iVar7 = uVar8 + iVar7;
  }
  *(int *)(param_1 + 0x16b4) = iVar7;
  *(uint *)(param_1 + 0x16ac) = (uint)*(ushort *)(param_2 + 0x402);
  return;
}

