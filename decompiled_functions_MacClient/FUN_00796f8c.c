/*
 * Program: Battlefield 1942
 * Function: FUN_00796f8c
 * Entry: 00796f8c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x007970ac) */
/* WARNING: Removing unreachable block (ram,0x00797218) */
/* WARNING: Removing unreachable block (ram,0x007971a4) */
/* WARNING: Removing unreachable block (ram,0x00797120) */
/* WARNING: Removing unreachable block (ram,0x00797224) */
/* WARNING: Removing unreachable block (ram,0x007970b8) */
/* WARNING: Removing unreachable block (ram,0x007971b0) */
/* WARNING: Removing unreachable block (ram,0x0079712c) */

byte * FUN_00796f8c(double param_1,undefined8 param_2,undefined8 param_3,int param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,ulonglong param_8,
                   undefined4 param_9)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  int iVar8;
  short sVar10;
  longlong lVar7;
  int iVar9;
  longlong lVar11;
  byte bVar13;
  byte *pbVar12;
  int iVar14;
  longlong lVar15;
  byte *pbVar16;
  byte bVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  int iStack00000030;
  undefined4 uStack00000034;
  undefined1 local_60 [4];
  char local_5c [2];
  short local_5a;
  byte local_58;
  byte local_57 [87];
  
  iVar14 = (int)param_8;
  uStack00000028._1_1_ = (byte)((uint)param_6 >> 0x10);
  bVar17 = uStack00000028._1_1_;
  uStack00000024._3_1_ = (char)param_5;
  cVar4 = (char)uStack00000024;
  uStack00000024._1_1_ = (char)((uint)param_5 >> 0x10);
  cVar3 = uStack00000024._1_1_;
  uStack00000024 = param_5;
  uStack00000028 = param_6;
  uStack0000002c = param_7;
  iStack00000030 = iVar14;
  uStack00000034 = param_9;
  iVar8 = ___msl_GetThreadLocalData();
  bVar1 = **(byte **)(iVar8 + 0x1c4);
  if (0x1fd < iVar14) {
    return (byte *)0x0;
  }
  ___num2dec(param_1,local_60);
  pbVar16 = local_57 + local_58;
  while ((1 < local_58 && (pbVar16 = pbVar16 + -1, *pbVar16 == 0x30))) {
    local_58 = local_58 - 1;
    local_5a = local_5a + 1;
  }
  if (local_57[0] == 0x49) {
    if (0.0 <= param_1) {
      pbVar16 = (byte *)(param_4 + -4);
      iVar8 = ___msl_GetThreadLocalData();
      if ((*(ushort *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (uint)bVar17 * 2) & 0x200) != 0) {
        _strcpy((char *)pbVar16,"INF");
        return pbVar16;
      }
      _strcpy((char *)pbVar16,"inf");
      return pbVar16;
    }
    pbVar16 = (byte *)(param_4 + -5);
    iVar8 = ___msl_GetThreadLocalData();
    if ((*(ushort *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (uint)bVar17 * 2) & 0x200) != 0) {
      _strcpy((char *)pbVar16,"-INF");
      return pbVar16;
    }
    _strcpy((char *)pbVar16,"-inf");
    return pbVar16;
  }
  if (local_57[0] < 0x49) {
    if (local_57[0] == 0x30) {
      local_5a = 0;
    }
  }
  else if (local_57[0] == 0x4e) {
    if (local_5c[0] == '\0') {
      pbVar16 = (byte *)(param_4 + -4);
      iVar8 = ___msl_GetThreadLocalData();
      if ((*(ushort *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (uint)bVar17 * 2) & 0x200) != 0) {
        _strcpy((char *)pbVar16,"NAN");
        return pbVar16;
      }
      _strcpy((char *)pbVar16,"nan");
      return pbVar16;
    }
    pbVar16 = (byte *)(param_4 + -5);
    iVar8 = ___msl_GetThreadLocalData();
    if ((*(ushort *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (uint)bVar17 * 2) & 0x200) != 0) {
      _strcpy((char *)pbVar16,"-NAN");
      return pbVar16;
    }
    _strcpy((char *)pbVar16,"-nan");
    return pbVar16;
  }
  sVar10 = (ushort)local_58 + local_5a + -1;
  pbVar16 = (byte *)(param_4 + -1);
  *(undefined1 *)(param_4 + -1) = 0;
  if (bVar17 == 0x65) goto LAB_00797368;
  if (bVar17 < 0x65) {
    if (bVar17 != 0x46) {
      if (bVar17 < 0x46) {
        if (bVar17 < 0x45) {
          return pbVar16;
        }
        goto LAB_00797368;
      }
      if (0x47 < bVar17) {
        return pbVar16;
      }
LAB_007972dc:
      if (iVar14 < (int)(uint)local_58) {
        FUN_00796e60(local_5c,param_8);
      }
      if ((sVar10 < -4) || (iVar14 <= sVar10)) {
        if (cVar4 == '\0') {
          param_8 = (ulonglong)local_58;
        }
        param_8 = param_8 - 1;
        if (bVar17 == 0x67) {
          bVar17 = 0x65;
        }
        else {
          bVar17 = 0x45;
        }
LAB_00797368:
        iVar8 = (int)param_8;
        if (iVar8 + 1 < (int)(uint)local_58) {
          FUN_00796e60(local_5c);
        }
        lVar15 = (longlong)sVar10;
        bVar13 = 0x2b;
        if (sVar10 < 0) {
          lVar15 = -lVar15;
          bVar13 = 0x2d;
        }
        for (iVar14 = 0; (uVar6 = (uint)lVar15, uVar6 != 0 || (iVar14 < 2)); iVar14 = iVar14 + 1) {
          iVar9 = (int)uVar6 / 10 + ((int)uVar6 >> 0x1f);
          pbVar16[-1] = (char)lVar15 +
                        ((char)iVar9 -
                        ((char)((char)((int)uVar6 / 0xa000000) +
                               ((char)((ulonglong)lVar15 >> 0x18) >> 7)) >> 7)) * -10 + 0x30;
          lVar15 = (longlong)iVar9 + (ulonglong)(uVar6 >> 0x1f);
          pbVar16 = pbVar16 + -1;
        }
        pbVar16[-1] = bVar13;
        pbVar16 = pbVar16 + -2;
        *pbVar16 = bVar17;
        if (0x1fd < iVar8 + (param_4 - (int)pbVar16)) {
          return (byte *)0x0;
        }
        if ((int)(uint)local_58 < iVar8 + 1) {
          lVar15 = (param_8 + 2) - (ulonglong)local_58;
          while (lVar15 = lVar15 + -1, lVar15 != 0) {
            pbVar16 = pbVar16 + -1;
            *pbVar16 = 0x30;
          }
        }
        uVar6 = (uint)local_58;
        pbVar12 = local_57 + uVar6;
        while (uVar6 = uVar6 - 1, uVar6 != 0) {
          pbVar12 = pbVar12 + -1;
          pbVar16 = pbVar16 + -1;
          *pbVar16 = *pbVar12;
        }
        if ((iVar8 != 0) || (cVar4 != '\0')) {
          pbVar16 = pbVar16 + -1;
          *pbVar16 = bVar1;
        }
        pbVar16[-1] = local_57[0];
        if (local_5c[0] != '\0') {
          pbVar16[-2] = 0x2d;
          return pbVar16 + -2;
        }
        if (cVar3 == '\x01') {
          pbVar16[-2] = 0x2b;
          return pbVar16 + -2;
        }
        if (cVar3 != '\x02') {
          return pbVar16 + -1;
        }
        pbVar16[-2] = 0x20;
        return pbVar16 + -2;
      }
      if (cVar4 == '\0') {
        param_8 = (ulonglong)local_58 - ((longlong)sVar10 + 1);
        if ((longlong)param_8 < 0) {
          param_8 = 0;
        }
      }
      else {
        param_8 = param_8 - ((longlong)sVar10 + 1);
      }
    }
  }
  else {
    if (bVar17 == 0x67) goto LAB_007972dc;
    if (0x66 < bVar17) {
      return pbVar16;
    }
  }
  lVar15 = ((ulonglong)local_58 - (longlong)sVar10) + -1;
  if (lVar15 < 0) {
    lVar15 = 0;
  }
  if ((int)param_8 < (int)lVar15) {
    FUN_00796e60(local_5c,(ulonglong)local_58 - (lVar15 - param_8));
    lVar15 = ((ulonglong)local_58 - (longlong)sVar10) + -1;
    if (lVar15 < 0) {
      lVar15 = 0;
    }
  }
  lVar5 = (longlong)sVar10 + 1;
  if (lVar5 < 0) {
    lVar5 = 0;
  }
  iVar8 = (int)lVar5;
  iVar14 = (int)lVar15;
  if (0x1fd < iVar8 + iVar14) {
    return (byte *)0x0;
  }
  lVar11 = param_8 - lVar15;
  pbVar12 = local_57 + local_58;
  lVar7 = 0;
  if (0 < lVar11) {
    iVar9 = (int)lVar11;
    if (8 < iVar9) {
      bVar2 = false;
      if ((-1 < iVar9) && (iVar9 < 0x7fffffff)) {
        bVar2 = true;
      }
      if ((bVar2) && (uVar18 = (ulonglong)(lVar11 + -1 << 0x20) >> 0x23, 0 < iVar9 + -8)) {
        do {
          pbVar16[-1] = 0x30;
          lVar7 = lVar7 + 8;
          pbVar16[-2] = 0x30;
          pbVar16[-3] = 0x30;
          pbVar16[-4] = 0x30;
          pbVar16[-5] = 0x30;
          pbVar16[-6] = 0x30;
          pbVar16[-7] = 0x30;
          pbVar16 = pbVar16 + -8;
          *pbVar16 = 0x30;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
    lVar11 = lVar11 - lVar7;
    if ((int)lVar7 < iVar9) {
      do {
        pbVar16 = pbVar16 + -1;
        *pbVar16 = 0x30;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
  }
  for (lVar11 = 0; (iVar9 = (int)lVar11, iVar9 < iVar14 && (iVar9 < (int)(uint)local_58));
      lVar11 = lVar11 + 1) {
    pbVar12 = pbVar12 + -1;
    pbVar16 = pbVar16 + -1;
    *pbVar16 = *pbVar12;
  }
  uVar18 = lVar15 - lVar11;
  if (iVar9 < iVar14) {
    uVar19 = (uVar18 << 0x20) >> 0x23;
    if (uVar19 != 0) {
      do {
        pbVar16[-1] = 0x30;
        pbVar16[-2] = 0x30;
        pbVar16[-3] = 0x30;
        pbVar16[-4] = 0x30;
        pbVar16[-5] = 0x30;
        pbVar16[-6] = 0x30;
        pbVar16[-7] = 0x30;
        pbVar16 = pbVar16 + -8;
        *pbVar16 = 0x30;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
      uVar18 = uVar18 & 7;
      if (uVar18 == 0) goto LAB_00797644;
    }
    do {
      pbVar16 = pbVar16 + -1;
      *pbVar16 = 0x30;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
LAB_00797644:
  if (((int)param_8 != 0) || (cVar4 != '\0')) {
    pbVar16 = pbVar16 + -1;
    *pbVar16 = bVar1;
  }
  if (iVar8 == 0) {
    pbVar16 = pbVar16 + -1;
    *pbVar16 = 0x30;
  }
  else {
    for (lVar15 = 0; (int)lVar15 < (int)(iVar8 - (uint)local_58); lVar15 = lVar15 + 1) {
      pbVar16 = pbVar16 + -1;
      *pbVar16 = 0x30;
    }
    uVar18 = lVar5 - lVar15;
    if ((int)lVar15 < iVar8) {
      uVar19 = (uVar18 << 0x20) >> 0x23;
      if (uVar19 != 0) {
        do {
          pbVar16[-1] = pbVar12[-1];
          pbVar16[-2] = pbVar12[-2];
          pbVar16[-3] = pbVar12[-3];
          pbVar16[-4] = pbVar12[-4];
          pbVar16[-5] = pbVar12[-5];
          pbVar16[-6] = pbVar12[-6];
          pbVar16[-7] = pbVar12[-7];
          pbVar12 = pbVar12 + -8;
          pbVar16 = pbVar16 + -8;
          *pbVar16 = *pbVar12;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
        uVar18 = uVar18 & 7;
        if (uVar18 == 0) goto LAB_00797704;
      }
      do {
        pbVar12 = pbVar12 + -1;
        pbVar16 = pbVar16 + -1;
        *pbVar16 = *pbVar12;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
  }
LAB_00797704:
  if (local_5c[0] == '\0') {
    if (cVar3 == '\x01') {
      pbVar16 = pbVar16 + -1;
      *pbVar16 = 0x2b;
    }
    else if (cVar3 == '\x02') {
      pbVar16 = pbVar16 + -1;
      *pbVar16 = 0x20;
    }
  }
  else {
    pbVar16 = pbVar16 + -1;
    *pbVar16 = 0x2d;
  }
  return pbVar16;
}


