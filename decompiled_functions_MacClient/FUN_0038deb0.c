/*
 * Program: Battlefield 1942
 * Function: FUN_0038deb0
 * Entry: 0038deb0
 * Naming: address-based
 */


void FUN_0038deb0(int param_1,uint param_2)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  ushort uVar5;
  int iVar4;
  uint uVar6;
  
  if (*(uint *)(param_1 + 0x24) < param_2) {
    ___msl_assertion_failed("n <= s->look","lzo_swd.ch",s_swd_accept_009257c0,0x1a5);
  }
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    uVar6 = *(uint *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar4 = param_1 + uVar6;
      iVar3 = (((uint)*(byte *)(iVar4 + 0x5e) ^
               ((uint)*(byte *)(iVar4 + 0x5c) << 5 ^ (uint)*(byte *)(iVar4 + 0x5d)) << 5) * 0x9f5f
               >> 4 & 0x7ffe) + 0x15058;
      if (*(short *)(param_1 + iVar3) == 0) {
        ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_009257b0,399);
      }
      *(short *)(param_1 + iVar3) = *(short *)(param_1 + iVar3) + -1;
      iVar4 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 0x5d),*(undefined1 *)(iVar4 + 0x5c)) * 2 +
              0x1d058;
      if (*(short *)(param_1 + iVar4) == -1) {
        ___msl_assertion_failed
                  ("s->head2[key] != NIL2","lzo_swd.ch",s_swd_remove_node_009257b0,0x194);
      }
      if (uVar6 == *(ushort *)(param_1 + iVar4)) {
        *(undefined2 *)(param_1 + iVar4) = 0xffff;
      }
    }
    else {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    iVar4 = param_1 + *(int *)(param_1 + 0x44);
    iVar4 = param_1 + (((uint)*(byte *)(iVar4 + 0x5e) ^
                       ((uint)*(byte *)(iVar4 + 0x5c) << 5 ^ (uint)*(byte *)(iVar4 + 0x5d)) << 5) *
                       0x9f5f >> 4 & 0x7ffe);
    *(undefined2 *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0xb05c) =
         *(undefined2 *)
          (
          "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/SearchKit.framework/Versions/A/SearchKit"
          + iVar4 + 0x24);
    *(short *)(
              "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/SearchKit.framework/Versions/A/SearchKit"
              + iVar4 + 0x24) = (short)*(undefined4 *)(param_1 + 0x44);
    *(short *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0x1005a) =
         (short)*(undefined4 *)(param_1 + 4) + 1;
    uVar5 = *(short *)(iVar4 + 0x15058) + 1;
    *(ushort *)(iVar4 + 0x15058) = uVar5;
    if (0x1fff < uVar5) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_accept_009257c0,0x1b3);
    }
    iVar4 = param_1 + *(int *)(param_1 + 0x44);
    *(short *)(param_1 +
              (uint)CONCAT11(*(undefined1 *)(iVar4 + 0x5d),*(undefined1 *)(iVar4 + 0x5c)) * 2 +
              0x1d058) = (short)*(int *)(param_1 + 0x44);
    iVar4 = *(int *)(param_1 + 0x2c);
    pbVar2 = *(byte **)(iVar4 + 0x1c);
    if (pbVar2 < *(byte **)(iVar4 + 0x24)) {
      *(byte **)(iVar4 + 0x1c) = pbVar2 + 1;
      uVar6 = (uint)*pbVar2;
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
      *(char *)(param_1 + *(int *)(param_1 + 0x40) + 0x5c) = (char)uVar6;
      if (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 4)) {
        *(char *)(*(int *)(param_1 + 0x50) + *(uint *)(param_1 + 0x40)) = (char)uVar6;
      }
    }
    iVar4 = *(int *)(param_1 + 0x40) + 1;
    *(int *)(param_1 + 0x40) = iVar4;
    if (iVar4 == *(int *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    iVar4 = *(int *)(param_1 + 0x44) + 1;
    *(int *)(param_1 + 0x44) = iVar4;
    if (iVar4 == *(int *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    iVar4 = *(int *)(param_1 + 0x48) + 1;
    *(int *)(param_1 + 0x48) = iVar4;
    if (iVar4 == *(int *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


