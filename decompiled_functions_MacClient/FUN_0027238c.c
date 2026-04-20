/*
 * Program: Battlefield 1942
 * Function: FUN_0027238c
 * Entry: 0027238c
 * Naming: address-based
 */


undefined8 FUN_0027238c(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  size_t sVar6;
  undefined4 local_30;
  uint local_2c;
  
  iVar3 = param_1[0x16e];
  pbVar5 = (byte *)param_1[0x1d];
  sVar6 = param_1[0x1e];
  if (iVar3 == 2) {
LAB_0027251c:
    if (param_1[0x11f] == -1) {
      if ((int)sVar6 < 1) goto LAB_00272714;
      bVar1 = *pbVar5;
      param_1[0x11f] = (uint)bVar1;
      iVar3 = _ArrayNew(8,bVar1,0);
      param_1[2] = iVar3;
      if (iVar3 == 0) {
        return 5;
      }
      pbVar5 = pbVar5 + 1;
      sVar6 = sVar6 - 1;
    }
    while (((iVar3 = _ArrayLength(param_1[2]), iVar3 < (int)param_1[0x11f] && (1 < (int)sVar6)) &&
           (iVar3 = _NTSLengthSB(pbVar5 + 1,sVar6 - 1), iVar3 != -1))) {
      local_2c = (uint)*pbVar5;
      local_30 = _SBRefStr(param_1,pbVar5 + 1);
      _ArrayAppend(param_1[2],&local_30);
      sVar6 = sVar6 - (iVar3 + 1);
      pbVar5 = pbVar5 + iVar3 + 1;
    }
    iVar3 = _ArrayLength(param_1[2]);
    if (iVar3 < (int)param_1[0x11f]) goto LAB_00272714;
    param_1[0x16e] = 3;
    param_1[0x11f] = 0xffffffff;
LAB_002725f0:
    if (param_1[0x11f] == -1) {
      if ((int)sVar6 < 1) goto LAB_00272714;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      param_1[0x11f] = (uint)bVar1;
      sVar6 = sVar6 - 1;
      param_1[0x11e] = 0;
    }
    while (((int)param_1[0x11e] < (int)param_1[0x11f] &&
           (iVar3 = _NTSLengthSB(pbVar5,sVar6), iVar3 != -1))) {
      uVar4 = _SBRefStr(param_1,pbVar5);
      iVar2 = param_1[0x11e];
      pbVar5 = pbVar5 + iVar3;
      sVar6 = sVar6 - iVar3;
      param_1[0x11e] = iVar2 + 1;
      param_1[iVar2 + 0x1f] = uVar4;
    }
    if ((int)param_1[0x11e] < (int)param_1[0x11f]) goto LAB_00272714;
    param_1[0x16e] = 4;
  }
  else {
    if (iVar3 < 2) {
      if (iVar3 == 0) {
        if ((int)sVar6 < 1) goto LAB_00272714;
        iVar3 = (*pbVar5 ^ 0xec) + 2;
        if (((int)sVar6 < iVar3) ||
           (iVar3 = iVar3 + (pbVar5[(*pbVar5 ^ 0xec) + 1] ^ 0xea), (int)sVar6 < iVar3))
        goto LAB_00272714;
        FUN_002718e8();
        pbVar5 = pbVar5 + iVar3;
        param_1[0x16e] = 1;
        sVar6 = sVar6 - iVar3;
        _GOADecrypt(param_1 + 299,pbVar5,sVar6);
      }
      else if (iVar3 < 0) goto LAB_00272714;
      if ((int)sVar6 < 6) goto LAB_00272714;
      _memcpy(param_1 + 0x124,pbVar5,4);
      (*(code *)param_1[0x120])(param_1,6,_SBNullServer,param_1[0x121]);
      _memcpy(param_1 + 0x126,pbVar5 + 4,2);
      if (*(short *)(param_1 + 0x126) == -1) {
        iVar3 = _NTSLengthSB(pbVar5 + 6,sVar6 - 6);
        if (iVar3 == -1) goto LAB_00272714;
        _SBSetLastListErrorPtr(param_1,pbVar5 + 6);
        (*(code *)param_1[0x120])(param_1,5,_SBNullServer,param_1[0x121]);
        if (param_1[0x1d] == 0) goto LAB_00272714;
      }
      pbVar5 = pbVar5 + 6;
      sVar6 = sVar6 - 6;
      if (((param_1[0x16d] & 2) != 0) || (*(short *)(param_1 + 0x126) == -1)) {
        param_1[0x16e] = 5;
        *param_1 = 2;
        goto LAB_00272714;
      }
      param_1[0x16e] = 2;
      param_1[0x11f] = 0xffffffff;
      goto LAB_0027251c;
    }
    if (iVar3 != 4) {
      if (3 < iVar3) goto LAB_00272714;
      goto LAB_002725f0;
    }
  }
  if (4 < (int)sVar6) {
    do {
      iVar3 = FUN_00272240(param_1,pbVar5,sVar6);
      if (iVar3 == -2) {
        return 5;
      }
      if (iVar3 == -1) {
        param_1[0x16e] = 5;
        *param_1 = 2;
        sVar6 = sVar6 - 5;
        pbVar5 = pbVar5 + 5;
        (*(code *)param_1[0x120])(param_1,3,_SBNullServer,param_1[0x121]);
        break;
      }
      pbVar5 = pbVar5 + iVar3;
      sVar6 = sVar6 - iVar3;
      if (param_1[0x1d] == 0) {
        iVar3 = 0;
      }
    } while (iVar3 != 0);
  }
LAB_00272714:
  if ((void *)param_1[0x1d] != (void *)0x0) {
    if (sVar6 != 0) {
      _memmove((void *)param_1[0x1d],pbVar5,sVar6);
    }
    param_1[0x1e] = sVar6;
  }
  return 0;
}


