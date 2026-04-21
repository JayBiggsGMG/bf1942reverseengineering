/*
 * Program: Battlefield 1942
 * Function: FUN_003818f0
 * Entry: 003818f0
 * Naming: address-based
 */


void FUN_003818f0(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  param_1[0x15] = *param_1 - param_3;
  iVar4 = (int)param_1 + param_2 * 2;
  param_1[0x16] = param_2;
  while( true ) {
    bVar1 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar1) break;
    uVar2 = ((uint)*(byte *)((int)param_1 + param_2 + 0x5e) ^
            ((uint)*(byte *)((int)param_1 + param_2 + 0x5c) << 5 ^
            (uint)*(byte *)((int)param_1 + param_2 + 0x5d)) << 5) * 0x9f5f >> 4 & 0x7ffe;
    *(undefined2 *)(iVar4 + 0xd05c) = *(undefined2 *)((int)param_1 + uVar2 + 0x505c);
    *(short *)((int)param_1 + uVar2 + 0x505c) = (short)param_2;
    *(short *)(iVar4 + 0x1605a) = (short)param_1[1] + 1;
    uVar3 = *(short *)((int)param_1 + uVar2 + 0x1f058) + 1;
    *(ushort *)((int)param_1 + uVar2 + 0x1f058) = uVar3;
    if (0x3fff < uVar3) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_insertdict_0092536c,0xcd);
    }
    iVar4 = iVar4 + 2;
    param_2 = param_2 + 1;
  }
  return;
}


