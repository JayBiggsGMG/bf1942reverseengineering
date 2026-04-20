/*
 * Program: Battlefield 1942
 * Function: FUN_00364614
 * Entry: 00364614
 * Naming: address-based
 */


void FUN_00364614(int param_1,int param_2,longlong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar9;
  
  uVar13 = 0xffffffff;
  iVar12 = 7;
  iVar11 = 4;
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar12 = 0x8a;
    iVar11 = 3;
  }
  lVar6 = param_3 + 1;
  lVar9 = 0;
  uVar2 = *(ushort *)(param_2 + 2);
  if (-1 < (int)param_3) {
    do {
      uVar4 = (uint)uVar2;
      lVar8 = lVar9 + 1;
      iVar10 = (int)lVar8;
      uVar1 = *(ushort *)(param_2 + 6);
      uVar5 = (uint)uVar1;
      uVar7 = (uint)uVar2;
      if ((iVar12 <= iVar10) || (uVar7 != uVar5)) {
        if (iVar10 < iVar11) {
          iVar11 = param_1 + uVar4 * 4;
          do {
            uVar2 = *(ushort *)(iVar11 + 0xa76);
            uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
            if ((int)(0x10 - (uint)uVar2) < (int)uVar13) {
              uVar3 = *(ushort *)(iVar11 + 0xa74);
              uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                       (uint)uVar3 << (uVar13 & 0x3f);
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
              iVar12 = *(int *)(param_1 + 0x14);
              *(char *)(*(int *)(param_1 + 8) + iVar12) = (char)uVar13;
              *(int *)(param_1 + 0x14) = iVar12 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar12 + 1) =
                   (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc)
                         >> 8);
              *(int *)(param_1 + 0x14) = iVar12 + 2;
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   (short)((int)(uint)uVar3 >>
                          (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) &
                          0x3f));
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10
              ;
            }
            else {
              *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   *(short *)(iVar11 + 0xa74) << (uVar13 & 0x3f);
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
            }
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
        else if (uVar7 == 0) {
          iVar11 = (int)lVar9;
          if (iVar10 < 0xb) {
            uVar2 = *(ushort *)(param_1 + 0xaba);
            uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
            if ((int)(0x10 - (uint)uVar2) < (int)uVar13) {
              uVar3 = *(ushort *)(param_1 + 0xab8);
              uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                       (uint)uVar3 << (uVar13 & 0x3f);
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
              iVar12 = *(int *)(param_1 + 0x14);
              *(char *)(*(int *)(param_1 + 8) + iVar12) = (char)uVar13;
              *(int *)(param_1 + 0x14) = iVar12 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar12 + 1) =
                   (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc)
                         >> 8);
              *(int *)(param_1 + 0x14) = iVar12 + 2;
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   (short)((int)(uint)uVar3 >>
                          (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) &
                          0x3f));
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10
              ;
            }
            else {
              *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   *(short *)(param_1 + 0xab8) << (uVar13 & 0x3f);
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
            }
            uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
            if ((int)uVar13 < 0xe) {
              *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   (ushort)(iVar11 + -2 << (uVar13 & 0x3f));
              *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 3;
            }
            else {
              uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                       iVar11 - 2U << (uVar13 & 0x3f);
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
              iVar12 = *(int *)(param_1 + 0x14);
              *(char *)(*(int *)(param_1 + 8) + iVar12) = (char)uVar13;
              *(int *)(param_1 + 0x14) = iVar12 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar12 + 1) =
                   (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc)
                         >> 8);
              *(int *)(param_1 + 0x14) = iVar12 + 2;
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   (short)((int)(iVar11 - 2U & 0xffff) >>
                          (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) &
                          0x3f));
              *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xd;
            }
          }
          else {
            uVar2 = *(ushort *)(param_1 + 0xabe);
            uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
            if ((int)(0x10 - (uint)uVar2) < (int)uVar13) {
              uVar3 = *(ushort *)(param_1 + 0xabc);
              uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                       (uint)uVar3 << (uVar13 & 0x3f);
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
              iVar12 = *(int *)(param_1 + 0x14);
              *(char *)(*(int *)(param_1 + 8) + iVar12) = (char)uVar13;
              *(int *)(param_1 + 0x14) = iVar12 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar12 + 1) =
                   (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc)
                         >> 8);
              *(int *)(param_1 + 0x14) = iVar12 + 2;
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   (short)((int)(uint)uVar3 >>
                          (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) &
                          0x3f));
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10
              ;
            }
            else {
              *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   *(short *)(param_1 + 0xabc) << (uVar13 & 0x3f);
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
            }
            uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
            if ((int)uVar13 < 10) {
              *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   (ushort)(iVar11 + -10 << (uVar13 & 0x3f));
              *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 7;
            }
            else {
              uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                       iVar11 - 10U << (uVar13 & 0x3f);
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
              iVar12 = *(int *)(param_1 + 0x14);
              *(char *)(*(int *)(param_1 + 8) + iVar12) = (char)uVar13;
              *(int *)(param_1 + 0x14) = iVar12 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar12 + 1) =
                   (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc)
                         >> 8);
              *(int *)(param_1 + 0x14) = iVar12 + 2;
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   (short)((int)(iVar11 - 10U & 0xffff) >>
                          (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) &
                          0x3f));
              *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -9;
            }
          }
        }
        else {
          if (uVar7 != uVar13) {
            uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
            iVar11 = param_1 + uVar4 * 4;
            uVar2 = *(ushort *)(iVar11 + 0xa76);
            lVar8 = lVar9;
            if ((int)(0x10 - (uint)uVar2) < (int)uVar13) {
              uVar3 = *(ushort *)(iVar11 + 0xa74);
              uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                       (uint)uVar3 << (uVar13 & 0x3f);
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
              iVar11 = *(int *)(param_1 + 0x14);
              *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar13;
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11 + 1) =
                   (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc)
                         >> 8);
              *(int *)(param_1 + 0x14) = iVar11 + 2;
              *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   (short)((int)(uint)uVar3 >>
                          (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) &
                          0x3f));
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10
              ;
            }
            else {
              *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                   *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   *(short *)(iVar11 + 0xa74) << (uVar13 & 0x3f);
              *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                   *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
            }
          }
          uVar2 = *(ushort *)(param_1 + 0xab6);
          uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
          if ((int)(0x10 - (uint)uVar2) < (int)uVar13) {
            uVar3 = *(ushort *)(param_1 + 0xab4);
            uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                     (uint)uVar3 << (uVar13 & 0x3f);
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
            iVar11 = *(int *)(param_1 + 0x14);
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar13;
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11 + 1) =
                 (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >>
                       8);
            *(int *)(param_1 + 0x14) = iVar11 + 2;
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 (short)((int)(uint)uVar3 >>
                        (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f)
                        );
            *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10;
          }
          else {
            *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                 *(short *)(param_1 + 0xab4) << (uVar13 & 0x3f);
            *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
          }
          uVar13 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
          if ((int)uVar13 < 0xf) {
            *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                 (ushort)((int)lVar8 + -3 << (uVar13 & 0x3f));
            *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 2;
          }
          else {
            uVar14 = (int)lVar8 - 3;
            uVar13 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                     uVar14 << (uVar13 & 0x3f);
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar13;
            iVar11 = *(int *)(param_1 + 0x14);
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar13;
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11 + 1) =
                 (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >>
                       8);
            *(int *)(param_1 + 0x14) = iVar11 + 2;
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 (short)((int)(uVar14 & 0xffff) >>
                        (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f)
                        );
            *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xe;
          }
        }
        lVar8 = 0;
        uVar13 = uVar4;
        if (uVar5 == 0) {
          iVar12 = 0x8a;
          iVar11 = 3;
        }
        else if (uVar7 == uVar5) {
          iVar12 = 6;
          iVar11 = 3;
        }
        else {
          iVar12 = 7;
          iVar11 = 4;
        }
      }
      param_2 = param_2 + 4;
      lVar6 = lVar6 + -1;
      lVar9 = lVar8;
      uVar2 = uVar1;
    } while (lVar6 != 0);
    return;
  }
  return;
}


