/*
 * Program: Battlefield 1942
 * Function: FUN_00382050
 * Entry: 00382050
 * Naming: address-based
 */


void FUN_00382050(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    ___msl_assertion_failed("s->m_len > 0","lzo_swd.ch",s_swd_findbest_009253b0,0x24a);
  }
  iVar5 = param_1 + *(int *)(param_1 + 0x44);
  uVar6 = ((uint)*(byte *)(iVar5 + 0x5e) ^
          ((uint)*(byte *)(iVar5 + 0x5c) << 5 ^ (uint)*(byte *)(iVar5 + 0x5d)) << 5) * 0x9f5f >> 4 &
          0x7ffe;
  iVar5 = param_1 + uVar6;
  uVar1 = *(undefined2 *)(iVar5 + 0x505c);
  *(undefined2 *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0xd05c) = uVar1;
  iVar4 = param_1 + 0x20000 + uVar6;
  uVar6 = (uint)*(ushort *)(iVar4 + -0xfa8);
  *(short *)(iVar4 + -0xfa8) = (short)(uVar6 + 1);
  if (0x47ff < (uVar6 + 1 & 0xffff)) {
    ___msl_assertion_failed
              ("s->llen3[key] <= SWD_N + SWD_F","lzo_swd.ch",s_swd_findbest_009253b0,0x250);
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((uVar2 < uVar6) && (uVar2 != 0)) {
    uVar6 = uVar2;
  }
  *(short *)(iVar5 + 0x505c) = (short)*(undefined4 *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x44) + 0x5c);
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 0x24);
  if (uVar2 < uVar3) {
    if (2 < uVar3) {
      FUN_00381e60(param_1,uVar1,uVar6);
    }
    if (uVar2 < *(uint *)(param_1 + 0x1c)) {
      uVar6 = *(uint *)(param_1 + 0x30);
      uVar2 = *(uint *)(param_1 + 0x44);
      if (uVar6 < uVar2) {
        iVar5 = uVar2 - uVar6;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x4c) - (uVar6 - uVar2);
      }
      *(int *)(param_1 + 0x20) = iVar5;
    }
    *(short *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0x1605a) =
         (short)*(undefined4 *)(param_1 + 0x1c);
  }
  else {
    if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(short *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0x1605a) =
         (short)*(undefined4 *)(param_1 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar5 = param_1 + *(int *)(param_1 + 0x48);
    iVar5 = param_1 + 0x20000 +
            (((uint)*(byte *)(iVar5 + 0x5e) ^
             ((uint)*(byte *)(iVar5 + 0x5c) << 5 ^ (uint)*(byte *)(iVar5 + 0x5d)) << 5) * 0x9f5f >>
             4 & 0x7ffe);
    if (*(short *)(iVar5 + -0xfa8) == 0) {
      ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_00925388,399);
    }
    *(short *)(iVar5 + -0xfa8) = *(short *)(iVar5 + -0xfa8) + -1;
  }
  else {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  return;
}


