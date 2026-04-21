/*
 * Program: Battlefield 1942
 * Function: FUN_00375ba4
 * Entry: 00375ba4
 * Naming: address-based
 */


void FUN_00375ba4(int param_1,uint param_2)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(uint *)(param_1 + 0x24) < param_2) {
    ___msl_assertion_failed("n <= s->look","lzo_swd.ch",s_swd_accept_00925148,0x1a5);
  }
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar4 = param_1 + *(int *)(param_1 + 0x48);
      uVar5 = ((uint)*(byte *)(iVar4 + 0x5e) ^
              ((uint)*(byte *)(iVar4 + 0x5c) << 5 ^ (uint)*(byte *)(iVar4 + 0x5d)) << 5) * 0x9f5f >>
              3 & 0xfffc;
      if (*(int *)(&LAB_000a5054 + param_1 + uVar5) == 0) {
        ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_00925138,399);
      }
      *(int *)(&LAB_000a5054 + param_1 + uVar5) = *(int *)(&LAB_000a5054 + param_1 + uVar5) + -1;
    }
    else {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    iVar4 = param_1 + *(int *)(param_1 + 0x44);
    iVar3 = param_1 + (((uint)*(byte *)(iVar4 + 0x5e) ^
                       ((uint)*(byte *)(iVar4 + 0x5c) << 5 ^ (uint)*(byte *)(iVar4 + 0x5d)) << 5) *
                       0x9f5f >> 3 & 0xfffc);
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0x44) * 4 + 0x2105c) =
         *(undefined4 *)(iVar3 + 0x1105c);
    *(undefined4 *)(iVar3 + 0x1105c) = *(undefined4 *)(param_1 + 0x44);
    *(int *)(param_1 + *(int *)(param_1 + 0x44) * 4 + 0x63058) = *(int *)(param_1 + 4) + 1;
    iVar4 = *(int *)(&LAB_000a5054 + iVar3);
    *(uint *)(&LAB_000a5054 + iVar3) = iVar4 + 1U;
    if (0xffff < iVar4 + 1U) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_accept_00925148,0x1b3);
    }
    iVar4 = *(int *)(param_1 + 0x2c);
    pbVar2 = *(byte **)(iVar4 + 0x1c);
    if (pbVar2 < *(byte **)(iVar4 + 0x24)) {
      *(byte **)(iVar4 + 0x1c) = pbVar2 + 1;
      uVar5 = (uint)*pbVar2;
    }
    else {
      uVar5 = 0xffffffff;
    }
    if ((int)uVar5 < 0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      }
    }
    else {
      *(char *)(param_1 + *(int *)(param_1 + 0x40) + 0x5c) = (char)uVar5;
      if (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 4)) {
        *(char *)(*(int *)(param_1 + 0x50) + *(uint *)(param_1 + 0x40)) = (char)uVar5;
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


