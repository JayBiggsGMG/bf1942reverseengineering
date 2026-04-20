/*
 * Program: Battlefield 1942
 * Function: FUN_003655b0
 * Entry: 003655b0
 * Naming: address-based
 */


void FUN_003655b0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar5 = 0;
  if (*(int *)(section_00001658.segname + param_1 + 0x30) != 0) {
    iVar6 = 0;
    do {
      uVar10 = (uint)*(ushort *)(*(int *)(segment_command_0000169c.segname + param_1 + -8) + iVar6);
      iVar6 = iVar6 + 2;
      bVar1 = *(byte *)(*(int *)(section_00001658.segname + param_1 + 0x28) + uVar5);
      uVar5 = uVar5 + 1;
      if (uVar10 == 0) {
        uVar10 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
        puVar7 = (ushort *)(param_2 + (uint)bVar1 * 4);
        uVar2 = puVar7[1];
        if ((int)(0x10 - (uint)uVar2) < (int)uVar10) {
          uVar3 = *puVar7;
          uVar10 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   (uint)uVar3 << (uVar10 & 0x3f);
          *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar10;
          iVar4 = *(int *)(param_1 + 0x14);
          *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar10;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar4 + 1) =
               (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8
                     );
          *(int *)(param_1 + 0x14) = iVar4 + 2;
          *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
               (short)((int)(uint)uVar3 >>
                      (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
          *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
               (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10;
        }
        else {
          *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
               *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
               *puVar7 << (uVar10 & 0x3f);
          *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
               *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
        }
      }
      else {
        uVar9 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
        iVar4 = (uint)(byte)(&__length_code)[bVar1] * 4;
        iVar8 = param_2 + iVar4;
        uVar2 = *(ushort *)(iVar8 + 0x406);
        if ((int)(0x10 - (uint)uVar2) < (int)uVar9) {
          uVar3 = *(ushort *)(iVar8 + 0x404);
          uVar9 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                  (uint)uVar3 << (uVar9 & 0x3f);
          *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar9;
          iVar8 = *(int *)(param_1 + 0x14);
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar9;
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8 + 1) =
               (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8
                     );
          *(int *)(param_1 + 0x14) = iVar8 + 2;
          *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
               (short)((int)(uint)uVar3 >>
                      (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
          *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
               (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10;
        }
        else {
          *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
               *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
               *(short *)(iVar8 + 0x404) << (uVar9 & 0x3f);
          *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
               *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
        }
        iVar8 = *(int *)(&DAT_007e4570 + iVar4);
        if (iVar8 != 0) {
          uVar9 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
          uVar11 = (uint)bVar1 - *(int *)(&DAT_007e4eb8 + iVar4);
          if (0x10 - iVar8 < (int)uVar9) {
            uVar9 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                    uVar11 << (uVar9 & 0x3f);
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar9;
            iVar4 = *(int *)(param_1 + 0x14);
            *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar9;
            *(int *)(param_1 + 0x14) = iVar4 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar4 + 1) =
                 (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >>
                       8);
            *(int *)(param_1 + 0x14) = iVar4 + 2;
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 (short)((int)(uVar11 & 0xffff) >>
                        (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f)
                        );
            *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 iVar8 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10;
          }
          else {
            *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                 (ushort)(uVar11 << (uVar9 & 0x3f));
            *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + iVar8;
          }
        }
        uVar9 = uVar10 - 1;
        if (uVar9 < 0x100) {
          bVar1 = (&DAT_007e4bb7)[uVar10];
        }
        else {
          bVar1 = (&DAT_007e4cb8)[uVar9 >> 7];
        }
        iVar4 = (uint)bVar1 * 4;
        uVar10 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
        puVar7 = (ushort *)(param_3 + iVar4);
        uVar2 = puVar7[1];
        if ((int)(0x10 - (uint)uVar2) < (int)uVar10) {
          uVar3 = *puVar7;
          uVar10 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                   (uint)uVar3 << (uVar10 & 0x3f);
          *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar10;
          iVar8 = *(int *)(param_1 + 0x14);
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar10;
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8 + 1) =
               (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8
                     );
          *(int *)(param_1 + 0x14) = iVar8 + 2;
          *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
               (short)((int)(uint)uVar3 >>
                      (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
          *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
               (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10;
        }
        else {
          *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
               *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
               *puVar7 << (uVar10 & 0x3f);
          *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
               *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
        }
        iVar8 = *(int *)(&DAT_007e45e8 + iVar4);
        if (iVar8 != 0) {
          uVar10 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
          uVar9 = uVar9 - *(int *)(&DAT_007e4f30 + iVar4);
          if (0x10 - iVar8 < (int)uVar10) {
            uVar10 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                     uVar9 << (uVar10 & 0x3f);
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar10;
            iVar4 = *(int *)(param_1 + 0x14);
            *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar10;
            *(int *)(param_1 + 0x14) = iVar4 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar4 + 1) =
                 (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >>
                       8);
            *(int *)(param_1 + 0x14) = iVar4 + 2;
            *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 (short)((int)(uVar9 & 0xffff) >>
                        (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f)
                        );
            *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 iVar8 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10;
          }
          else {
            *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
                 *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                 (ushort)(uVar9 << (uVar10 & 0x3f));
            *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
                 *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + iVar8;
          }
        }
      }
    } while (uVar5 < *(uint *)(section_00001658.segname + param_1 + 0x30));
  }
  uVar2 = *(ushort *)(param_2 + 0x402);
  uVar5 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  if ((int)(0x10 - (uint)uVar2) < (int)uVar5) {
    uVar3 = *(ushort *)(param_2 + 0x400);
    uVar5 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
            (uint)uVar3 << (uVar5 & 0x3f);
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar5;
    iVar6 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar5;
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar6 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar6 + 2;
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
         (short)((int)(uint)uVar3 >>
                (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
    *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
         (uint)uVar2 + *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0x10;
  }
  else {
    *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
         *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
         *(short *)(param_2 + 0x400) << (uVar5 & 0x3f);
    *(uint *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + (uint)uVar2;
  }
  *(uint *)(segment_command_0000169c.segname + param_1 + 8) = (uint)*(ushort *)(param_2 + 0x402);
  return;
}


