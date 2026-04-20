/*
 * Program: Battlefield 1942
 * Function: FUN_0038e4a4
 * Entry: 0038e4a4
 * Naming: address-based
 */


void FUN_0038e4a4(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    ___msl_assertion_failed("s->m_len > 0","lzo_swd.ch",s_swd_findbest_009257e4,0x24a);
  }
  iVar5 = param_1 + *(int *)(param_1 + 0x44);
  uVar4 = ((uint)*(byte *)(iVar5 + 0x5e) ^
          ((uint)*(byte *)(iVar5 + 0x5c) << 5 ^ (uint)*(byte *)(iVar5 + 0x5d)) << 5) * 0x9f5f >> 4 &
          0x7ffe;
  iVar5 = param_1 + uVar4;
  uVar1 = *(undefined2 *)
           (
           "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/SearchKit.framework/Versions/A/SearchKit"
           + iVar5 + 0x24);
  iVar3 = param_1 + 0x10000 + uVar4;
  *(undefined2 *)(param_1 + 0x10000 + *(int *)(param_1 + 0x44) * 2 + -0x4fa4) = uVar1;
  uVar4 = (uint)*(ushort *)(iVar3 + 0x5058);
  *(short *)(iVar3 + 0x5058) = (short)(uVar4 + 1);
  if ("ks/OpenScripting.framework/Versions/A/OpenScripting" < (char *)(uVar4 + 1 & 0xffff)) {
    ___msl_assertion_failed
              ("s->llen3[key] <= SWD_N + SWD_F","lzo_swd.ch",s_swd_findbest_009257e4,0x250);
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((uVar2 < uVar4) && (uVar2 != 0)) {
    uVar4 = uVar2;
  }
  *(short *)(
            "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/SearchKit.framework/Versions/A/SearchKit"
            + iVar5 + 0x24) = (short)*(undefined4 *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x44) + 0x5c);
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (uVar2 < *(uint *)(param_1 + 0x24)) {
    iVar5 = FUN_0038e380(param_1);
    if ((iVar5 != 0) && (2 < *(uint *)(param_1 + 0x24))) {
      FUN_0038e190(param_1,uVar1,uVar4);
    }
    if (uVar2 < *(uint *)(param_1 + 0x1c)) {
      uVar4 = *(uint *)(param_1 + 0x30);
      uVar2 = *(uint *)(param_1 + 0x44);
      if (uVar4 < uVar2) {
        iVar5 = uVar2 - uVar4;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x4c) - (uVar4 - uVar2);
      }
      *(int *)(param_1 + 0x20) = iVar5;
    }
    *(short *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0x1005a) =
         (short)*(undefined4 *)(param_1 + 0x1c);
  }
  else {
    if (*(uint *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(short *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0x1005a) =
         (short)*(undefined4 *)(param_1 + 4) + 1;
  }
  uVar4 = *(uint *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar5 = param_1 + uVar4;
    iVar3 = param_1 + 0x10000 +
            (((uint)*(byte *)(iVar5 + 0x5e) ^
             ((uint)*(byte *)(iVar5 + 0x5c) << 5 ^ (uint)*(byte *)(iVar5 + 0x5d)) << 5) * 0x9f5f >>
             4 & 0x7ffe);
    if (*(short *)(iVar3 + 0x5058) == 0) {
      ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_009257b0,399);
    }
    *(short *)(iVar3 + 0x5058) = *(short *)(iVar3 + 0x5058) + -1;
    iVar5 = param_1 + 0x20000 +
            (uint)CONCAT11(*(undefined1 *)(iVar5 + 0x5d),*(undefined1 *)(iVar5 + 0x5c)) * 2;
    if (*(short *)(iVar5 + -0x2fa8) == -1) {
      ___msl_assertion_failed("s->head2[key] != NIL2","lzo_swd.ch",s_swd_remove_node_009257b0,0x194)
      ;
    }
    if (uVar4 == *(ushort *)(iVar5 + -0x2fa8)) {
      *(undefined2 *)(iVar5 + -0x2fa8) = 0xffff;
    }
  }
  else {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  iVar5 = param_1 + *(int *)(param_1 + 0x44);
  *(short *)(param_1 + (uint)CONCAT11(*(undefined1 *)(iVar5 + 0x5d),*(undefined1 *)(iVar5 + 0x5c)) *
                       2 + 0x1d058) = (short)*(int *)(param_1 + 0x44);
  return;
}


