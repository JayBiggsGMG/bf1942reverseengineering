/*
 * Program: Battlefield 1942
 * Function: FUN_00365c40
 * Entry: 00365c40
 * Naming: address-based
 */


void FUN_00365c40(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(segment_command_0000169c.segname + param_1 + 0x10) == 0x10) {
    iVar1 = *(int *)(param_1 + 0x14);
    *(char *)(*(int *)(param_1 + 8) + iVar1) =
         (char)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1 + 1) =
         (char)((ushort)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8);
    *(int *)(param_1 + 0x14) = iVar1 + 2;
    (segment_command_0000169c.segname + param_1 + 0xc)[0] = '\0';
    (segment_command_0000169c.segname + param_1 + 0xc)[1] = '\0';
    pcVar2 = segment_command_0000169c.segname + param_1 + 0x10;
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    return;
  }
  if (*(int *)(segment_command_0000169c.segname + param_1 + 0x10) < 8) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(char *)(*(int *)(param_1 + 8) + iVar1) =
       (char)*(undefined2 *)(segment_command_0000169c.segname + param_1 + 0xc);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) =
       *(ushort *)(segment_command_0000169c.segname + param_1 + 0xc) >> 8;
  *(int *)(segment_command_0000169c.segname + param_1 + 0x10) =
       *(int *)(segment_command_0000169c.segname + param_1 + 0x10) + -8;
  return;
}


