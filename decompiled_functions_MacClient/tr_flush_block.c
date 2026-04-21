/*
 * Program: Battlefield 1942
 * Function: __tr_flush_block
 * Entry: 0036534c
 * Naming: semantic
 */


void __tr_flush_block(int param_1,ulonglong param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  
  lVar3 = 0;
  if (*(int *)(param_1 + 0x7c) < 1) {
    uVar4 = param_3 + 5;
    uVar5 = uVar4;
  }
  else {
    if (*(char *)(param_1 + 0x1c) == '\x02') {
      FUN_00365a38();
    }
    FUN_00364278(param_1,param_1 + 0xb10);
    FUN_00364278(param_1,param_1 + 0xb1c);
    lVar3 = FUN_00364b98(param_1);
    uVar5 = ((ulonglong)*(uint *)(segment_command_0000169c.segname + param_1 + -4) + 10 << 0x20) >>
            0x23;
    uVar4 = ((ulonglong)*(uint *)(segment_command_0000169c.segname + param_1) + 10 << 0x20) >> 0x23;
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
  }
  iVar6 = (int)param_4;
  if (((uVar5 & 0xffffffff) < (param_3 + 4U & 0xffffffff)) || ((param_2 & 0xffffffff) == 0)) {
    if ((uVar4 & 0xffffffff) == (uVar5 & 0xffffffff)) {
      uVar2 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
      if ((int)uVar2 < 0xe) {
        *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
             *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
             (ushort)(iVar6 + 2 << (uVar2 & 0x3f));
        *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
             *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 3;
      }
      else {
        uVar2 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                iVar6 + 2U << (uVar2 & 0x3f);
        *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar2;
        iVar1 = *(int *)(param_1 + 0x14);
        *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar2;
        *(int *)(param_1 + 0x14) = iVar1 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
             (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
        *(int *)(param_1 + 0x14) = iVar1 + 2;
        *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
             (short)((int)(iVar6 + 2U & 0xffff) >>
                    (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
        *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
             *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xd;
      }
      FUN_003655b0(param_1,&DAT_007e46c0,&DAT_007e4b40);
    }
    else {
      uVar2 = *(uint *)(segment_command_0000169c.segname + param_1 + 0x10);
      if ((int)uVar2 < 0xe) {
        *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
             *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
             (ushort)(iVar6 + 4 << (uVar2 & 0x3f));
        *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
             *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + 3;
      }
      else {
        uVar2 = (uint)*(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) |
                iVar6 + 4U << (uVar2 & 0x3f);
        *(short *)(segment_command_0000169c.segname + param_1 + 0xc) = (short)uVar2;
        iVar1 = *(int *)(param_1 + 0x14);
        *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)uVar2;
        *(int *)(param_1 + 0x14) = iVar1 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
             (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
        *(int *)(param_1 + 0x14) = iVar1 + 2;
        *(short *)(segment_command_0000169c.segname + param_1 + 0xc) =
             (short)((int)(iVar6 + 4U & 0xffff) >>
                    (0x10U - *(int *)(segment_command_0000169c.segname + param_1 + 0x10) & 0x3f));
        *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
             *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -0xd;
      }
      FUN_00364d14(param_1,(ulonglong)*(uint *)(param_1 + 0xb14) + 1,
                   (ulonglong)*(uint *)(param_1 + 0xb20) + 1,lVar3 + 1);
      FUN_003655b0(param_1,param_1 + 0x8c,param_1 + 0x980);
    }
  }
  else {
    __tr_stored_block(param_1,param_2,param_3,param_4);
  }
  FUN_00363c4c(param_1);
  if (iVar6 != 0) {
    FUN_00365cc8(param_1);
  }
  return;
}


