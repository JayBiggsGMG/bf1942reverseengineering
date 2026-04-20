/*
 * Program: Battlefield 1942
 * Function: FUN_00364d14
 * Entry: 00364d14
 * Naming: address-based
 */


void FUN_00364d14(int param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  if ((int)uVar2 < 0xc) {
    *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
         *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
         (ushort)((int)param_2 + -0x101 << (uVar2 & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 5;
  }
  else {
    uVar4 = (int)param_2 - 0x101;
    uVar2 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
            uVar4 << (uVar2 & 0x3f);
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar2;
    iVar5 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar2;
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar5 + 2;
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
         (short)((int)(uVar4 & 0xffff) >>
                (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xb;
  }
  uVar2 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  if ((int)uVar2 < 0xc) {
    *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
         *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
         (ushort)((int)param_3 + -1 << (uVar2 & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 5;
  }
  else {
    uVar4 = (int)param_3 - 1;
    uVar2 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
            uVar4 << (uVar2 & 0x3f);
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar2;
    iVar5 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar2;
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar5 + 2;
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
         (short)((int)(uVar4 & 0xffff) >>
                (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xb;
  }
  uVar2 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  iVar5 = (int)param_4;
  if ((int)uVar2 < 0xd) {
    *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
         *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
         (ushort)(iVar5 + -4 << (uVar2 & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 4;
  }
  else {
    uVar2 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
            iVar5 - 4U << (uVar2 & 0x3f);
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar2;
    iVar1 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar2;
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar1 + 2;
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
         (short)((int)(iVar5 - 4U & 0xffff) >>
                (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xc;
  }
  pbVar3 = &DAT_007e46ac;
  if (0 < iVar5) {
    do {
      uVar2 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
      if ((int)uVar2 < 0xe) {
        *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
             *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
             *(short *)(param_1 + (uint)*pbVar3 * 4 + 0xa76) << (uVar2 & 0x3f);
        *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
             *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 3;
      }
      else {
        uVar4 = (uint)*(ushort *)(param_1 + (uint)*pbVar3 * 4 + 0xa76);
        uVar2 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                uVar4 << (uVar2 & 0x3f);
        *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar2;
        iVar5 = *(int *)(param_1 + 0x14);
        *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar2;
        *(int *)(param_1 + 0x14) = iVar5 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar5 + 1) =
             (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
        *(int *)(param_1 + 0x14) = iVar5 + 2;
        *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
             (short)((int)uVar4 >>
                    (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
        *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
             *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xd;
      }
      pbVar3 = pbVar3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_00364614(param_1,param_1 + 0x8c,param_2 + -1);
  FUN_00364614(param_1,param_1 + 0x980,param_3 + -1);
  return;
}


