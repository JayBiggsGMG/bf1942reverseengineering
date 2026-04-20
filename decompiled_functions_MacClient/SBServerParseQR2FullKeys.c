/*
 * Program: Battlefield 1942
 * Function: _SBServerParseQR2FullKeys
 * Entry: 00270070
 * Naming: semantic
 */


longlong _SBServerParseQR2FullKeys(longlong param_1,longlong param_2,longlong param_3)

{
  void *pvVar2;
  longlong lVar1;
  size_t sVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  ushort local_c0 [4];
  char acStack_b8 [184];
  
  lVar1 = param_1;
  while (*(char *)param_2 != '\0') {
    lVar1 = _NTSLengthSB(param_2,param_3);
    if ((int)lVar1 < 0) {
      return lVar1;
    }
    lVar7 = param_2 + lVar1;
    lVar4 = _NTSLengthSB(lVar7,param_3 - lVar1);
    if ((int)lVar4 < 0) {
      return lVar4;
    }
    param_3 = (param_3 - lVar1) - lVar4;
    lVar1 = _SBServerAddKeyValue(param_1,param_2,lVar7);
    param_2 = lVar7 + lVar4;
  }
  iVar6 = 0;
  param_2 = param_2 + 1;
  param_3 = param_3 + -1;
  do {
    if ((int)param_3 < 2) {
      return lVar1;
    }
    pvVar2 = _memcpy(local_c0,(void *)param_2,2);
    lVar1 = (longlong)(int)pvVar2;
    iVar5 = 0;
    param_3 = param_3 + -2;
    lVar4 = param_2 + 2;
    for (param_2 = lVar4; *(char *)param_2 != '\0'; param_2 = param_2 + lVar1) {
      lVar1 = _NTSLengthSB(param_2,param_3);
      if ((int)lVar1 < 0) {
        return lVar1;
      }
      if (100 < (int)lVar1) {
        return lVar1;
      }
      param_3 = param_3 - lVar1;
      iVar5 = iVar5 + 1;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
    for (lVar7 = 0; (int)lVar7 < (int)(uint)local_c0[0]; lVar7 = lVar7 + 1) {
      lVar9 = lVar4;
      for (iVar8 = 0; iVar8 < iVar5; iVar8 = iVar8 + 1) {
        lVar1 = _NTSLengthSB(param_2,param_3);
        if (lVar1 < 0) {
          return lVar1;
        }
        _sprintf(acStack_b8,"%s%d",lVar9,lVar7);
        _SBServerAddKeyValue(param_1,acStack_b8,param_2);
        param_2 = param_2 + lVar1;
        param_3 = param_3 - lVar1;
        sVar3 = _strlen((char *)lVar9);
        lVar1 = (longlong)(int)sVar3;
        lVar9 = lVar1 + lVar9 + 1;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  return lVar1;
}


