/*
 * Program: Battlefield 1942
 * Function: _inflate_codes
 * Entry: 00361ad0
 * Naming: semantic
 */


void _inflate_codes(int param_1,int *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  undefined1 *puVar19;
  ulonglong uVar20;
  
  puVar12 = *(undefined1 **)(param_1 + 0x34);
  puVar3 = *(undefined4 **)(param_1 + 4);
  pbVar17 = (byte *)*param_2;
  uVar18 = param_2[1];
  uVar14 = *(uint *)(param_1 + 0x20);
  uVar15 = (ulonglong)*(uint *)(param_1 + 0x1c);
  if (puVar12 < *(undefined1 **)(param_1 + 0x30)) {
    puVar8 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar12);
  }
  else {
    puVar8 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar12);
  }
LAB_00361b34:
  do {
    iVar16 = (int)uVar15;
    switch(*puVar3) {
    case 0:
      if (((undefined1 *)0x101 < puVar8) && (9 < uVar18)) {
        *(uint *)(param_1 + 0x20) = uVar14;
        *(int *)(param_1 + 0x1c) = iVar16;
        param_2[1] = uVar18;
        param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar17;
        *(undefined1 **)(param_1 + 0x34) = puVar12;
        param_3 = _inflate_fast(*(undefined1 *)(puVar3 + 4),*(undefined1 *)((int)puVar3 + 0x11),
                                puVar3[5],puVar3[6],param_1,param_2);
        puVar12 = *(undefined1 **)(param_1 + 0x34);
        pbVar17 = (byte *)*param_2;
        uVar18 = param_2[1];
        uVar14 = *(uint *)(param_1 + 0x20);
        uVar15 = (ulonglong)*(uint *)(param_1 + 0x1c);
        if (puVar12 < *(undefined1 **)(param_1 + 0x30)) {
          puVar8 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar12);
        }
        else {
          puVar8 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar12);
        }
        if ((int)param_3 != 0) {
          uVar7 = 9;
          if ((int)param_3 == 1) {
            uVar7 = 7;
          }
          *puVar3 = uVar7;
          break;
        }
      }
      puVar3[3] = (uint)*(byte *)(puVar3 + 4);
      puVar3[2] = puVar3[5];
      *puVar3 = 1;
    case 1:
      uVar4 = puVar3[3];
      uVar20 = (((ulonglong)uVar4 + 7) - uVar15 << 0x20) >> 0x23;
      if ((uVar15 & 0xffffffff) < (ulonglong)uVar4) {
        do {
          if (uVar18 == 0) {
            *(uint *)(param_1 + 0x20) = uVar14;
            *(uint *)(param_1 + 0x1c) = (uint)uVar15;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar17;
            *(undefined1 **)(param_1 + 0x34) = puVar12;
            _inflate_flush(param_1,param_2,param_3);
            return;
          }
          param_3 = 0;
          bVar1 = *pbVar17;
          uVar18 = uVar18 - 1;
          pbVar17 = pbVar17 + 1;
          uVar14 = uVar14 | (uint)bVar1 << ((uint)uVar15 & 0x3f);
          uVar15 = uVar15 + 8;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      iVar16 = (uVar14 & *(uint *)(&_inflate_mask + uVar4 * 4)) * 8;
      iVar10 = puVar3[2] + iVar16;
      bVar1 = *(byte *)(puVar3[2] + iVar16);
      uVar14 = uVar14 >> (*(byte *)(iVar10 + 1) & 0x3f);
      uVar15 = uVar15 - *(byte *)(iVar10 + 1);
      if (bVar1 == 0) {
        puVar3[2] = *(undefined4 *)(iVar10 + 4);
        *puVar3 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
          puVar3[3] = (uint)bVar1;
          puVar3[2] = iVar10 + *(int *)(iVar10 + 4) * 8;
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *puVar3 = 9;
            param_2[6] = (int)"invalid literal/length code";
            *(uint *)(param_1 + 0x20) = uVar14;
            *(int *)(param_1 + 0x1c) = (int)uVar15;
            param_2[1] = uVar18;
            param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar17;
            *(undefined1 **)(param_1 + 0x34) = puVar12;
            _inflate_flush(param_1,param_2,0xfffffffffffffffd);
            return;
          }
          *puVar3 = 7;
        }
      }
      else {
        puVar3[2] = bVar1 & 0xf;
        puVar3[1] = *(undefined4 *)(iVar10 + 4);
        *puVar3 = 2;
      }
      break;
    case 2:
      uVar4 = puVar3[2];
      uVar13 = (ulonglong)uVar4;
      uVar20 = ((uVar13 + 7) - uVar15 << 0x20) >> 0x23;
      if ((uVar15 & 0xffffffff) < uVar13) {
        do {
          if (uVar18 == 0) {
            *(uint *)(param_1 + 0x20) = uVar14;
            *(uint *)(param_1 + 0x1c) = (uint)uVar15;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar17;
            *(undefined1 **)(param_1 + 0x34) = puVar12;
            _inflate_flush(param_1,param_2,param_3);
            return;
          }
          param_3 = 0;
          bVar1 = *pbVar17;
          uVar18 = uVar18 - 1;
          pbVar17 = pbVar17 + 1;
          uVar14 = uVar14 | (uint)bVar1 << ((uint)uVar15 & 0x3f);
          uVar15 = uVar15 + 8;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      uVar15 = uVar15 - uVar13;
      puVar3[1] = puVar3[1] + (uVar14 & *(uint *)(&_inflate_mask + uVar4 * 4));
      uVar14 = uVar14 >> (uVar4 & 0x3f);
      puVar3[3] = (uint)*(byte *)((int)puVar3 + 0x11);
      puVar3[2] = puVar3[6];
      *puVar3 = 3;
    case 3:
      uVar4 = puVar3[3];
      uVar20 = (((ulonglong)uVar4 + 7) - uVar15 << 0x20) >> 0x23;
      if ((uVar15 & 0xffffffff) < (ulonglong)uVar4) {
        do {
          if (uVar18 == 0) {
            *(uint *)(param_1 + 0x20) = uVar14;
            *(uint *)(param_1 + 0x1c) = (uint)uVar15;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar17;
            *(undefined1 **)(param_1 + 0x34) = puVar12;
            _inflate_flush(param_1,param_2,param_3);
            return;
          }
          param_3 = 0;
          bVar1 = *pbVar17;
          uVar18 = uVar18 - 1;
          pbVar17 = pbVar17 + 1;
          uVar14 = uVar14 | (uint)bVar1 << ((uint)uVar15 & 0x3f);
          uVar15 = uVar15 + 8;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      iVar16 = (uVar14 & *(uint *)(&_inflate_mask + uVar4 * 4)) * 8;
      iVar10 = puVar3[2] + iVar16;
      bVar1 = *(byte *)(puVar3[2] + iVar16);
      uVar14 = uVar14 >> (*(byte *)(iVar10 + 1) & 0x3f);
      uVar15 = uVar15 - *(byte *)(iVar10 + 1);
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *puVar3 = 9;
          param_2[6] = (int)"invalid distance code";
          *(uint *)(param_1 + 0x20) = uVar14;
          *(int *)(param_1 + 0x1c) = (int)uVar15;
          param_2[1] = uVar18;
          param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar17;
          *(undefined1 **)(param_1 + 0x34) = puVar12;
          _inflate_flush(param_1,param_2,0xfffffffffffffffd);
          return;
        }
        puVar3[3] = (uint)bVar1;
        puVar3[2] = iVar10 + *(int *)(iVar10 + 4) * 8;
      }
      else {
        puVar3[2] = bVar1 & 0xf;
        puVar3[3] = *(undefined4 *)(iVar10 + 4);
        *puVar3 = 4;
      }
      break;
    case 4:
      uVar4 = puVar3[2];
      uVar13 = (ulonglong)uVar4;
      uVar20 = ((uVar13 + 7) - uVar15 << 0x20) >> 0x23;
      if ((uVar15 & 0xffffffff) < uVar13) {
        do {
          if (uVar18 == 0) {
            *(uint *)(param_1 + 0x20) = uVar14;
            *(uint *)(param_1 + 0x1c) = (uint)uVar15;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar17;
            *(undefined1 **)(param_1 + 0x34) = puVar12;
            _inflate_flush(param_1,param_2,param_3);
            return;
          }
          param_3 = 0;
          bVar1 = *pbVar17;
          uVar18 = uVar18 - 1;
          pbVar17 = pbVar17 + 1;
          uVar14 = uVar14 | (uint)bVar1 << ((uint)uVar15 & 0x3f);
          uVar15 = uVar15 + 8;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      uVar15 = uVar15 - uVar13;
      puVar3[3] = puVar3[3] + (uVar14 & *(uint *)(&_inflate_mask + uVar4 * 4));
      uVar14 = uVar14 >> (uVar4 & 0x3f);
      *puVar3 = 5;
    case 5:
      uVar4 = puVar3[3];
      uVar11 = (int)puVar12 - *(int *)(param_1 + 0x28);
      if (uVar11 < uVar4) {
        puVar19 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (uVar4 - uVar11));
      }
      else {
        puVar19 = puVar12 + -uVar4;
      }
      while (puVar3[1] != 0) {
        if (puVar8 == (undefined1 *)0x0) {
          if (puVar12 == *(undefined1 **)(param_1 + 0x2c)) {
            puVar6 = *(undefined1 **)(param_1 + 0x28);
            puVar5 = *(undefined1 **)(param_1 + 0x30);
            if (puVar5 != puVar6) {
              puVar12 = puVar6;
              if (puVar6 < puVar5) {
                puVar8 = puVar5 + (-1 - (int)puVar6);
              }
              else {
                puVar8 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar6;
              }
            }
          }
          if (puVar8 == (undefined1 *)0x0) {
            *(undefined1 **)(param_1 + 0x34) = puVar12;
            uVar9 = _inflate_flush(param_1,param_2,param_3);
            puVar12 = *(undefined1 **)(param_1 + 0x34);
            puVar6 = *(undefined1 **)(param_1 + 0x30);
            if (puVar12 < puVar6) {
              puVar8 = puVar6 + (-1 - (int)puVar12);
            }
            else {
              puVar8 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar12);
            }
            if ((puVar12 == *(undefined1 **)(param_1 + 0x2c)) &&
               (puVar5 = *(undefined1 **)(param_1 + 0x28), puVar6 != puVar5)) {
              puVar12 = puVar5;
              if (puVar5 < puVar6) {
                puVar8 = puVar6 + (-1 - (int)puVar5);
              }
              else {
                puVar8 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar5;
              }
            }
            if (puVar8 == (undefined1 *)0x0) {
              *(uint *)(param_1 + 0x20) = uVar14;
              *(int *)(param_1 + 0x1c) = (int)uVar15;
              param_2[1] = uVar18;
              param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
              *param_2 = (int)pbVar17;
              *(undefined1 **)(param_1 + 0x34) = puVar12;
              _inflate_flush(param_1,param_2,uVar9);
              return;
            }
          }
        }
        uVar2 = *puVar19;
        puVar19 = puVar19 + 1;
        param_3 = 0;
        *puVar12 = uVar2;
        puVar8 = puVar8 + -1;
        puVar12 = puVar12 + 1;
        if (puVar19 == *(undefined1 **)(param_1 + 0x2c)) {
          puVar19 = *(undefined1 **)(param_1 + 0x28);
        }
        puVar3[1] = puVar3[1] + -1;
      }
      *puVar3 = 0;
      break;
    case 6:
      goto switchD_00361b50_caseD_6;
    case 7:
      if (7 < (uVar15 & 0xffffffff)) {
        iVar16 = iVar16 + -8;
        uVar18 = uVar18 + 1;
        pbVar17 = pbVar17 + -1;
      }
      *(undefined1 **)(param_1 + 0x34) = puVar12;
      uVar9 = _inflate_flush(param_1,param_2,param_3);
      puVar12 = *(undefined1 **)(param_1 + 0x34);
      if (*(undefined1 **)(param_1 + 0x30) == puVar12) {
        *puVar3 = 8;
switchD_00361b50_caseD_8:
        *(uint *)(param_1 + 0x20) = uVar14;
        *(int *)(param_1 + 0x1c) = iVar16;
        param_2[1] = uVar18;
        param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar17;
        *(undefined1 **)(param_1 + 0x34) = puVar12;
        _inflate_flush(param_1,param_2,1);
      }
      else {
        *(uint *)(param_1 + 0x20) = uVar14;
        *(int *)(param_1 + 0x1c) = iVar16;
        param_2[1] = uVar18;
        param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar17;
        *(undefined1 **)(param_1 + 0x34) = puVar12;
        _inflate_flush(param_1,param_2,uVar9);
      }
      return;
    case 8:
      goto switchD_00361b50_caseD_8;
    case 9:
      *(uint *)(param_1 + 0x20) = uVar14;
      *(int *)(param_1 + 0x1c) = iVar16;
      param_2[1] = uVar18;
      param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar17;
      *(undefined1 **)(param_1 + 0x34) = puVar12;
      _inflate_flush(param_1,param_2,0xfffffffffffffffd);
      return;
    default:
      *(uint *)(param_1 + 0x20) = uVar14;
      *(int *)(param_1 + 0x1c) = iVar16;
      param_2[1] = uVar18;
      param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar17;
      *(undefined1 **)(param_1 + 0x34) = puVar12;
      _inflate_flush(param_1,param_2,0xfffffffffffffffe);
      return;
    }
  } while( true );
