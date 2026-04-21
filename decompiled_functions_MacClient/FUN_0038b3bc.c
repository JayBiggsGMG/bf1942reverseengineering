/*
 * Program: Battlefield 1942
 * Function: FUN_0038b3bc
 * Entry: 0038b3bc
 * Naming: address-based
 */


void FUN_0038b3bc(int param_1,uint param_2)

{
  bool bVar1;
  short sVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(uint *)(param_1 + 0x24) < param_2) {
    ___msl_assertion_failed("n <= s->look","lzo_swd.ch",s_swd_accept_009256d8,0x1a5);
  }
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    uVar6 = *(uint *)(param_1 + 0x158);
    if (*(int *)(param_1 + 0x164) == 0) {
      iVar5 = param_1 + uVar6;
      uVar4 = ((uint)*(byte *)(iVar5 + 0x16e) ^
              ((uint)*(byte *)(iVar5 + 0x16c) << 5 ^ (uint)*(byte *)(iVar5 + 0x16d)) << 5) * 0x9f5f
              >> 4 & 0x7ffe;
      if (*(short *)(&LAB_00047168 + param_1 + uVar4) == 0) {
        ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_009256c8,399);
      }
      *(short *)(&LAB_00047168 + param_1 + uVar4) = *(short *)(&LAB_00047168 + param_1 + uVar4) + -1
      ;
      iVar5 = (uint)CONCAT11(*(undefined1 *)(iVar5 + 0x16d),*(undefined1 *)(iVar5 + 0x16c)) * 2 +
              0x4f168;
      if (*(short *)(param_1 + iVar5) == -1) {
        ___msl_assertion_failed
                  ("s->head2[key] != NIL2","lzo_swd.ch",s_swd_remove_node_009256c8,0x194);
      }
      if (uVar6 == *(ushort *)(param_1 + iVar5)) {
        *(undefined2 *)(param_1 + iVar5) = 0xffff;
      }
    }
    else {
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
    }
    iVar5 = param_1 + *(int *)(param_1 + 0x154);
    iVar5 = param_1 + (((uint)*(byte *)(iVar5 + 0x16e) ^
                       ((uint)*(byte *)(iVar5 + 0x16c) << 5 ^ (uint)*(byte *)(iVar5 + 0x16d)) << 5)
                       * 0x9f5f >> 4 & 0x7ffe);
    *(undefined2 *)(param_1 + *(int *)(param_1 + 0x154) * 2 + 0x1516c) =
         *(undefined2 *)(iVar5 + 0xd16c);
    *(short *)(iVar5 + 0xd16c) = (short)*(undefined4 *)(param_1 + 0x154);
    *(short *)(&DAT_0002e16a + param_1 + *(int *)(param_1 + 0x154) * 2) =
         (short)*(undefined4 *)(param_1 + 4) + 1;
    sVar2 = *(short *)(&LAB_00047168 + iVar5);
    *(ushort *)(&LAB_00047168 + iVar5) = sVar2 + 1U;
    if (0xbfff < (ushort)(sVar2 + 1U)) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_accept_009256d8,0x1b3);
    }
    iVar5 = param_1 + *(int *)(param_1 + 0x154);
    *(short *)(param_1 +
              (uint)CONCAT11(*(undefined1 *)(iVar5 + 0x16d),*(undefined1 *)(iVar5 + 0x16c)) * 2 +
              0x4f168) = (short)*(int *)(param_1 + 0x154);
    iVar5 = *(int *)(param_1 + 0xb4);
    pbVar3 = *(byte **)(iVar5 + 0x1c);
    if (pbVar3 < *(byte **)(iVar5 + 0x24)) {
      *(byte **)(iVar5 + 0x1c) = pbVar3 + 1;
      uVar6 = (uint)*pbVar3;
    }
    else {
      uVar6 = 0xffffffff;
    }
    if ((int)uVar6 < 0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
    }
    else {
      *(char *)(param_1 + *(int *)(param_1 + 0x150) + 0x16c) = (char)uVar6;
      if (*(uint *)(param_1 + 0x150) < *(uint *)(param_1 + 4)) {
        *(char *)(*(int *)(param_1 + 0x160) + *(uint *)(param_1 + 0x150)) = (char)uVar6;
      }
    }
    iVar5 = *(int *)(param_1 + 0x150) + 1;
    *(int *)(param_1 + 0x150) = iVar5;
    if (iVar5 == *(int *)(param_1 + 0x15c)) {
      *(undefined4 *)(param_1 + 0x150) = 0;
    }
    iVar5 = *(int *)(param_1 + 0x154) + 1;
    *(int *)(param_1 + 0x154) = iVar5;
    if (iVar5 == *(int *)(param_1 + 0x15c)) {
      *(undefined4 *)(param_1 + 0x154) = 0;
    }
    iVar5 = *(int *)(param_1 + 0x158) + 1;
    *(int *)(param_1 + 0x158) = iVar5;
    if (iVar5 == *(int *)(param_1 + 0x15c)) {
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
  }
  return;
}


