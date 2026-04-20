/*
 * Program: Battlefield 1942
 * Function: FUN_00796790
 * Entry: 00796790
 * Naming: address-based
 */


char * FUN_00796790(ulonglong param_1,longlong param_2,int param_3,undefined4 param_4,
                   undefined4 param_5,longlong param_6,longlong param_7,undefined4 param_8)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar8;
  ulonglong uVar7;
  char *pcVar9;
  longlong unaff_r20;
  longlong unaff_r21;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  char cVar13;
  ulonglong uVar14;
  char cStack00000024;
  char cStack00000025;
  char cStack00000027;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  int iStack00000030;
  undefined4 uStack00000034;
  
  iStack00000030 = (int)param_7;
  uStack0000002c = (undefined4)param_6;
  bVar1 = false;
  cStack00000027 = (char)param_4;
  cVar3 = cStack00000027;
  uStack00000028._1_1_ = (char)((uint)param_5 >> 0x10);
  cVar4 = uStack00000028._1_1_;
  *(undefined1 *)(param_3 + -1) = 0;
  cStack00000025 = (char)((uint)param_4 >> 0x10);
  pcVar9 = (char *)(param_3 + -1);
  lVar11 = 0;
  if ((param_2 == 0 && param_1 == 0) && (iStack00000030 == 0)) {
    if (cStack00000027 == '\0') {
      return pcVar9;
    }
    if (uStack00000028._1_1_ != 'o') {
      return pcVar9;
    }
  }
  uVar5 = param_4;
  uVar6 = param_5;
  uStack00000034 = param_8;
  cVar13 = cStack00000025;
  switch(uStack00000028._1_1_) {
  case 'X':
  case 'x':
    unaff_r20 = 0x10;
    unaff_r21 = 0;
    uVar5 = param_4;
    uVar6 = param_5;
    cVar13 = '\0';
    break;
  case 'd':
  case 'i':
    unaff_r21 = 0;
    unaff_r20 = 10;
    uVar5 = param_4;
    uVar6 = param_5;
    if ((param_1 ^ 0x80000000) < 0x80000000) {
      bVar1 = param_2 != 0;
      param_2 = -param_2;
      param_1 = -(bVar1 + param_1);
      bVar1 = true;
      uVar5 = param_4;
      uVar6 = param_5;
    }
    break;
  case 'o':
    unaff_r20 = 8;
    unaff_r21 = 0;
    uVar5 = param_4;
    uVar6 = param_5;
    cVar13 = '\0';
    break;
  case 'u':
    unaff_r20 = 10;
    unaff_r21 = 0;
    uVar5 = param_4;
    uVar6 = param_5;
    cVar13 = '\0';
  }
  do {
    uStack00000028 = uVar6;
    _cStack00000024 = uVar5;
    pcVar10 = pcVar9;
    lVar12 = lVar11;
    lVar11 = param_2;
    FUN_007a4748(param_1,param_2,unaff_r21,unaff_r20);
    param_1 = FUN_007a452c(param_1,param_2,unaff_r21,unaff_r20);
    cVar2 = (char)lVar11;
    if ((int)lVar11 < 10) {
      cVar8 = cVar2 + '0';
    }
    else {
      cVar8 = cVar2 + '7';
      if (cVar4 == 'x') {
        cVar8 = cVar2 + 'W';
      }
    }
    pcVar9 = pcVar10 + -1;
    *pcVar9 = cVar8;
    lVar11 = lVar12 + 1;
    uVar5 = _cStack00000024;
    uVar6 = uStack00000028;
  } while (param_2 != 0 || param_1 != 0);
  if (((unaff_r20 == 8 && unaff_r21 == 0) && (cVar3 != '\0')) && (*pcVar9 != '0')) {
    pcVar9 = pcVar10 + -2;
    *pcVar9 = '0';
    lVar11 = lVar12 + 2;
  }
  if (cStack00000024 == '\x02') {
    if ((bVar1) || (param_7 = param_6, cVar13 != '\0')) {
      param_7 = param_6 + -1;
    }
    if ((unaff_r20 == 0x10 && unaff_r21 == 0) && (cVar3 != '\0')) {
      param_7 = param_7 + -2;
    }
  }
  if (0x1fd < (int)param_7 + (param_3 - (int)pcVar9)) {
    return (char *)0x0;
  }
  uVar7 = param_7 - lVar11;
  if ((int)lVar11 < (int)param_7) {
    uVar14 = (uVar7 << 0x20) >> 0x23;
    if (uVar14 != 0) {
      do {
        builtin_strncpy(pcVar9 + -8,"00000000",8);
        pcVar9 = pcVar9 + -8;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
      uVar7 = uVar7 & 7;
      if (uVar7 == 0) goto LAB_007969e0;
    }
    do {
      pcVar9 = pcVar9 + -1;
      *pcVar9 = '0';
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
LAB_007969e0:
  if ((unaff_r20 == 0x10 && unaff_r21 == 0) && (cVar3 != '\0')) {
    pcVar9[-1] = cVar4;
    pcVar9 = pcVar9 + -2;
    *pcVar9 = '0';
  }
  if (bVar1) {
    pcVar9 = pcVar9 + -1;
    *pcVar9 = '-';
  }
  else if (cVar13 == '\x01') {
    pcVar9 = pcVar9 + -1;
    *pcVar9 = '+';
  }
  else if (cVar13 == '\x02') {
    pcVar9 = pcVar9 + -1;
    *pcVar9 = ' ';
  }
  return pcVar9;
}


