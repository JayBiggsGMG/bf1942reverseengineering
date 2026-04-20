/*
 * Program: Battlefield 1942
 * Function: FUN_0038c9c4
 * Entry: 0038c9c4
 * Naming: address-based
 */


longlong FUN_0038c9c4(ulonglong param_1,uint param_2,ulonglong param_3,longlong param_4,
                     longlong param_5,longlong param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if ((param_1 & 0xffffffff) == 0) {
    ___msl_assertion_failed("ahead >= 1","lzo1x_9x.c",s_min_gain_00925748,0x185);
  }
  if (param_2 < 4) {
    uVar1 = param_1 + (~-(ulonglong)(param_3 < 4) & 2);
  }
  else {
    uVar1 = param_1;
    if (param_2 < 0x13) {
      uVar1 = param_1 + (((uint)param_3 << (int)LZCOUNT((uint)param_3 ^ 0x12)) >> 0x1f);
    }
  }
  lVar2 = uVar1 + (param_5 - param_4 & 0x7fffffffU) * 2;
  if (0 < (int)param_6) {
    lVar2 = lVar2 + (param_1 - param_6 & 0x7fffffff) * -2;
  }
  if ((int)lVar2 < 0) {
    lVar2 = 0;
  }
  return lVar2;
}


