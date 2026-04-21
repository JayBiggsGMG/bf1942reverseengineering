/*
 * Program: Battlefield 1942
 * Function: FUN_00375ff8
 * Entry: 00375ff8
 * Naming: address-based
 */


void FUN_00375ff8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    ___msl_assertion_failed("s->m_len > 0","lzo_swd.ch",s_swd_findbest_00925160,0x24a);
  }
  iVar5 = param_1 + *(int *)(param_1 + 0x44);
  uVar6 = ((uint)*(byte *)(iVar5 + 0x5e) ^
          ((uint)*(byte *)(iVar5 + 0x5c) << 5 ^ (uint)*(byte *)(iVar5 + 0x5d)) << 5) * 0x9f5f >> 3 &
          0xfffc;
  iVar5 = param_1 + 0x10000 + uVar6;
  uVar1 = *(undefined4 *)(iVar5 + 0x105c);
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x44) * 4 + 0x2105c) = uVar1;
  iVar4 = uVar6 + param_1;
  uVar6 = *(uint *)(&LAB_000a0000 + iVar4 + 0x5054);
  *(uint *)(&LAB_000a0000 + iVar4 + 0x5054) = uVar6 + 1;
  if (0x107ff < uVar6 + 1) {
    ___msl_assertion_failed
              ("s->llen3[key] <= SWD_N + SWD_F","lzo_swd.ch",s_swd_findbest_00925160,0x250);
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((uVar2 < uVar6) && (uVar2 != 0)) {
    uVar6 = uVar2;
  }
  *(undefined4 *)(iVar5 + 0x105c) = *(undefined4 *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x44) + 0x5c);
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 0x24);
  if (uVar2 < uVar3) {
    if (2 < uVar3) {
      FUN_00375e08(param_1,uVar1,uVar6);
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
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0x44) * 4 + 0x63058) =
         *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(int *)(param_1 + *(int *)(param_1 + 0x44) * 4 + 0x63058) = *(int *)(param_1 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar5 = param_1 + *(int *)(param_1 + 0x48);
    param_1 = (((uint)*(byte *)(iVar5 + 0x5e) ^
               ((uint)*(byte *)(iVar5 + 0x5c) << 5 ^ (uint)*(byte *)(iVar5 + 0x5d)) << 5) * 0x9f5f
               >> 3 & 0xfffc) + param_1;
    if (*(int *)(&LAB_000a0000 + param_1 + 0x5054) == 0) {
      ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_00925138,399);
    }
    *(int *)(&LAB_000a0000 + param_1 + 0x5054) = *(int *)(&LAB_000a0000 + param_1 + 0x5054) + -1;
  }
  else {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  return;
}


