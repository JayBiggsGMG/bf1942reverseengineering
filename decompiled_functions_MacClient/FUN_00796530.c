/*
 * Program: Battlefield 1942
 * Function: FUN_00796530
 * Entry: 00796530
 * Naming: address-based
 */


char * FUN_00796530(ulonglong param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   longlong param_5,longlong param_6)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  uint in_r11;
  longlong lVar7;
  char cVar8;
  ulonglong uVar9;
  char cStack00000020;
  char cStack00000021;
  char cStack00000023;
  char cStack00000025;
  
  bVar2 = false;
  cStack00000023 = (char)param_3;
  *(undefined1 *)(param_2 + -1) = 0;
  cStack00000025 = (char)((uint)param_4 >> 0x10);
  cStack00000021 = (char)((uint)param_3 >> 0x10);
  pcVar3 = (char *)(param_2 + -1);
  if (((int)param_1 == 0) && ((int)param_6 == 0)) {
    if (cStack00000023 == '\0') {
      return pcVar3;
    }
    if (cStack00000025 != 'o') {
      return pcVar3;
    }
  }
  switch(cStack00000025) {
  case 'X':
  case 'x':
    in_r11 = 0x10;
    cStack00000021 = '\0';
    break;
  case 'd':
  case 'i':
    in_r11 = 10;
    if ((int)param_1 < 0) {
      param_1 = -param_1;
      bVar2 = true;
    }
    break;
  case 'o':
    in_r11 = 8;
    cStack00000021 = '\0';
    break;
  case 'u':
    in_r11 = 10;
    cStack00000021 = '\0';
  }
  lVar7 = 0;
  do {
    pcVar6 = pcVar3;
    lVar5 = lVar7;
    lVar7 = param_1 - (longlong)(int)((param_1 & 0xffffffff) / (ulonglong)in_r11) *
                      (longlong)(int)in_r11;
    param_1 = (param_1 & 0xffffffff) / (ulonglong)in_r11;
    cVar1 = (char)lVar7;
    if ((int)lVar7 < 10) {
      cVar8 = cVar1 + '0';
    }
    else {
      cVar8 = cVar1 + '7';
      if (cStack00000025 == 'x') {
        cVar8 = cVar1 + 'W';
      }
    }
    pcVar6[-1] = cVar8;
    pcVar3 = pcVar6 + -1;
    lVar7 = lVar5 + 1;
  } while (param_1 != 0);
  if (((in_r11 == 8) && (cStack00000023 != '\0')) && (*pcVar3 != '0')) {
    pcVar3 = pcVar6 + -2;
    *pcVar3 = '0';
    lVar7 = lVar5 + 2;
  }
  cStack00000020 = (char)((uint)param_3 >> 0x18);
  if (cStack00000020 == '\x02') {
    if ((bVar2) || (param_6 = param_5, cStack00000021 != '\0')) {
      param_6 = param_5 + -1;
    }
    if ((in_r11 == 0x10) && (cStack00000023 != '\0')) {
      param_6 = param_6 + -2;
    }
  }
  if (0x1fd < (int)param_6 + (param_2 - (int)pcVar3)) {
    return (char *)0x0;
  }
  uVar4 = param_6 - lVar7;
  if ((int)lVar7 < (int)param_6) {
    uVar9 = (uVar4 << 0x20) >> 0x23;
    if (uVar9 != 0) {
      do {
        builtin_strncpy(pcVar3 + -8,"00000000",8);
        pcVar3 = pcVar3 + -8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 == 0) goto LAB_00796720;
    }
    do {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '0';
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_00796720:
  if ((in_r11 == 0x10) && (cStack00000023 != '\0')) {
    pcVar3[-1] = cStack00000025;
    pcVar3 = pcVar3 + -2;
    *pcVar3 = '0';
  }
  if (bVar2) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '-';
  }
  else if (cStack00000021 == '\x01') {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '+';
  }
  else if (cStack00000021 == '\x02') {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = ' ';
  }
  return pcVar3;
}


