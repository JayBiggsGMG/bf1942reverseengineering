/*
 * Program: Battlefield 1942
 * Function: FUN_00389c14
 * Entry: 00389c14
 * Naming: address-based
 */


char * FUN_00389c14(int param_1,char *param_2,char *param_3,ulonglong param_4)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + (int)param_4;
  bVar2 = (byte)param_4;
  if ((param_2 == *(char **)(param_1 + 0x28)) && ((param_4 & 0xffffffff) < 0xef)) {
    *param_2 = bVar2 + 0x11;
    param_2 = param_2 + 1;
  }
  else if ((param_4 & 0xffffffff) < 4) {
    param_2[-2] = param_2[-2] | bVar2;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  else if ((param_4 & 0xffffffff) < 0x13) {
    *param_2 = bVar2 - 3;
    param_2 = param_2 + 1;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  }
  else {
    uVar5 = param_4 - 0x12;
    uVar4 = (param_4 - 0x13 & 0xffffffff) / 0xff;
    *param_2 = '\0';
    param_2 = param_2 + 1;
    if (0xff < (uVar5 & 0xffffffff)) {
      uVar6 = (uVar4 << 0x20) >> 0x23;
      lVar3 = uVar4 * -0xff;
      if (uVar6 == 0) goto LAB_00389d20;
      do {
        *param_2 = '\0';
        param_2[1] = '\0';
        param_2[2] = '\0';
        param_2[3] = '\0';
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
        param_2 = param_2 + 8;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      for (uVar4 = uVar4 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
LAB_00389d20:
        *param_2 = '\0';
        param_2 = param_2 + 1;
      }
      uVar5 = uVar5 + lVar3;
    }
    if ((uVar5 & 0xffffffff) == 0) {
      ___msl_assertion_failed("tt > 0","lzo1x_9x.c",s_STORE_RUN_00925648,0x133);
    }
    *param_2 = (char)uVar5;
    param_2 = param_2 + 1;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  }
  do {
    cVar1 = *param_3;
    param_4 = param_4 - 1;
    param_3 = param_3 + 1;
    *param_2 = cVar1;
    param_2 = param_2 + 1;
  } while (param_4 != 0);
  return param_2;
}


