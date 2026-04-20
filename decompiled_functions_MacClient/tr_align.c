/*
 * Program: Battlefield 1942
 * Function: __tr_align
 * Entry: 00365090
 * Naming: semantic
 */


void __tr_align(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  if ((int)uVar3 < 0xe) {
    *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
         *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
         (ushort)(2 << (uVar3 & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 3;
  }
  else {
    uVar3 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
            2 << (uVar3 & 0x3f);
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar3;
    iVar1 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar3;
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar1 + 2;
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
         (short)(2 >> (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xd;
  }
  uVar3 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  if ((int)uVar3 < 10) {
    *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
         *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) | 0 << (uVar3 & 0x3f);
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 7;
  }
  else {
    uVar3 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
            0 << (uVar3 & 0x3f);
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar3;
    iVar1 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar3;
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar1 + 2;
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
         (short)(0 >> (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -9;
  }
  FUN_00365c40(param_1);
  uVar3 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  if ((int)((*(int *)(segment_command_0000169c.segname + param_1 + 8) + 0xb) - uVar3) < 9) {
    if ((int)uVar3 < 0xe) {
      *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
           *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
           (ushort)(2 << (uVar3 & 0x3f));
      *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
           *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 3;
    }
    else {
      uVar3 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
              2 << (uVar3 & 0x3f);
      *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar3;
      iVar1 = *(int *)(param_1 + 0x14);
      *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar3;
      *(int *)(param_1 + 0x14) = iVar1 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
           (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
      *(int *)(param_1 + 0x14) = iVar1 + 2;
      *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
           (short)(2 >> (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f)
                  );
      *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
           *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xd;
    }
    uVar3 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
    if ((int)uVar3 < 10) {
      *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
           *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
           (ushort)(0 << (uVar3 & 0x3f));
      *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
           *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 7;
    }
    else {
      uVar3 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
              0 << (uVar3 & 0x3f);
      *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar3;
      iVar1 = *(int *)(param_1 + 0x14);
      *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar3;
      *(int *)(param_1 + 0x14) = iVar1 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
           (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
      *(int *)(param_1 + 0x14) = iVar1 + 2;
      *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
           (short)(0 >> (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f)
                  );
      *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
           *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -9;
    }
    FUN_00365c40(param_1);
  }
  pcVar2 = segment_command_0000169c.segname + param_1 + 8;
  pcVar2[0] = '\0';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\a';
  return;
}


