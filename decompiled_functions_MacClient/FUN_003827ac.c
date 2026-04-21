/*
 * Program: Battlefield 1942
 * Function: FUN_003827ac
 * Entry: 003827ac
 * Naming: address-based
 */


byte * FUN_003827ac(byte *param_1,byte *param_2,ulonglong param_3,byte *param_4)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (((param_3 & 0xffffffff) < 4) && (param_4 < param_1)) {
    param_1[-2] = param_1[-2] | (byte)param_3;
  }
  else if ((param_3 & 0xffffffff) < 0x20) {
    *param_1 = (byte)param_3;
    param_1 = param_1 + 1;
  }
  else {
    uVar4 = param_3 - 0x1f;
    uVar3 = (param_3 - 0x20 & 0xffffffff) / 0xff;
    *param_1 = 0;
    param_1 = param_1 + 1;
    if (0xff < (uVar4 & 0xffffffff)) {
      uVar5 = (uVar3 << 0x20) >> 0x23;
      lVar2 = uVar3 * -0xff;
      if (uVar5 == 0) goto LAB_0038287c;
      do {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1 = param_1 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      for (uVar3 = uVar3 & 7; uVar3 != 0; uVar3 = uVar3 - 1) {
LAB_0038287c:
        *param_1 = 0;
        param_1 = param_1 + 1;
      }
      uVar4 = uVar4 + lVar2;
    }
    if ((uVar4 & 0xffffffff) == 0) {
      ___msl_assertion_failed("tt > 0","lzo1f_9x.c",s_STORE_RUN_009253e4,0x79);
    }
    *param_1 = (byte)uVar4;
    param_1 = param_1 + 1;
  }
  do {
    bVar1 = *param_2;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    *param_1 = bVar1;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return param_1;
}


