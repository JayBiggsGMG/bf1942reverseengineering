/*
 * Program: Battlefield 1942
 * Function: _lzo1x_1_12_compress
 * Entry: 00384600
 * Naming: semantic
 */


undefined8 _lzo1x_1_12_compress(longlong param_1,ulonglong param_2,char *param_3,int *param_4)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  
  uVar6 = param_2;
  pcVar5 = param_3;
  if (0xd < (param_2 & 0xffffffff)) {
    uVar6 = FUN_00384058();
    pcVar5 = param_3 + *param_4;
  }
  if ((uVar6 & 0xffffffff) != 0) {
    lVar7 = (param_1 + param_2) - uVar6;
    bVar1 = (byte)uVar6;
    if ((pcVar5 == param_3) && ((uVar6 & 0xffffffff) < 0xef)) {
      *pcVar5 = bVar1 + 0x11;
      pcVar5 = pcVar5 + 1;
    }
    else if ((uVar6 & 0xffffffff) < 4) {
      pcVar5[-2] = pcVar5[-2] | bVar1;
    }
    else if ((uVar6 & 0xffffffff) < 0x13) {
      *pcVar5 = bVar1 - 3;
      pcVar5 = pcVar5 + 1;
    }
    else {
      uVar4 = uVar6 - 0x12;
      uVar3 = (uVar6 - 0x13 & 0xffffffff) / 0xff;
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
      if (0xff < (uVar4 & 0xffffffff)) {
        uVar9 = (uVar3 << 0x20) >> 0x23;
        lVar2 = uVar3 * -0xff;
        if (uVar9 == 0) goto LAB_00384718;
        do {
          *pcVar5 = '\0';
          pcVar5[1] = '\0';
          pcVar5[2] = '\0';
          pcVar5[3] = '\0';
          pcVar5[4] = '\0';
          pcVar5[5] = '\0';
          pcVar5[6] = '\0';
          pcVar5[7] = '\0';
          pcVar5 = pcVar5 + 8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        for (uVar3 = uVar3 & 7; uVar3 != 0; uVar3 = uVar3 - 1) {
LAB_00384718:
          *pcVar5 = '\0';
          pcVar5 = pcVar5 + 1;
        }
        uVar4 = uVar4 + lVar2;
      }
      if ((uVar4 & 0xffffffff) == 0) {
        ___msl_assertion_failed("tt > 0","lzo1x_c.ch",s_lzo1x_1_12_compress_0092546c,0x14c);
      }
      *pcVar5 = (char)uVar4;
      pcVar5 = pcVar5 + 1;
    }
    do {
      pcVar8 = (char *)lVar7;
      uVar6 = uVar6 - 1;
      lVar7 = lVar7 + 1;
      *pcVar5 = *pcVar8;
      pcVar5 = pcVar5 + 1;
    } while (uVar6 != 0);
  }
  *pcVar5 = '\x11';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  *param_4 = (int)(pcVar5 + (3 - (int)param_3));
  return 0;
}


