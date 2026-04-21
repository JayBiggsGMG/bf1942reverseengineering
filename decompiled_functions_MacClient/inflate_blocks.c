/*
 * Program: Battlefield 1942
 * Function: _inflate_blocks
 * Entry: 00360c34
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00360d5c) */

void _inflate_blocks(undefined4 *param_1,int *param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar6;
  ulonglong uVar5;
  undefined4 uVar8;
  ulonglong uVar7;
  int iVar10;
  undefined8 uVar9;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  byte *pbVar18;
  uint uVar19;
  void *pvVar20;
  ulonglong uVar21;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44 [17];
  
  pvVar20 = (void *)param_1[0xd];
  pbVar18 = (byte *)*param_2;
  uVar19 = param_2[1];
  uVar15 = (ulonglong)(uint)param_1[8];
  uVar17 = (ulonglong)(uint)param_1[7];
  if (pvVar20 < (void *)param_1[0xc]) {
    uVar14 = (int)param_1[0xc] + (-1 - (int)pvVar20);
  }
  else {
    uVar14 = param_1[0xb] - (int)pvVar20;
  }
  do {
    uVar6 = (uint)uVar17;
    uVar16 = (uint)uVar15;
    switch(*param_1) {
    case 0:
      uVar5 = (10 - uVar17 << 0x20) >> 0x23;
      if ((uVar17 & 0xffffffff) < 3) {
        do {
          if (uVar19 == 0) {
            param_1[8] = (int)uVar15;
            param_1[7] = (uint)uVar17;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar18;
            param_1[0xd] = pvVar20;
            _inflate_flush(param_1,param_2,param_3);
            return;
          }
          param_3 = 0;
          bVar1 = *pbVar18;
          uVar19 = uVar19 - 1;
          pbVar18 = pbVar18 + 1;
          uVar15 = uVar15 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
          uVar17 = uVar17 + 8;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      uVar16 = (uint)uVar15;
      uVar6 = uVar16 >> 1 & 3;
      param_1[6] = uVar16 & 1;
      if (uVar6 == 2) {
        *param_1 = 3;
        uVar15 = (uVar15 << 0x20) >> 0x23;
        uVar17 = uVar17 - 3;
      }
      else if (uVar6 < 2) {
        if (uVar6 == 0) {
          *param_1 = 1;
          uVar5 = uVar17 - 3 & 7;
          uVar15 = (ulonglong)((uVar16 >> 3) >> (int)uVar5);
          uVar17 = (uVar17 - 3) - uVar5;
        }
        else {
          _inflate_trees_fixed(&local_60,&local_5c,&local_58,&local_54,param_2);
          iVar10 = _inflate_codes_new(local_60,local_5c,local_58,local_54,param_2);
          param_1[1] = iVar10;
          if (iVar10 == 0) {
            param_1[8] = uVar16;
            param_1[7] = (int)uVar17;
            param_2[1] = uVar19;
            param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar18;
            param_1[0xd] = pvVar20;
            _inflate_flush(param_1,param_2,0xfffffffffffffffc);
            return;
          }
          *param_1 = 6;
          uVar15 = (uVar15 << 0x20) >> 0x23;
          uVar17 = uVar17 - 3;
        }
      }
      else if (uVar6 < 4) {
        *param_1 = 9;
        param_2[6] = (int)"invalid block type";
        param_1[8] = uVar16 >> 3;
        param_1[7] = (int)uVar17 + -3;
        param_2[1] = uVar19;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,0xfffffffffffffffd);
        return;
      }
      break;
    case 1:
      uVar5 = (0x27 - uVar17 << 0x20) >> 0x23;
      if ((uVar17 & 0xffffffff) < 0x20) {
        do {
          if (uVar19 == 0) {
            param_1[8] = (int)uVar15;
            param_1[7] = (uint)uVar17;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar18;
            param_1[0xd] = pvVar20;
            _inflate_flush(param_1,param_2,param_3);
            return;
          }
          param_3 = 0;
          bVar1 = *pbVar18;
          uVar19 = uVar19 - 1;
          pbVar18 = pbVar18 + 1;
          uVar15 = uVar15 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
          uVar17 = uVar17 + 8;
          uVar6 = (uint)uVar17;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      uVar5 = uVar15 & 0xffff;
      if ((~uVar15 << 0x20) >> 0x30 != uVar5) {
        *param_1 = 9;
        param_2[6] = (int)"invalid stored block lengths";
        param_1[8] = (int)uVar15;
        param_1[7] = uVar6;
        param_2[1] = uVar19;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,0xfffffffffffffffd);
        return;
      }
      param_1[1] = (int)uVar5;
      uVar17 = 0;
      uVar15 = 0;
      if (uVar5 == 0) {
        uVar8 = 0;
        if (param_1[6] != 0) {
          uVar8 = 7;
        }
      }
      else {
        uVar8 = 2;
      }
      *param_1 = uVar8;
      break;
    case 2:
      if (uVar19 == 0) {
        param_1[8] = uVar16;
        param_1[7] = uVar6;
        param_2[1] = 0;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,param_3);
        return;
      }
      if (uVar14 == 0) {
        if (pvVar20 == (void *)param_1[0xb]) {
          pvVar3 = (void *)param_1[10];
          pvVar4 = (void *)param_1[0xc];
          if (pvVar4 != pvVar3) {
            pvVar20 = pvVar3;
            if (pvVar3 < pvVar4) {
              uVar14 = (int)pvVar4 + (-1 - (int)pvVar3);
            }
            else {
              uVar14 = (int)param_1[0xb] - (int)pvVar3;
            }
          }
        }
        if (uVar14 == 0) {
          param_1[0xd] = pvVar20;
          uVar9 = _inflate_flush(param_1,param_2,param_3);
          pvVar20 = (void *)param_1[0xd];
          pvVar3 = (void *)param_1[0xc];
          if (pvVar20 < pvVar3) {
            uVar14 = (int)pvVar3 + (-1 - (int)pvVar20);
          }
          else {
            uVar14 = param_1[0xb] - (int)pvVar20;
          }
          if ((pvVar20 == (void *)param_1[0xb]) && (pvVar4 = (void *)param_1[10], pvVar3 != pvVar4))
          {
            pvVar20 = pvVar4;
            if (pvVar4 < pvVar3) {
              uVar14 = (int)pvVar3 + (-1 - (int)pvVar4);
            }
            else {
              uVar14 = (int)param_1[0xb] - (int)pvVar4;
            }
          }
          if (uVar14 == 0) {
            param_1[8] = uVar16;
            param_1[7] = uVar6;
            param_2[1] = uVar19;
            param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar18;
            param_1[0xd] = pvVar20;
            _inflate_flush(param_1,param_2,uVar9);
            return;
          }
        }
      }
      param_3 = 0;
      uVar16 = param_1[1];
      if (uVar19 < (uint)param_1[1]) {
        uVar16 = uVar19;
      }
      if (uVar14 < uVar16) {
        uVar16 = uVar14;
      }
      _memcpy(pvVar20,pbVar18,uVar16);
      iVar10 = param_1[1];
      pbVar18 = pbVar18 + uVar16;
      uVar19 = uVar19 - uVar16;
      pvVar20 = (void *)((int)pvVar20 + uVar16);
      uVar14 = uVar14 - uVar16;
      param_1[1] = iVar10 - uVar16;
      if (iVar10 - uVar16 == 0) {
        uVar8 = 0;
        if (param_1[6] != 0) {
          uVar8 = 7;
        }
        *param_1 = uVar8;
      }
      break;
    case 3:
      uVar5 = (0x15 - uVar17 << 0x20) >> 0x23;
      if ((uVar17 & 0xffffffff) < 0xe) {
        do {
          if (uVar19 == 0) {
            param_1[8] = (int)uVar15;
            param_1[7] = (uint)uVar17;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar18;
            param_1[0xd] = pvVar20;
            _inflate_flush(param_1,param_2,param_3);
            return;
          }
          param_3 = 0;
          bVar1 = *pbVar18;
          uVar19 = uVar19 - 1;
          pbVar18 = pbVar18 + 1;
          uVar15 = uVar15 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
          uVar17 = uVar17 + 8;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_1[1] = (int)(uVar15 & 0x3fff);
      if ((0x1d < (uVar15 & 0x1f)) ||
         (uVar5 = ((uVar15 & 0x3fff) << 0x20) >> 0x25 & 0x1f, 0x1d < uVar5)) {
        *param_1 = 9;
        param_2[6] = (int)"too many length or distance symbols";
        param_1[8] = (int)uVar15;
        param_1[7] = (int)uVar17;
        param_2[1] = uVar19;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,0xfffffffffffffffd);
        return;
      }
      iVar10 = (*(code *)param_2[8])(param_2[10],uVar5 + (uVar15 & 0x1f) + 0x102,4);
      param_1[3] = iVar10;
      if (iVar10 == 0) {
        param_1[8] = (int)uVar15;
        param_1[7] = (int)uVar17;
        param_2[1] = uVar19;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,0xfffffffffffffffc);
        return;
      }
      param_1[2] = 0;
      uVar15 = (uVar15 << 0x20) >> 0x2e;
      *param_1 = 4;
      uVar17 = uVar17 - 0xe;
    case 4:
      while ((uint)param_1[2] < ((uint)param_1[1] >> 10) + 4) {
        uVar5 = (10 - uVar17 << 0x20) >> 0x23;
        if ((uVar17 & 0xffffffff) < 3) {
          do {
            if (uVar19 == 0) {
              param_1[8] = (int)uVar15;
              param_1[7] = (uint)uVar17;
              param_2[1] = 0;
              param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
              *param_2 = (int)pbVar18;
              param_1[0xd] = pvVar20;
              _inflate_flush(param_1,param_2,param_3);
              return;
            }
            param_3 = 0;
            bVar1 = *pbVar18;
            uVar19 = uVar19 - 1;
            pbVar18 = pbVar18 + 1;
            uVar15 = uVar15 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
            uVar17 = uVar17 + 8;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        iVar10 = param_1[2];
        uVar14 = (uint)uVar15;
        uVar15 = (uVar15 << 0x20) >> 0x23;
        uVar17 = uVar17 - 3;
        *(uint *)(param_1[3] + *(int *)(&DAT_007e4338 + iVar10 * 4) * 4) = uVar14 & 7;
        param_1[2] = iVar10 + 1;
      }
      while ((uint)param_1[2] < 0x13) {
        iVar10 = param_1[2];
        *(undefined4 *)(param_1[3] + *(int *)(&DAT_007e4338 + iVar10 * 4) * 4) = 0;
        param_1[2] = iVar10 + 1;
      }
      param_1[4] = 7;
      lVar11 = _inflate_trees_bits(param_1[3],param_1 + 4,param_1 + 5,param_1[9],param_2);
      if (lVar11 != 0) {
        (*(code *)param_2[9])(param_2[10],param_1[3]);
        if ((int)lVar11 == -3) {
          *param_1 = 9;
        }
        param_1[8] = (int)uVar15;
        param_1[7] = (int)uVar17;
        param_2[1] = uVar19;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,lVar11);
        return;
      }
      param_1[2] = 0;
      *param_1 = 5;
    case 5:
      while( true ) {
        uVar6 = (uint)uVar17;
        uVar16 = (uint)uVar15;
        uVar14 = param_1[2];
        uVar7 = (ulonglong)uVar14;
        uVar5 = ((ulonglong)(uint)param_1[1] & 0x1f) + 0x102 +
                ((ulonglong)((uint)param_1[1] >> 5) & 0x1f);
        if (uVar5 <= uVar7) break;
        uVar16 = param_1[4];
        uVar21 = (((ulonglong)uVar16 + 7) - uVar17 << 0x20) >> 0x23;
        if ((uVar17 & 0xffffffff) < (ulonglong)uVar16) {
          do {
            if (uVar19 == 0) {
              param_1[8] = (int)uVar15;
              param_1[7] = (uint)uVar17;
              param_2[1] = 0;
              param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
              *param_2 = (int)pbVar18;
              param_1[0xd] = pvVar20;
              _inflate_flush(param_1,param_2,param_3);
              return;
            }
            param_3 = 0;
            bVar1 = *pbVar18;
            uVar19 = uVar19 - 1;
            pbVar18 = pbVar18 + 1;
            uVar15 = uVar15 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
            uVar17 = uVar17 + 8;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
        uVar6 = (uint)uVar15;
        iVar10 = param_1[5] + (int)((uVar15 & *(uint *)(&_inflate_mask + uVar16 * 4)) << 3);
        uVar16 = *(uint *)(iVar10 + 4);
        uVar13 = (ulonglong)uVar16;
        bVar1 = *(byte *)(iVar10 + 1);
        uVar21 = (ulonglong)bVar1;
        if (uVar13 < 0x10) {
          iVar10 = param_1[2];
          uVar15 = (ulonglong)(uVar6 >> (bVar1 & 0x3f));
          uVar17 = uVar17 - uVar21;
          *(uint *)(param_1[3] + iVar10 * 4) = uVar16;
          param_1[2] = iVar10 + 1;
        }
        else {
          uVar12 = 7;
          if (uVar13 != 0x12) {
            uVar12 = uVar13 - 0xe;
          }
          lVar11 = 3;
          if (uVar16 == 0x12) {
            lVar11 = 0xb;
          }
          uVar13 = ((uVar21 + uVar12 + 7) - uVar17 << 0x20) >> 0x23;
          if ((uVar17 & 0xffffffff) < (uVar21 + uVar12 & 0xffffffff)) {
            do {
              if (uVar19 == 0) {
                param_1[8] = (int)uVar15;
                param_1[7] = (uint)uVar17;
                param_2[1] = 0;
                param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
                *param_2 = (int)pbVar18;
                param_1[0xd] = pvVar20;
                _inflate_flush(param_1,param_2,param_3);
                return;
              }
              param_3 = 0;
              bVar2 = *pbVar18;
              uVar19 = uVar19 - 1;
              pbVar18 = pbVar18 + 1;
              uVar15 = uVar15 | (uint)bVar2 << ((uint)uVar17 & 0x3f);
              uVar6 = (uint)uVar15;
              uVar17 = uVar17 + 8;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
          uVar6 = uVar6 >> (bVar1 & 0x3f);
          lVar11 = lVar11 + (ulonglong)
                            (uVar6 & *(uint *)(&_inflate_mask + (int)((uVar12 & 0xffffffff) << 2)));
          uVar6 = uVar6 >> ((uint)uVar12 & 0x3f);
          uVar15 = (ulonglong)uVar6;
          uVar17 = (uVar17 - uVar21) - uVar12;
          if ((uVar5 < (uVar7 + lVar11 & 0xffffffff)) || ((uVar16 == 0x10 && (uVar7 == 0)))) {
            (*(code *)param_2[9])(param_2[10],param_1[3]);
            *param_1 = 9;
            param_2[6] = (int)"invalid bit length repeat";
            param_1[8] = uVar6;
            param_1[7] = (int)uVar17;
            param_2[1] = uVar19;
            param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar18;
            param_1[0xd] = pvVar20;
            _inflate_flush(param_1,param_2,0xfffffffffffffffd);
            return;
          }
          if (uVar16 == 0x10) {
            uVar8 = *(undefined4 *)(param_1[3] + uVar14 * 4 + -4);
          }
          else {
            uVar8 = 0;
          }
          iVar10 = uVar14 << 2;
          do {
            lVar11 = lVar11 + -1;
            uVar7 = uVar7 + 1;
            *(undefined4 *)(param_1[3] + iVar10) = uVar8;
            iVar10 = iVar10 + 4;
          } while (lVar11 != 0);
          param_1[2] = (int)uVar7;
        }
      }
      param_1[5] = 0;
      local_50 = 9;
      local_4c = 6;
      uVar15 = _inflate_trees_dynamic
                         ((param_1[1] & 0x1f) + 0x101,((uint)param_1[1] >> 5 & 0x1f) + 1,param_1[3],
                          &local_50,&local_4c,&local_48,local_44,param_1[9]);
      (*(code *)param_2[9])(param_2[10],param_1[3]);
      if ((uVar15 & 0xffffffff) != 0) {
        if ((uVar15 + 0x10000 & 0xffffffff) == 0xfffd) {
          *param_1 = 9;
        }
        param_1[8] = uVar16;
        param_1[7] = uVar6;
        param_2[1] = uVar19;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,uVar15);
        return;
      }
      iVar10 = _inflate_codes_new(local_50,local_4c,local_48,local_44[0],param_2);
      if (iVar10 == 0) {
        param_1[8] = uVar16;
        param_1[7] = uVar6;
        param_2[1] = uVar19;
        param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar18;
        param_1[0xd] = pvVar20;
        _inflate_flush(param_1,param_2,0xfffffffffffffffc);
        return;
      }
      param_1[1] = iVar10;
      *param_1 = 6;
    case 6:
      param_1[8] = uVar16;
      param_1[7] = uVar6;
      param_2[1] = uVar19;
      param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar18;
      param_1[0xd] = pvVar20;
      iVar10 = _inflate_codes(param_1,param_2,param_3);
      if (iVar10 != 1) {
        _inflate_flush(param_1,param_2);
        return;
      }
      param_3 = 0;
      _inflate_codes_free(param_1[1],param_2);
      pvVar20 = (void *)param_1[0xd];
      pbVar18 = (byte *)*param_2;
      uVar19 = param_2[1];
      uVar16 = param_1[8];
      uVar15 = (ulonglong)uVar16;
      uVar6 = param_1[7];
      uVar17 = (ulonglong)uVar6;
      if (pvVar20 < (void *)param_1[0xc]) {
        uVar14 = (int)param_1[0xc] + (-1 - (int)pvVar20);
      }
      else {
        uVar14 = param_1[0xb] - (int)pvVar20;
      }
      if (param_1[6] != 0) {
        *param_1 = 7;
switchD_00360cb8_caseD_7:
        param_1[0xd] = pvVar20;
        uVar9 = _inflate_flush(param_1,param_2,param_3);
        pvVar20 = (void *)param_1[0xd];
        if ((void *)param_1[0xc] != pvVar20) {
          param_1[8] = uVar16;
          param_1[7] = uVar6;
          param_2[1] = uVar19;
          param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar18;
          param_1[0xd] = pvVar20;
          _inflate_flush(param_1,param_2,uVar9);
          return;
        }
        *param_1 = 8;
        goto switchD_00360cb8_caseD_8;
      }
      *param_1 = 0;
      break;
    case 7:
      goto switchD_00360cb8_caseD_7;
    case 8:
switchD_00360cb8_caseD_8:
      param_1[8] = uVar16;
      param_1[7] = uVar6;
      param_2[1] = uVar19;
      param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar18;
      param_1[0xd] = pvVar20;
      _inflate_flush(param_1,param_2,1);
      return;
    case 9:
      param_1[8] = uVar16;
      param_1[7] = uVar6;
      param_2[1] = uVar19;
      param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar18;
      param_1[0xd] = pvVar20;
      _inflate_flush(param_1,param_2,0xfffffffffffffffd);
      return;
    default:
      param_1[8] = uVar16;
      param_1[7] = uVar6;
      param_2[1] = uVar19;
      param_2[2] = (int)(pbVar18 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar18;
      param_1[0xd] = pvVar20;
      _inflate_flush(param_1,param_2,0xfffffffffffffffe);
      return;
    }
  } while( true );
}


