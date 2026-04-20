/*
 * Program: Battlefield 1942
 * Function: FUN_0037f840
 * Entry: 0037f840
 * Naming: address-based
 */


void FUN_0037f840(int param_1,uint param_2)

{
  bool bVar1;
  byte *pbVar2;
  ushort uVar4;
  int iVar3;
  uint uVar5;
  
  if (*(uint *)(param_1 + 0x24) < param_2) {
    ___msl_assertion_failed("n <= s->look","lzo_swd.ch",s_swd_accept_009252d0,0x1a5);
  }
  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar3 = param_1 + *(int *)(param_1 + 0x48);
      iVar3 = (((uint)*(byte *)(iVar3 + 0x5e) ^
               ((uint)*(byte *)(iVar3 + 0x5c) << 5 ^ (uint)*(byte *)(iVar3 + 0x5d)) << 5) * 0x9f5f
               >> 4 & 0x7ffe) + 0x1f058;
      if (*(short *)(param_1 + iVar3) == 0) {
        ___msl_assertion_failed("s->llen3[key] > 0","lzo_swd.ch",s_swd_remove_node_009252c0,399);
      }
      *(short *)(param_1 + iVar3) = *(short *)(param_1 + iVar3) + -1;
    }
    else {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    iVar3 = param_1 + *(int *)(param_1 + 0x44);
    iVar3 = param_1 + (((uint)*(byte *)(iVar3 + 0x5e) ^
                       ((uint)*(byte *)(iVar3 + 0x5c) << 5 ^ (uint)*(byte *)(iVar3 + 0x5d)) << 5) *
                       0x9f5f >> 4 & 0x7ffe);
    *(undefined2 *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0xd05c) =
         *(undefined2 *)(iVar3 + 0x505c);
    *(short *)(iVar3 + 0x505c) = (short)*(undefined4 *)(param_1 + 0x44);
    *(short *)(param_1 + *(int *)(param_1 + 0x44) * 2 + 0x1605a) =
         (short)*(undefined4 *)(param_1 + 4) + 1;
    uVar4 = *(short *)(iVar3 + 0x1f058) + 1;
    *(ushort *)(iVar3 + 0x1f058) = uVar4;
    if (0x3fff < uVar4) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_accept_009252d0,0x1b3);
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    pbVar2 = *(byte **)(iVar3 + 0x1c);
    if (pbVar2 < *(byte **)(iVar3 + 0x24)) {
      *(byte **)(iVar3 + 0x1c) = pbVar2 + 1;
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
    iVar3 = *(int *)(param_1 + 0x40) + 1;
    *(int *)(param_1 + 0x40) = iVar3;
    if (iVar3 == *(int *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x44) + 1;
    *(int *)(param_1 + 0x44) = iVar3;
    if (iVar3 == *(int *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x48) + 1;
    *(int *)(param_1 + 0x48) = iVar3;
    if (iVar3 == *(int *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


