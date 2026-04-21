/*
 * Program: Battlefield 1942
 * Function: FUN_00375890
 * Entry: 00375890
 * Naming: address-based
 */


void FUN_00375890(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  param_1[0x15] = *param_1 - param_3;
  piVar4 = param_1 + param_2;
  param_1[0x16] = param_2;
  while( true ) {
    bVar1 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar1) break;
    iVar3 = (int)param_1 +
            (((uint)*(byte *)((int)param_1 + param_2 + 0x5e) ^
             ((uint)*(byte *)((int)param_1 + param_2 + 0x5c) << 5 ^
             (uint)*(byte *)((int)param_1 + param_2 + 0x5d)) << 5) * 0x9f5f >> 3 & 0xfffc);
    piVar4[0x8417] = *(int *)(iVar3 + 0x1105c);
    *(int *)(iVar3 + 0x1105c) = param_2;
    piVar4[0x18c16] = param_1[1] + 1;
    iVar2 = *(int *)(&LAB_000a5054 + iVar3);
    *(uint *)(&LAB_000a5054 + iVar3) = iVar2 + 1U;
    if (0xffff < iVar2 + 1U) {
      ___msl_assertion_failed("s->llen3[key] <= SWD_N","lzo_swd.ch",s_swd_insertdict_00925118,0xcd);
    }
    piVar4 = piVar4 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


