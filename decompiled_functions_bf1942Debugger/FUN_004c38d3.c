/*
 * Program: BF1942_r.exe
 * Function: FUN_004c38d3
 * Entry: 004c38d3
 * Naming: address-based
 */


void FUN_004c38d3(void)

{
  ushort uVar1;
  int in_EAX;
  byte bVar2;
  int in_ECX;
  uint uVar3;
  int in_EDX;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iStack_2c;
  int local_1c;
  uint local_18;
  ushort *local_10;
  uint local_c;
  
  local_18 = 0xffffffff;
  iVar7 = 7;
  iStack_2c = 4;
  if (*(ushort *)(in_ECX + 2) == 0) {
    iVar7 = 0x8a;
    iStack_2c = 3;
  }
  if (-1 < in_EDX) {
    local_10 = (ushort *)(in_ECX + 6);
    local_1c = in_EDX + 1;
    iVar6 = 0;
    local_c = (uint)*(ushort *)(in_ECX + 2);
    do {
      uVar3 = (uint)*local_10;
      iVar5 = iVar6 + 1;
      if ((iVar7 <= iVar5) || (local_c != uVar3)) {
        if (iVar5 < iStack_2c) {
          do {
            uVar8 = (uint)*(ushort *)(in_EAX + 0xa76 + local_c * 4);
            bVar2 = (byte)*(int *)(in_EAX + 0x16b4);
            if ((int)(0x10 - uVar8) < *(int *)(in_EAX + 0x16b4)) {
              uVar4 = *(ushort *)(in_EAX + 0xa74 + local_c * 4);
              *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar4 << (bVar2 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
              *(ushort *)(in_EAX + 0x16b0) =
                   uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            }
            else {
              iVar7 = *(int *)(in_EAX + 0x16b4);
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) |
                   *(short *)(in_EAX + 0xa74 + local_c * 4) << (bVar2 & 0x1f);
            }
            iVar5 = iVar5 + -1;
            *(uint *)(in_EAX + 0x16b4) = iVar7 + uVar8;
          } while (iVar5 != 0);
        }
        else {
          if (local_c == 0) {
            iVar7 = *(int *)(in_EAX + 0x16b4);
            bVar2 = (byte)iVar7;
            if (iVar5 < 0xb) {
              uVar4 = *(ushort *)(in_EAX + 0xaba);
              if ((int)(0x10 - (uint)uVar4) < iVar7) {
                uVar1 = *(ushort *)(in_EAX + 0xab8);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar1 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                     *(undefined1 *)(in_EAX + 0x16b1);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
                *(ushort *)(in_EAX + 0x16b0) =
                     uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              }
              else {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xab8) << (bVar2 & 0x1f);
              }
              iVar7 = iVar7 + (uint)uVar4;
              iVar6 = iVar6 + -2;
              *(int *)(in_EAX + 0x16b4) = iVar7;
              if (iVar7 < 0xe) {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
                iVar7 = iVar7 + 3;
LAB_004c3d35:
                *(int *)(in_EAX + 0x16b4) = iVar7;
                goto LAB_004c3d3b;
              }
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              uVar4 = (ushort)iVar6 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              iVar7 = *(int *)(in_EAX + 0x16b4) + -0xd;
            }
            else {
              uVar4 = *(ushort *)(in_EAX + 0xabe);
              if ((int)(0x10 - (uint)uVar4) < iVar7) {
                uVar1 = *(ushort *)(in_EAX + 0xabc);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar1 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                     *(undefined1 *)(in_EAX + 0x16b1);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
                *(ushort *)(in_EAX + 0x16b0) =
                     uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              }
              else {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xabc) << (bVar2 & 0x1f);
              }
              iVar7 = iVar7 + (uint)uVar4;
              iVar6 = iVar6 + -10;
              *(int *)(in_EAX + 0x16b4) = iVar7;
              if (iVar7 < 10) {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
                iVar7 = iVar7 + 7;
                goto LAB_004c3d35;
              }
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              uVar4 = (ushort)iVar6 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              iVar7 = *(int *)(in_EAX + 0x16b4) + -9;
            }
          }
          else {
            if (local_c != local_18) {
              uVar8 = (uint)*(ushort *)(in_EAX + 0xa76 + local_c * 4);
              bVar2 = (byte)*(int *)(in_EAX + 0x16b4);
              if ((int)(0x10 - uVar8) < *(int *)(in_EAX + 0x16b4)) {
                uVar4 = *(ushort *)(in_EAX + 0xa74 + local_c * 4);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar4 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                     *(undefined1 *)(in_EAX + 0x16b1);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
                *(ushort *)(in_EAX + 0x16b0) =
                     uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              }
              else {
                iVar7 = *(int *)(in_EAX + 0x16b4);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) |
                     *(short *)(in_EAX + 0xa74 + local_c * 4) << (bVar2 & 0x1f);
              }
              *(uint *)(in_EAX + 0x16b4) = iVar7 + uVar8;
              iVar5 = iVar6;
            }
            uVar4 = *(ushort *)(in_EAX + 0xab6);
            iVar7 = *(int *)(in_EAX + 0x16b4);
            if ((int)(0x10 - (uint)uVar4) < iVar7) {
              uVar1 = *(ushort *)(in_EAX + 0xab4);
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | uVar1 << ((byte)iVar7 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
              *(ushort *)(in_EAX + 0x16b0) =
                   uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xab4) << ((byte)iVar7 & 0x1f)
              ;
            }
            iVar7 = iVar7 + (uint)uVar4;
            iVar5 = iVar5 + -3;
            *(int *)(in_EAX + 0x16b4) = iVar7;
            if (iVar7 < 0xf) {
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
              iVar7 = iVar7 + 2;
              goto LAB_004c3d35;
            }
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b0);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b1);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            uVar4 = (ushort)iVar5 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            iVar7 = *(int *)(in_EAX + 0x16b4) + -0xe;
          }
          *(ushort *)(in_EAX + 0x16b0) = uVar4;
          *(int *)(in_EAX + 0x16b4) = iVar7;
        }
LAB_004c3d3b:
        iVar5 = 0;
        local_18 = local_c;
        if (uVar3 == 0) {
          iVar7 = 0x8a;
        }
        else {
          if (local_c != uVar3) {
            iVar7 = 7;
            iStack_2c = 4;
            goto LAB_004c3d5e;
          }
          iVar7 = 6;
        }
        iStack_2c = 3;
      }
LAB_004c3d5e:
      local_10 = local_10 + 2;
      local_1c = local_1c + -1;
      iVar6 = iVar5;
      local_c = uVar3;
    } while (local_1c != 0);
  }
  return;
}


