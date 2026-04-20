/*
 * Program: Battlefield 1942
 * Function: FUN_003825c4
 * Entry: 003825c4
 * Naming: address-based
 */


byte * FUN_003825c4(int param_1,byte *param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (((param_3 & 0xffffffff) < 9) && ((param_4 & 0xffffffff) < 0x801)) {
    *param_2 = (byte)((param_3 - 2 & 0xffffffff) << 5) |
               (byte)((param_4 - 1 & 0xffffffff) << 2) & 0x1c;
    param_2[1] = (byte)((param_4 - 1 << 0x20) >> 0x23);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  else if ((((param_3 & 0xffffffff) == 3) && ((param_4 & 0xffffffff) < 0x1001)) &&
          (*(int *)(param_1 + 0x4c) != 0)) {
    if ((param_4 & 0xffffffff) < 0x801) {
      ___msl_assertion_failed("m_off > M2_MAX_OFFSET","lzo1f_9x.c",s_code_match_009253d8,0x49);
    }
    *param_2 = (byte)((param_4 - 0x801 & 0xffffffff) << 2) & 0x1c;
    param_2[1] = (byte)((param_4 - 0x801 << 0x20) >> 0x23);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  else {
    if ((param_3 & 0xffffffff) < 0x22) {
      *param_2 = (char)param_3 - 2U | 0xe0;
    }
    else {
      uVar3 = param_3 - 0x21;
      uVar2 = (param_3 - 0x22 & 0xffffffff) / 0xff;
      *param_2 = 0xe0;
      param_2 = param_2 + 1;
      if (0xff < (uVar3 & 0xffffffff)) {
        uVar4 = (uVar2 << 0x20) >> 0x23;
        lVar1 = uVar2 * -0xff;
        if (uVar4 == 0) goto LAB_00382728;
        do {
          *param_2 = 0;
          param_2[1] = 0;
          param_2[2] = 0;
          param_2[3] = 0;
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          param_2 = param_2 + 8;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        for (uVar2 = uVar2 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
LAB_00382728:
          *param_2 = 0;
          param_2 = param_2 + 1;
        }
        uVar3 = uVar3 + lVar1;
      }
      if ((uVar3 & 0xffffffff) == 0) {
        ___msl_assertion_failed("m_len > 0","lzo1f_9x.c",s_code_match_009253d8,0x5c);
      }
      *param_2 = (byte)uVar3;
    }
    param_2[1] = (byte)((param_4 & 0xffffffff) << 2);
    param_2[2] = (byte)((param_4 << 0x20) >> 0x26);
    param_2 = param_2 + 3;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  return param_2;
}


