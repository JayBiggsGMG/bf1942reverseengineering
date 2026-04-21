/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf4menu6Filter18patternMatchHelperESt15__wrap_iteratorISsPKcES7_S7_S7_
 * Entry: 004d1380
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
__ZN4dice2bf4menu6Filter18patternMatchHelperESt15__wrap_iteratorISsPKcES7_S7_S7_
          (undefined4 param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar4;
  undefined8 uVar3;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uStack00000018;
  char *pcStack0000001c;
  char *pcStack00000020;
  char *pcStack00000024;
  char *pcStack00000028;
  
  uStack00000018 = param_1;
  pcStack0000001c = param_2;
  pcStack00000020 = param_3;
  pcStack00000024 = param_4;
  for (pcStack00000028 = param_5;
      (pcVar2 = pcStack00000028,
      (ulonglong)(LZCOUNT((int)pcStack0000001c - (int)pcStack00000024) << 0x20) >> 0x25 == 0 &&
      (*pcStack00000028 != '*')); pcStack00000028 = pcStack00000028 + 1) {
    bVar1 = true;
    cVar5 = *pcStack00000028;
    uVar7 = (ulonglong)cVar5;
    if ((-1 < (longlong)uVar7) && (cVar5 < 0x100)) {
      bVar1 = false;
    }
    if (!bVar1) {
      iVar4 = ___msl_GetThreadLocalData();
      uVar7 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0x10) + (int)cVar5);
    }
    bVar1 = true;
    cVar5 = *pcStack00000024;
    uVar6 = (ulonglong)cVar5;
    if ((-1 < (longlong)uVar6) && (cVar5 < 0x100)) {
      bVar1 = false;
    }
    if (!bVar1) {
      iVar4 = ___msl_GetThreadLocalData();
      uVar6 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0x10) + (int)cVar5);
    }
    if (((int)uVar6 != (int)uVar7) && (*pcStack00000028 != '?')) {
      return 0;
    }
    pcStack00000024 = pcStack00000024 + 1;
  }
  if ((pcStack00000024 == pcStack0000001c) && (pcStack00000028 == pcStack00000020)) {
    uVar3 = 1;
  }
  else {
    while ((ulonglong)(LZCOUNT((int)pcStack0000001c - (int)pcStack00000024) << 0x20) >> 0x25 == 0) {
      if (*pcVar2 == '*') {
        pcStack00000028 = pcVar2 + 1;
        if (pcStack00000028 == pcStack00000020) {
          return 1;
        }
        cVar5 = __ZN4dice2bf4menu6Filter18patternMatchHelperESt15__wrap_iteratorISsPKcES7_S7_S7_
                          (uStack00000018,pcStack0000001c,pcStack00000020,pcStack00000024,
                           pcStack00000028);
        if (cVar5 != '\0') {
          return 1;
        }
        pcStack00000024 = pcStack00000024 + 1;
      }
    }
    pcStack00000028 = pcVar2;
    if (pcVar2 == pcStack00000020) {
      uVar3 = 0;
    }
    else {
      while ((ulonglong)(LZCOUNT((int)pcStack00000020 - (int)pcStack00000028) << 0x20) >> 0x25 == 0)
      {
        if (*pcStack00000028 != '*') {
          return 0;
        }
        pcStack00000028 = pcStack00000028 + 1;
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}