switchD_00361b50_caseD_6:
  if (puVar8 == (undefined1 *)0x0) {
    if (puVar12 == *(undefined1 **)(param_1 + 0x2c)) {
      puVar19 = *(undefined1 **)(param_1 + 0x28);
      puVar6 = *(undefined1 **)(param_1 + 0x30);
      if (puVar6 != puVar19) {
        puVar12 = puVar19;
        if (puVar19 < puVar6) {
          puVar8 = puVar6 + (-1 - (int)puVar19);
        }
        else {
          puVar8 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar19;
        }
      }
    }
    if (puVar8 == (undefined1 *)0x0) {
      *(undefined1 **)(param_1 + 0x34) = puVar12;
      uVar9 = _inflate_flush(param_1,param_2,param_3);
      puVar12 = *(undefined1 **)(param_1 + 0x34);
      puVar19 = *(undefined1 **)(param_1 + 0x30);
      if (puVar12 < puVar19) {
        puVar8 = puVar19 + (-1 - (int)puVar12);
      }
      else {
        puVar8 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar12);
      }
      if ((puVar12 == *(undefined1 **)(param_1 + 0x2c)) &&
         (puVar6 = *(undefined1 **)(param_1 + 0x28), puVar19 != puVar6)) {
        puVar12 = puVar6;
        if (puVar6 < puVar19) {
          puVar8 = puVar19 + (-1 - (int)puVar6);
        }
        else {
          puVar8 = *(undefined1 **)(param_1 + 0x2c) + -(int)puVar6;
        }
      }
      if (puVar8 == (undefined1 *)0x0) {
        *(uint *)(param_1 + 0x20) = uVar14;
        *(int *)(param_1 + 0x1c) = iVar16;
        param_2[1] = uVar18;
        param_2[2] = (int)(pbVar17 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar17;
        *(undefined1 **)(param_1 + 0x34) = puVar12;
        _inflate_flush(param_1,param_2,uVar9);
        return;
      }
    }
  }
  param_3 = 0;
  puVar8 = puVar8 + -1;
  *puVar12 = (char)puVar3[2];
  puVar12 = puVar12 + 1;
  *puVar3 = 0;
  goto LAB_00361b34;
}


