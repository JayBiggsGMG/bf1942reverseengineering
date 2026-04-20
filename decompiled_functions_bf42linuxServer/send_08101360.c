// Original: send_tree
// Cleaned: send
// Address: 0x08101360


void send_tree(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_40;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  
  iVar4 = 7;
  local_40 = 0xffffffff;
  iVar5 = 4;
  local_20 = 0;
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar4 = 0x8a;
    iVar5 = 3;
  }
  local_14 = 0;
  local_1c = (uint)*(ushort *)(param_2 + 2);
  if (-1 < param_3) {
    do {
      uVar3 = (uint)*(ushort *)(param_2 + 6 + local_14 * 4);
      iVar6 = local_20 + 1;
      if ((iVar4 <= iVar6) || (local_1c != uVar3)) {
        if (iVar6 < iVar5) {
          do {
            local_20 = iVar6;
            iVar4 = *(int *)(param_1 + 0x16b4);
            uVar7 = (uint)*(ushort *)(param_1 + 0xa76 + local_1c * 4);
            if ((int)(0x10 - uVar7) < iVar4) {
              uVar1 = *(ushort *)(param_1 + 0xa74 + local_1c * 4);
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
              *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar4 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar4;
              *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              iVar4 = (uVar7 - 0x10) + *(int *)(param_1 + 0x16b4);
              *(short *)(param_1 + 0x16b0) =
                   (short)((int)(uint)uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) |
                   *(short *)(param_1 + 0xa74 + local_1c * 4) << ((byte)iVar4 & 0x1f);
              iVar4 = uVar7 + iVar4;
            }
            *(int *)(param_1 + 0x16b4) = iVar4;
            iVar6 = local_20 + -1;
          } while (local_20 + -1 != 0);
        }
        else {
          if (local_1c == 0) {
            if (iVar6 < 0xb) {
              uVar7 = (uint)*(ushort *)(param_1 + 0xaba);
              iVar4 = *(int *)(param_1 + 0x16b4);
              if ((int)(0x10 - uVar7) < iVar4) {
                uVar1 = *(ushort *)(param_1 + 0xab8);
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
                *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                     *(undefined1 *)(param_1 + 0x16b0);
                iVar4 = *(int *)(param_1 + 0x14) + 1;
                *(int *)(param_1 + 0x14) = iVar4;
                *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
                *(short *)(param_1 + 0x16b0) =
                     (short)((int)(uint)uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                iVar4 = (uVar7 - 0x10) + *(int *)(param_1 + 0x16b4);
              }
              else {
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) |
                     *(short *)(param_1 + 0xab8) << ((byte)iVar4 & 0x1f);
                iVar4 = uVar7 + iVar4;
              }
              *(int *)(param_1 + 0x16b4) = iVar4;
              iVar4 = *(int *)(param_1 + 0x16b4);
              if (iVar4 < 0xe) {
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) | (ushort)(local_20 + -2 << ((byte)iVar4 & 0x1f))
                ;
                iVar4 = iVar4 + 3;
              }
              else {
                uVar7 = local_20 - 2;
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) | (ushort)(uVar7 << ((byte)iVar4 & 0x1f));
                *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                     *(undefined1 *)(param_1 + 0x16b0);
                iVar4 = *(int *)(param_1 + 0x14) + 1;
                *(int *)(param_1 + 0x14) = iVar4;
                *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                cVar2 = (char)*(int *)(param_1 + 0x16b4);
                iVar4 = *(int *)(param_1 + 0x16b4) + -0xd;
LAB_08101803:
                *(short *)(param_1 + 0x16b0) =
                     (short)((int)(uVar7 & 0xffff) >> (0x10U - cVar2 & 0x1f));
              }
            }
            else {
              uVar7 = (uint)*(ushort *)(param_1 + 0xabe);
              iVar4 = *(int *)(param_1 + 0x16b4);
              if ((int)(0x10 - uVar7) < iVar4) {
                uVar1 = *(ushort *)(param_1 + 0xabc);
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
                *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                     *(undefined1 *)(param_1 + 0x16b0);
                iVar4 = *(int *)(param_1 + 0x14) + 1;
                *(int *)(param_1 + 0x14) = iVar4;
                *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                iVar4 = (uVar7 - 0x10) + *(int *)(param_1 + 0x16b4);
                *(short *)(param_1 + 0x16b0) =
                     (short)((int)(uint)uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
              }
              else {
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) |
                     *(short *)(param_1 + 0xabc) << ((byte)iVar4 & 0x1f);
                iVar4 = uVar7 + iVar4;
              }
              *(int *)(param_1 + 0x16b4) = iVar4;
              iVar4 = *(int *)(param_1 + 0x16b4);
              if (9 < iVar4) {
                uVar7 = local_20 - 10;
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) | (ushort)(uVar7 << ((byte)iVar4 & 0x1f));
                *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                     *(undefined1 *)(param_1 + 0x16b0);
                iVar4 = *(int *)(param_1 + 0x14) + 1;
                *(int *)(param_1 + 0x14) = iVar4;
                *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                cVar2 = (char)*(int *)(param_1 + 0x16b4);
                iVar4 = *(int *)(param_1 + 0x16b4) + -9;
                goto LAB_08101803;
              }
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | (ushort)(local_20 + -10 << ((byte)iVar4 & 0x1f));
              iVar4 = iVar4 + 7;
            }
          }
          else {
            if (local_1c != local_40) {
              iVar4 = *(int *)(param_1 + 0x16b4);
              uVar7 = (uint)*(ushort *)(param_1 + 0xa76 + local_1c * 4);
              if ((int)(0x10 - uVar7) < iVar4) {
                uVar1 = *(ushort *)(param_1 + 0xa74 + local_1c * 4);
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
                *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                     *(undefined1 *)(param_1 + 0x16b0);
                iVar4 = *(int *)(param_1 + 0x14) + 1;
                *(int *)(param_1 + 0x14) = iVar4;
                *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
                iVar4 = (uVar7 - 0x10) + *(int *)(param_1 + 0x16b4);
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                *(short *)(param_1 + 0x16b0) =
                     (short)((int)(uint)uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
              }
              else {
                *(ushort *)(param_1 + 0x16b0) =
                     *(ushort *)(param_1 + 0x16b0) |
                     *(short *)(param_1 + 0xa74 + local_1c * 4) << ((byte)iVar4 & 0x1f);
                iVar4 = uVar7 + iVar4;
              }
              *(int *)(param_1 + 0x16b4) = iVar4;
              iVar6 = local_20;
            }
            local_20 = iVar6;
            uVar7 = (uint)*(ushort *)(param_1 + 0xab6);
            iVar4 = *(int *)(param_1 + 0x16b4);
            if ((int)(0x10 - uVar7) < iVar4) {
              uVar1 = *(ushort *)(param_1 + 0xab4);
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | uVar1 << ((byte)iVar4 & 0x1f);
              *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar4 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar4;
              *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              iVar4 = (uVar7 - 0x10) + *(int *)(param_1 + 0x16b4);
              *(short *)(param_1 + 0x16b0) =
                   (short)((int)(uint)uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) |
                   *(short *)(param_1 + 0xab4) << ((byte)iVar4 & 0x1f);
              iVar4 = uVar7 + iVar4;
            }
            *(int *)(param_1 + 0x16b4) = iVar4;
            iVar4 = *(int *)(param_1 + 0x16b4);
            if (iVar4 < 0xf) {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | (ushort)(local_20 + -3 << ((byte)iVar4 & 0x1f));
              iVar4 = iVar4 + 2;
            }
            else {
              *(ushort *)(param_1 + 0x16b0) =
                   *(ushort *)(param_1 + 0x16b0) | (ushort)(local_20 - 3U << ((byte)iVar4 & 0x1f));
              *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
                   *(undefined1 *)(param_1 + 0x16b0);
              iVar4 = *(int *)(param_1 + 0x14) + 1;
              *(int *)(param_1 + 0x14) = iVar4;
              *(undefined1 *)(iVar4 + *(int *)(param_1 + 8)) = *(undefined1 *)(param_1 + 0x16b1);
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              iVar4 = *(int *)(param_1 + 0x16b4) + -0xe;
              *(short *)(param_1 + 0x16b0) =
                   (short)((int)(local_20 - 3U & 0xffff) >>
                          (0x10U - (char)*(int *)(param_1 + 0x16b4) & 0x1f));
            }
          }
          *(int *)(param_1 + 0x16b4) = iVar4;
        }
        local_20 = 0;
        local_40 = local_1c;
        iVar6 = local_20;
        if (uVar3 == 0) {
          iVar4 = 0x8a;
        }
        else {
          if (local_1c != uVar3) {
            iVar4 = 7;
            iVar5 = 4;
            goto LAB_081014a6;
          }
          iVar4 = 6;
        }
        iVar5 = 3;
      }
LAB_081014a6:
      local_20 = iVar6;
      local_14 = local_14 + 1;
      local_1c = uVar3;
    } while (local_14 <= param_3);
  }
  return;
}

