/*
 * Program: Battlefield 1942
 * Function: FUN_00380208
 * Entry: 00380208
 * Naming: address-based
 */


byte * FUN_00380208(int param_1,byte *param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (((param_3 & 0xffffffff) < 9) &&
     ((param_4 & 0xffffffff) <
      ZEXT48(
            "ationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/CoreGraphics"
            ))) {
    if ((param_3 & 0xffffffff) < 3) {
      ___msl_assertion_failed("m_len >= M2_MIN_LEN","lzo1c_9x.c",s_code_match_00925310,0x41);
    }
    if ((param_4 & 0xffffffff) == 0) {
      ___msl_assertion_failed("m_off >= M2_MIN_OFFSET","lzo1c_9x.c",s_code_match_00925310,0x42);
    }
    *param_2 = (byte)((param_3 - 1 & 0xffffffff) << 5) | (byte)(param_4 - 1) & 0x1f;
    param_2[1] = (byte)((param_4 - 1 << 0x20) >> 0x25);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  else {
    if ((param_3 & 0xffffffff) < 4) {
      ___msl_assertion_failed("m_len >= M3_MIN_LEN","lzo1c_9x.c",s_code_match_00925310,0x4e);
    }
    if (0x3fff < (param_4 & 0xffffffff)) {
      ___msl_assertion_failed("m_off <= M3_MAX_OFFSET","lzo1c_9x.c",s_code_match_00925310,0x4f);
    }
    if ((param_3 & 0xffffffff) < 0x23) {
      *param_2 = (char)param_3 - 3U | 0x20;
    }
    else {
      if ((param_3 & 0xffffffff) < 0x23) {
        ___msl_assertion_failed("m_len >= M4_MIN_LEN","lzo1c_9x.c",s_code_match_00925310,0x57);
      }
      uVar2 = (param_3 - 0x23 & 0xffffffff) / 0xff;
      param_3 = param_3 - 0x22;
      *param_2 = 0x20;
      param_2 = param_2 + 1;
      if (0xff < (param_3 & 0xffffffff)) {
        uVar3 = (uVar2 << 0x20) >> 0x23;
        lVar1 = uVar2 * -0xff;
        if (uVar3 == 0) goto LAB_003803c0;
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
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        for (uVar2 = uVar2 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
LAB_003803c0:
          *param_2 = 0;
          param_2 = param_2 + 1;
        }
        param_3 = param_3 + lVar1;
      }
      if ((param_3 & 0xffffffff) == 0) {
        ___msl_assertion_failed("m_len > 0","lzo1c_9x.c",s_code_match_00925310,0x61);
      }
      *param_2 = (byte)param_3;
    }
    param_2[1] = (byte)param_4 & 0x3f;
    param_2[2] = (byte)((param_4 << 0x20) >> 0x26);
    param_2 = param_2 + 3;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(byte **)(param_1 + 0x50) = param_2;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  }
  return param_2;
}


