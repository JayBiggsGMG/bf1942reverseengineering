/*
 * Program: Battlefield 1942
 * Function: FUN_00364b98
 * Entry: 00364b98
 * Naming: address-based
 */


void FUN_00364b98(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  
  FUN_003644f4(param_1,param_1 + 0x8c,*(undefined4 *)(param_1 + 0xb14));
  FUN_003644f4(param_1,param_1 + 0x980,*(undefined4 *)(param_1 + 0xb20));
  FUN_00364278(param_1,param_1 + 0xb28);
  lVar4 = 2;
  pbVar3 = &DAT_007e46be;
  iVar1 = 0x12;
  do {
    iVar2 = iVar1;
    if (((((*(short *)(param_1 + (uint)*pbVar3 * 4 + 0xa76) != 0) ||
          (iVar2 = iVar1 + -1, *(short *)(param_1 + (uint)pbVar3[-1] * 4 + 0xa76) != 0)) ||
         (iVar2 = iVar1 + -2, *(short *)(param_1 + (uint)pbVar3[-2] * 4 + 0xa76) != 0)) ||
        ((iVar2 = iVar1 + -3, *(short *)(param_1 + (uint)pbVar3[-3] * 4 + 0xa76) != 0 ||
         (iVar2 = iVar1 + -4, *(short *)(param_1 + (uint)pbVar3[-4] * 4 + 0xa76) != 0)))) ||
       ((iVar2 = iVar1 + -5, *(short *)(param_1 + (uint)pbVar3[-5] * 4 + 0xa76) != 0 ||
        ((iVar2 = iVar1 + -6, *(short *)(param_1 + (uint)pbVar3[-6] * 4 + 0xa76) != 0 ||
         (iVar2 = iVar1 + -7, *(short *)(param_1 + (uint)pbVar3[-7] * 4 + 0xa76) != 0)))))) break;
    pbVar3 = pbVar3 + -8;
    iVar2 = iVar1 + -8;
    lVar4 = lVar4 + -1;
    iVar1 = iVar2;
  } while (lVar4 != 0);
  *(int *)(segment_command_0000169c.segname + param_1 + -4) =
       (iVar2 + 1) * 3 + *(int *)(segment_command_0000169c.segname + param_1 + -4) + 0xe;
  return;
}


