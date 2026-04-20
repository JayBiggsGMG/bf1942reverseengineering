/*
 * Program: Battlefield 1942
 * Function: __tr_stored_block
 * Entry: 00364fe4
 * Naming: semantic
 */


void __tr_stored_block(int param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
  if ((int)uVar2 < 0xe) {
    *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
         *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
         (ushort)(param_4 << (uVar2 & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 3;
  }
  else {
    uVar2 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
            param_4 << (uVar2 & 0x3f);
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar2;
    iVar1 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar2;
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar1 + 2;
    *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
         (short)((int)(param_4 & 0xffff) >>
                (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
    *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
         *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xd;
  }
  FUN_00365d38();
  return;
}


