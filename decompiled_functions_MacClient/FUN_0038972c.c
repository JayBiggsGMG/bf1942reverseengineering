/*
 * Program: Battlefield 1942
 * Function: FUN_0038972c
 * Entry: 0038972c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x003898f4) */

byte * FUN_0038972c(int param_1,byte *param_2,ulonglong param_3,undefined *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)param_3;
  if (param_2 <= *(byte **)(param_1 + 0x28)) {
    ___msl_assertion_failed("op > c->out","lzo1x_9x.c",s_code_match_0092563c,0x97);
  }
  if ((param_3 & 0xffffffff) == 2) {
    if ((undefined *)0x400 < param_4) {
      ___msl_assertion_failed("m_off <= M1_MAX_OFFSET","lzo1x_9x.c",s_code_match_0092563c,0x9a);
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      ___msl_assertion_failed("c->r1_lit > 0","lzo1x_9x.c",s_code_match_0092563c,0x9b);
    }
    if (3 < *(uint *)(param_1 + 0x4c)) {
      ___msl_assertion_failed("c->r1_lit < 4","lzo1x_9x.c",s_code_match_0092563c,0x9b);
    }
    *param_2 = ((byte)(param_4 + -1) & 3) << 2;
    param_2[1] = (byte)((uint)(param_4 + -1) >> 2);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  else if (((param_3 & 0xffffffff) < 0xf) && (param_4 < (undefined *)0x401)) {
    if ((param_3 & 0xffffffff) < 3) {
      ___msl_assertion_failed("m_len >= 3","lzo1x_9x.c",s_code_match_0092563c,0xac);
    }
    uVar2 = (ZEXT48(param_4 + -1) & 3) << 2;
    uVar4 = (param_3 + 1 & 0xffffffff) << 4;
    *param_2 = (byte)uVar4 | (byte)uVar2;
    param_2[1] = (byte)((uint)(param_4 + -1) >> 2);
    param_2 = param_2 + 2;
    if ((uVar4 & 0xf0 | uVar2) < 0x40) {
      ___msl_assertion_failed("op[-2] >= M2_MARKER","lzo1x_9x.c",s_code_match_0092563c,0xb6);
    }
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  else if ((((param_3 & 0xffffffff) == 3) && (param_4 < (undefined *)0x801)) &&
          (3 < *(uint *)(param_1 + 0x4c))) {
    if (param_4 < (undefined *)0x401) {
      ___msl_assertion_failed("m_off > M2_MAX_OFFSET","lzo1x_9x.c",s_code_match_0092563c,0xc6);
    }
    *param_2 = ((byte)(param_4 + -0x401) & 3) << 2;
    param_2[1] = (byte)((uint)(param_4 + -0x401) >> 2);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  else if (param_4 < (undefined *)0x4001) {
    if ((param_3 & 0xffffffff) < 3) {
      ___msl_assertion_failed("m_len >= 3","lzo1x_9x.c",s_code_match_0092563c,0xd3);
    }
    if ((param_3 & 0xffffffff) < 0x22) {
      *param_2 = (char)param_3 - 2U | 0x20;
    }
    else {
      uVar4 = (param_3 - 0x22 & 0xffffffff) / 0xff;
      uVar2 = param_3 - 0x21;
      *param_2 = 0x20;
      param_2 = param_2 + 1;
      if (0xff < (uVar2 & 0xffffffff)) {
        uVar5 = (uVar4 << 0x20) >> 0x23;
        lVar3 = uVar4 * -0xff;
        if (uVar5 == 0) goto LAB_00389a1c;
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
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        for (uVar4 = uVar4 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
LAB_00389a1c:
          *param_2 = 0;
          param_2 = param_2 + 1;
        }
        uVar2 = uVar2 + lVar3;
      }
      if ((uVar2 & 0xffffffff) == 0) {
        ___msl_assertion_failed("m_len > 0","lzo1x_9x.c",s_code_match_0092563c,0xe0);
      }
      *param_2 = (byte)uVar2;
    }
    param_2[1] = (char)(param_4 + -1) << 2;
    param_2[2] = (byte)((uint)(param_4 + -1) >> 6);
    param_2 = param_2 + 3;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  }
  else {
    if ((param_3 & 0xffffffff) < 3) {
      ___msl_assertion_failed("m_len >= 3","lzo1x_9x.c",s_code_match_0092563c,0xf0);
    }
    if (param_4 < &DAT_00004001) {
      ___msl_assertion_failed("m_off > 0x4000","lzo1x_9x.c",s_code_match_0092563c,0xf1);
    }
    if ((undefined *)0xbfff < param_4) {
      ___msl_assertion_failed("m_off <= 0xbfff","lzo1x_9x.c",s_code_match_0092563c,0xf1);
    }
    bVar1 = (byte)((uint)(param_4 + -0x4000) >> 0xb) & 8;
    if ((param_3 & 0xffffffff) < 10) {
      *param_2 = bVar1 | 0x10 | (char)param_3 - 2U;
    }
    else {
      uVar4 = (param_3 - 10 & 0xffffffff) / 0xff;
      uVar2 = param_3 - 9;
      *param_2 = bVar1 | 0x10;
      param_2 = param_2 + 1;
      if (0xff < (uVar2 & 0xffffffff)) {
        uVar5 = (uVar4 << 0x20) >> 0x23;
        lVar3 = uVar4 * -0xff;
        if (uVar5 == 0) goto LAB_00389b90;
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
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        for (uVar4 = uVar4 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
LAB_00389b90:
          *param_2 = 0;
          param_2 = param_2 + 1;
        }
        uVar2 = uVar2 + lVar3;
      }
      if ((uVar2 & 0xffffffff) == 0) {
        ___msl_assertion_failed("m_len > 0","lzo1x_9x.c",s_code_match_0092563c,0xff);
      }
      *param_2 = (byte)uVar2;
    }
    param_2[1] = (char)(param_4 + -0x4000) << 2;
    param_2[2] = (byte)((uint)(param_4 + -0x4000) >> 6);
    param_2 = param_2 + 3;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  }
  *(int *)(param_1 + 0x10) = (int)param_3;
  *(undefined **)(param_1 + 0x14) = param_4;
  return param_2;
}


