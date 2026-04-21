/*
 * Program: Battlefield 1942
 * Function: FUN_00388fe4
 * Entry: 00388fe4
 * Naming: address-based
 */


void FUN_00388fe4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    ___msl_assertion_failed("s->m_len > 0","lzo_swd.ch",s_swd_findbest_00925614,0x24a);
  }
  iVar4 = param_1 + *(int *)(param_1 + 0x154);
  uVar3 = ((uint)*(byte *)(iVar4 + 0x16e) ^
          ((uint)*(byte *)(iVar4 + 0x16c) << 5 ^ (uint)*(byte *)(iVar4 + 0x16d)) << 5) * 0x9f5f >> 4
          & 0x7ffe;
  iVar4 = param_1 + 0x10000 + uVar3;
  uVar1 = *(undefined2 *)(iVar4 + -0x2e94);
  *(undefined2 *)(param_1 + 0x10000 + *(int *)(param_1 + 0x154) * 2 + 0x516c) = uVar1;
  iVar2 = param_1 + 0x40000 + uVar3;
  uVar3 = (uint)*(ushort *)(iVar2 + 0x7168);
  *(short *)(iVar2 + 0x7168) = (short)(uVar3 + 1);
  if (0xc7ff < (uVar3 + 1 & 0xffff)) {
    ___msl_assertion_failed
              ("s->llen3[key] <= SWD_N + SWD_F","lzo_swd.ch",s_swd_findbest_00925614,0x250);
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((uVar5 < uVar3) && (uVar5 != 0)) {
    uVar3 = uVar5;
  }
  *(short *)(iVar4 + -0x2e94) = (short)*(undefined4 *)(param_1 + 0x154);
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x154) + 0x16c);
  uVar5 = *(uint *)(param_1 + 0x1c);
  if (uVar5 < *(uint *)(param_1 + 0x24)) {
    iVar4 = FUN_00388eac(param_1);
    if ((iVar4 != 0) && (2 < *(uint *)(param_1 + 0x24))) {
      FUN_00388c98(param_1,uVar1,uVar3);
    }
    if (uVar5 < *(uint *)(param_1 + 0x1c)) {
      uVar3 = *(uint *)(param_1 + 0xb8);
      uVar5 = *(uint *)(param_1 + 0x154);
      if (uVar3 < uVar5) {
        iVar4 = uVar5 - uVar3;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x15c) - (uVar3 - uVar5);
      }
      *(int *)(param_1 + 0x20) = iVar4;
    }
    *(short *)(&DAT_0002e16a + param_1 + *(int *)(param_1 + 0x154) * 2) =
         (short)*(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x14) != 0) {
      lVar6 = 8;
      iVar4 = param_1 + 8;
      do {
        if (*(int *)(iVar4 + 0xbc) == 0) {
          *(undefined4 *)(iVar4 + 0x2c) = 0;
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x154);
          uVar5 = *(int *)(iVar4 + 0xbc) - 1;
          if (uVar5 < uVar3) {
            iVar2 = uVar3 - uVar5;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x15c) - (uVar5 - uVar3);
          }
          *(int *)(iVar4 + 0x2c) = iVar2;
        }
        if (*(int *)(iVar4 + 0xc0) == 0) {
          *(undefined4 *)(iVar4 + 0x30) = 0;
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x154);
          uVar5 = *(int *)(iVar4 + 0xc0) - 1;
          if (uVar5 < uVar3) {
            iVar2 = uVar3 - uVar5;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x15c) - (uVar5 - uVar3);
          }
          *(int *)(iVar4 + 0x30) = iVar2;
        }
        if (*(int *)(iVar4 + 0xc4) == 0) {
          *(undefined4 *)(iVar4 + 0x34) = 0;
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x154);
          uVar5 = *(int *)(iVar4 + 0xc4) - 1;
          if (uVar5 < uVar3) {
            iVar2 = uVar3 - uVar5;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x15c) - (uVar5 - uVar3);
          }
          *(int *)(iVar4 + 0x34) = iVar2;
        }
        if (*(int *)(iVar4 + 200) == 0) {
          *(undefined4 *)(iVar4 + 0x38) = 0;
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x154);
          uVar5 = *(int *)(iVar4 + 200) - 1;
          if (uVar5 < uVar3) {
            iVar2 = uVar3 - uVar5;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x15c) - (uVar5 - uVar3);
          }
          *(int *)(iVar4 + 0x38) = iVar2;
        }
        iVar4 = iVar4 + 0x10;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  else {
    if (*(uint *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(short *)(&DAT_0002e16a + param_1 + *(int *)(param_1 + 0x154) * 2) =
         (short)*(undefined4 *)(param_1 + 4) + 1;
  }
  uVar3 = *(uint *)(param_1 + 0x158);
  if (*(int *)(param_1 + 0x164) == 0) {
    iVar4 = param_1 + uVar3;
    iVar2 = param_1 + 0x40000 +
            (((uint)*(byte *)(iVar4 + 0x16e) ^
             ((uint)*(byte *)(iVar4 + 0x16c) << 5 ^ (uint)*(byte *)(iVar4 + 0x16d)) << 5) * 0x9f5f
             >> 4 & 0x7ffe);
    if (*(short *)(iVar2 + 0x7168) == 0) {
      ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_009255e0,399);
    }
    *(short *)(iVar2 + 0x7168) = *(short *)(iVar2 + 0x7168) + -1;
    iVar4 = param_1 + 0x50000 +
            (uint)CONCAT11(*(undefined1 *)(iVar4 + 0x16d),*(undefined1 *)(iVar4 + 0x16c)) * 2;
    if (*(short *)(iVar4 + -0xe98) == -1) {
      ___msl_assertion_failed("s->head2[key] != NIL2","lzo_swd.ch",s_swd_remove_node_009255e0,0x194)
      ;
    }
    if (uVar3 == *(ushort *)(iVar4 + -0xe98)) {
      *(undefined2 *)(iVar4 + -0xe98) = 0xffff;
    }
  }
  else {
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
  }
  iVar4 = param_1 + *(int *)(param_1 + 0x154);
  *(short *)(param_1 + (uint)CONCAT11(*(undefined1 *)(iVar4 + 0x16d),*(undefined1 *)(iVar4 + 0x16c))
                       * 2 + 0x4f168) = (short)*(int *)(param_1 + 0x154);
  return;
}


