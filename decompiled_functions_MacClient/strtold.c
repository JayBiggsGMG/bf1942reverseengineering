/*
 * Program: Battlefield 1942
 * Function: ___strtold
 * Entry: 0079bc88
 * Naming: semantic
 */


double ___strtold(int param_1,code *param_2,undefined8 param_3,int *param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  ushort uVar5;
  char cVar6;
  ulonglong uVar7;
  char *pcVar8;
  byte *pbVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  uint uVar25;
  byte *unaff_r26;
  longlong lVar26;
  uint unaff_r28;
  ulonglong uVar27;
  double dVar28;
  int iStack00000018;
  int *piStack00000024;
  byte local_d0 [7];
  byte local_c9 [9];
  byte local_c0;
  byte bStack_bf;
  undefined6 uStack_be;
  char local_b8 [16];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  int local_5c;
  int local_58;
  int local_54;
  
  uVar15 = 0;
  local_88 = 0;
  local_5c = 0;
  local_84 = 0;
  local_58 = 0;
  local_80 = 0;
  uVar20 = 1;
  iVar18 = 0;
  local_7c = 0;
  uVar16 = 0;
  lVar22 = 0;
  local_78 = 0;
  lVar24 = 0;
  lVar26 = 0;
  local_74 = 0;
  uVar27 = 0;
  iVar23 = 1;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  bVar1 = *___lconv;
  local_54 = 0;
  *param_5 = 0;
  iStack00000018 = param_1;
  piStack00000024 = param_4;
  uVar10 = (*param_2)(param_3,0,0);
LAB_0079cd54:
  do {
    while( true ) {
      iVar13 = (int)uVar16;
      if (((iStack00000018 < iVar23) || (uVar21 = (uint)uVar10, uVar21 == 0xffffffff)) ||
         ((uVar20 & 0x1800) != 0)) {
        if (uVar20 == 0x8000) {
          uVar21 = 0;
          if ((iVar23 + -1 < 3) || ((uVar15 & 0x18e) == 0)) {
            uVar21 = 1;
          }
        }
        else {
          uVar21 = (uint)LZCOUNT(uVar20 & 0xe2c) >> 5;
        }
        if (uVar21 == 0) {
          *piStack00000024 = iVar18 + iVar23 + -1;
        }
        else {
          *piStack00000024 = 0;
        }
        (*param_2)(param_3,uVar10,1);
        if (uVar15 == 0) {
          if (local_5c != 0) {
            lVar22 = -lVar22;
          }
          pcVar8 = (char *)((int)&local_84 + (local_84 >> 0x18) + 1);
          uVar15 = local_84 >> 0x18;
          while ((uVar15 != 0 && (pcVar8 = pcVar8 + -1, *pcVar8 == '0'))) {
            lVar24 = lVar24 + 1;
            uVar15 = uVar15 - 1;
          }
          cVar6 = (char)uVar15;
          if ((uVar15 & 0xff) == 0) {
            cVar6 = cVar6 + '\x01';
          }
          local_84 = CONCAT13(cVar6,local_84._1_3_);
          iVar23 = (int)(lVar22 + lVar24);
          if ((iVar23 < -0x8000) || (0x7fff < iVar23)) {
            *param_5 = 1;
          }
          if (*param_5 == 0) {
            local_88 = CONCAT22(local_88._0_2_,(short)(lVar22 + lVar24));
            dVar28 = (double)___dec2num(&local_88);
            if ((dVar28 == 0.0) || (2.2250738585072014e-308 <= dVar28)) {
              if (1.7976931348623157e+308 < dVar28) {
                *param_5 = 1;
                dVar28 = ___double_huge;
              }
            }
            else {
              *param_5 = 1;
            }
            if ((iVar13 != 0) && ((uVar20 & 0xe2c) != 0)) {
              dVar28 = -dVar28;
            }
          }
          else if (local_5c == 0) {
            dVar28 = ___double_huge;
            if (iVar13 != 0) {
              dVar28 = -___double_huge;
            }
          }
          else {
            dVar28 = 0.0;
          }
        }
        else {
          if (local_54 != 0) {
            lVar26 = -lVar26;
          }
          lVar26 = lVar26 + (uVar27 & 0x3fffffff) * 4;
          uVar10 = 0;
          while (((uVar10 & 0xffffffff) < 4 &&
                 (((uint)local_d0[0] & 0x80 >> ((uint)uVar10 & 0x3f)) == 0))) {
            uVar10 = uVar10 + 1;
            lVar26 = lVar26 + -1;
          }
          if (uVar10 != 0xffffffffffffffff) {
            pbVar9 = local_c9;
            uVar20 = 0;
            if (local_d0 <= local_c9) {
              iVar23 = 8;
              uVar15 = (uint)uVar10 + 1;
              do {
                bVar1 = *pbVar9;
                *pbVar9 = (byte)uVar20 | bVar1 << (uVar15 & 0x3f);
                uVar20 = (int)(uint)bVar1 >> (8 - uVar15 & 0x3f) & 0xff;
                pbVar9 = pbVar9 + -1;
                iVar23 = iVar23 + -1;
              } while (iVar23 != 0);
            }
          }
          _memset(&local_c0,0,8);
          lVar22 = 7;
          pbVar14 = local_d0;
          pbVar9 = &bStack_bf;
          iVar23 = 0;
          do {
            uVar20 = (uint)*pbVar14;
            if (0x34 < iVar23 + 8U) {
              uVar20 = (uint)*pbVar14 & 0xff << (0x34U - iVar23 & 0x3f);
            }
            uVar15 = iVar23 + 0xcU & 7;
            *pbVar9 = *pbVar9 | (byte)((int)uVar20 >> uVar15);
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + 1;
            *pbVar9 = *pbVar9 | (byte)(uVar20 << (8 - uVar15 & 0x3f));
            iVar23 = iVar23 + 8;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          uVar10 = lVar26 + 0x3fe;
          if ((uVar10 & 0xfffff800) == 0) {
            local_c0 = local_c0 | (byte)((uVar10 << 0x20) >> 0x24) & 0x7f;
            if (iVar13 != 0) {
              local_c0 = local_c0 | 0x80;
            }
            dVar28 = (double)CONCAT26(CONCAT11(local_c0,bStack_bf |
                                                        (byte)((uVar10 & 0xffffffff) << 4)),
                                      uStack_be);
          }
          else {
            *param_5 = 1;
            dVar28 = 0.0;
          }
        }
        return dVar28;
      }
      if (uVar20 != 0x80) break;
      if (uVar21 == 0x2b) {
        iVar23 = iVar23 + 1;
        uVar10 = (*param_2)(param_3,0,0);
      }
      else if (uVar21 == 0x2d) {
        iVar23 = iVar23 + 1;
        uVar10 = (*param_2)(param_3,0,0);
        local_5c = 1;
      }
      uVar20 = 0x100;
    }
    uVar25 = (uint)bVar1;
    if (0x7f < uVar20) {
      if (uVar20 == 0x2000) {
        iVar19 = 0;
        local_c9[1] = 0x4e;
        local_c9[2] = 0x41;
        local_c9[3] = 0x4e;
        local_c9[4] = 0x28;
        pbVar9 = local_c9 + 2;
        local_c9[5] = 0;
        local_a8 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_9c = 0;
        local_98 = 0;
        local_94 = 0;
        local_90 = 0;
        local_8c = 0;
        for (iVar13 = 1; iVar13 < 4; iVar13 = iVar13 + 1) {
          iVar11 = (int)uVar10;
          bVar4 = false;
          if ((iVar11 < 0) || (0xff < iVar11)) {
            bVar4 = true;
          }
          uVar7 = uVar10;
          if (!bVar4) {
            iVar12 = ___msl_GetThreadLocalData();
            uVar7 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar12 + 0x1b4) + 0xc) + iVar11);
          }
          if ((int)(char)*pbVar9 != (int)uVar7) break;
          pbVar9 = pbVar9 + 1;
          iVar23 = iVar23 + 1;
          uVar10 = (*param_2)(param_3,0,0);
        }
        iVar11 = (int)uVar16;
        if (1 < iVar13 - 3U) {
          uVar20 = 0x1000;
          goto LAB_0079cd54;
        }
        if (iVar13 == 4) {
          puVar17 = &local_a8;
          for (; uVar20 = (uint)uVar10, iVar19 < 0x20; iVar19 = iVar19 + 1) {
            bVar4 = false;
            if (((int)uVar20 < 0) || (0xff < (int)uVar20)) {
              bVar4 = true;
            }
            if (bVar4) {
              uVar5 = 0;
            }
            else {
              iVar11 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar11 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1))
                      & 8;
            }
            if (uVar5 == 0) {
              bVar4 = false;
              if (((int)uVar20 < 0) || (0xff < (int)uVar20)) {
                bVar4 = true;
              }
              if (bVar4) {
                uVar5 = 0;
              }
              else {
                iVar11 = ___msl_GetThreadLocalData();
                uVar5 = *(ushort *)
                         (*(int *)(*(int *)(iVar11 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1)
                         ) & 1;
              }
              if ((uVar5 == 0) && (uVar20 != uVar25)) break;
            }
            *(char *)puVar17 = (char)uVar10;
            puVar17 = (undefined4 *)((int)puVar17 + 1);
            iVar23 = iVar23 + 1;
            uVar10 = (*param_2)(param_3,0,0);
          }
          iVar11 = (int)uVar16;
          if (uVar20 != 0x29) {
            uVar20 = 0x1000;
            goto LAB_0079cd54;
          }
          iVar19 = iVar19 + 1;
        }
        *(undefined1 *)((int)&local_a8 + iVar19) = 0;
        if (iVar11 == 0) {
          dVar28 = (double)___float_nan;
        }
        else {
          dVar28 = -(double)___float_nan;
        }
        *piStack00000024 = local_58 + iVar13 + iVar19 + iVar18;
        return dVar28;
      }
      if (uVar20 < 0x2000) {
        if (uVar20 == 0x200) {
          if (uVar21 == 0x30) {
            iVar23 = iVar23 + 1;
            uVar10 = (*param_2)(param_3,0,0);
          }
          else {
            uVar20 = 0x400;
          }
        }
        else if (uVar20 < 0x200) {
          if (uVar20 == 0x100) {
            bVar4 = false;
            if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
              bVar4 = true;
            }
            if (bVar4) {
              uVar5 = 0;
            }
            else {
              iVar13 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1))
                      & 8;
            }
            if (uVar5 == 0) {
              uVar20 = 0x1000;
            }
            else if (uVar21 == 0x30) {
              uVar20 = 0x200;
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
            else {
              uVar20 = 0x400;
            }
          }
        }
        else if (uVar20 == 0x400) {
          bVar4 = false;
          if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
            bVar4 = true;
          }
          if (bVar4) {
            uVar5 = 0;
          }
          else {
            iVar13 = ___msl_GetThreadLocalData();
            uVar5 = *(ushort *)
                     (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1)) &
                    8;
          }
          if (uVar5 == 0) {
            uVar20 = 0x800;
          }
          else {
            lVar22 = uVar10 + lVar22 * 10 + -0x30;
            if (0x7fff < (int)lVar22) {
              *param_5 = 1;
            }
            iVar23 = iVar23 + 1;
            uVar10 = (*param_2)(param_3,0,0);
          }
        }
      }
      else if (uVar20 == 0x8000) {
        if (uVar15 == 0x10) {
          bVar4 = false;
          if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
            bVar4 = true;
          }
          if (!bVar4) {
            iVar13 = ___msl_GetThreadLocalData();
            uVar21 = (uint)*(byte *)(*(int *)(*(int *)(iVar13 + 0x1b4) + 0xc) + uVar21);
          }
          if (uVar21 == 0x50) {
            uVar15 = 0x20;
            iVar23 = iVar23 + 1;
            uVar10 = (*param_2)(param_3,0,0);
          }
          else {
            uVar20 = 0x800;
          }
        }
        else if (uVar15 < 0x10) {
          if (uVar15 == 4) {
            bVar4 = false;
            if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
              bVar4 = true;
            }
            if (bVar4) {
              uVar5 = 0;
            }
            else {
              iVar13 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1))
                      & 0x400;
            }
            if (uVar5 == 0) {
              if (uVar21 == uVar25) {
                uVar15 = 8;
                iVar23 = iVar23 + 1;
                uVar10 = (*param_2)(param_3,0,0);
              }
              else {
                uVar15 = 0x10;
              }
            }
            else if ((uVar27 & 0xffffffff) < 0xe) {
              bVar2 = unaff_r26[(int)unaff_r28 / 2];
              bVar4 = false;
              uVar27 = uVar27 + 1;
              if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
                bVar4 = true;
              }
              if (!bVar4) {
                iVar13 = ___msl_GetThreadLocalData();
                uVar10 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar13 + 0x1b4) + 0xc) + uVar21);
              }
              if ((int)uVar10 < 0x41) {
                uVar10 = uVar10 - 0x30;
              }
              else {
                uVar10 = uVar10 - 0x37;
              }
              bVar3 = (byte)((uVar10 & 0xffffffff) << 4);
              if ((unaff_r28 & 1 ^ unaff_r28 >> 0x1f) != unaff_r28 >> 0x1f) {
                bVar3 = (byte)uVar10;
              }
              unaff_r26[(int)unaff_r28 / 2] = bVar2 | bVar3;
              unaff_r28 = unaff_r28 + 1;
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
            else {
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
          }
          else if (uVar15 < 4) {
            if (uVar15 == 2) {
              if (uVar21 == 0x30) {
                iVar23 = iVar23 + 1;
                uVar10 = (*param_2)(param_3,0,0);
              }
              else {
                uVar15 = 4;
              }
            }
            else if ((uVar15 < 2) && (uVar15 != 0)) {
              _memset(local_d0,0,8);
              unaff_r26 = local_d0;
              uVar27 = 0;
              unaff_r28 = 0;
              uVar15 = 2;
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
          }
          else if (uVar15 == 8) {
            bVar4 = false;
            if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
              bVar4 = true;
            }
            if (bVar4) {
              uVar5 = 0;
            }
            else {
              iVar13 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1))
                      & 0x400;
            }
            if (uVar5 == 0) {
              uVar15 = 0x10;
            }
            else if ((uVar27 & 0xffffffff) < 0xe) {
              bVar2 = unaff_r26[(int)unaff_r28 / 2];
              bVar4 = false;
              if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
                bVar4 = true;
              }
              if (!bVar4) {
                iVar13 = ___msl_GetThreadLocalData();
                uVar10 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar13 + 0x1b4) + 0xc) + uVar21);
              }
              if ((int)uVar10 < 0x41) {
                uVar10 = uVar10 - 0x30;
              }
              else {
                uVar10 = uVar10 - 0x37;
              }
              bVar3 = (byte)((uVar10 & 0xffffffff) << 4);
              if ((unaff_r28 & 1 ^ unaff_r28 >> 0x1f) != unaff_r28 >> 0x1f) {
                bVar3 = (byte)uVar10;
              }
              unaff_r26[(int)unaff_r28 / 2] = bVar2 | bVar3;
              unaff_r28 = unaff_r28 + 1;
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
            else {
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
          }
        }
        else if (uVar15 == 0x80) {
          if (uVar21 == 0x30) {
            iVar23 = iVar23 + 1;
            uVar10 = (*param_2)(param_3,0,0);
          }
          else {
            uVar15 = 0x100;
          }
        }
        else if (uVar15 < 0x80) {
          if (uVar15 == 0x40) {
            bVar4 = false;
            if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
              bVar4 = true;
            }
            if (bVar4) {
              uVar5 = 0;
            }
            else {
              iVar13 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1))
                      & 8;
            }
            if (uVar5 == 0) {
              uVar20 = 0x1000;
            }
            else if (uVar21 == 0x30) {
              uVar15 = 0x80;
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
            else {
              uVar15 = 0x100;
            }
          }
          else if ((uVar15 < 0x40) && (uVar15 == 0x20)) {
            if (uVar21 == 0x2d) {
              local_54 = 1;
            }
            else if (uVar21 != 0x2b) {
              (*param_2)(param_3,uVar10,1);
              iVar23 = iVar23 + -1;
            }
            uVar15 = 0x40;
            iVar23 = iVar23 + 1;
            uVar10 = (*param_2)(param_3,0,0);
          }
        }
        else if (uVar15 == 0x100) {
          bVar4 = false;
          if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
            bVar4 = true;
          }
          if (bVar4) {
            uVar5 = 0;
          }
          else {
            iVar13 = ___msl_GetThreadLocalData();
            uVar5 = *(ushort *)
                     (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1)) &
                    8;
          }
          if (uVar5 == 0) {
            uVar20 = 0x800;
          }
          else {
            lVar26 = uVar10 + lVar26 * 10 + -0x30;
            if (0x7fff < (int)lVar22) {
              *param_5 = 1;
            }
            iVar23 = iVar23 + 1;
            uVar10 = (*param_2)(param_3,0,0);
          }
        }
      }
      else if ((uVar20 < 0x8000) && (uVar20 == 0x4000)) {
        pcVar8 = local_b8;
        iVar13 = 1;
        builtin_strncpy(local_b8,"INFINITY",9);
        for (; pcVar8 = pcVar8 + 1, iVar13 < 8; iVar13 = iVar13 + 1) {
          iVar19 = (int)uVar10;
          bVar4 = false;
          if ((iVar19 < 0) || (0xff < iVar19)) {
            bVar4 = true;
          }
          uVar7 = uVar10;
          if (!bVar4) {
            iVar11 = ___msl_GetThreadLocalData();
            uVar7 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar11 + 0x1b4) + 0xc) + iVar19);
          }
          if ((int)*pcVar8 != (int)uVar7) break;
          iVar23 = iVar23 + 1;
          uVar10 = (*param_2)(param_3,0,0);
        }
        if ((iVar13 == 3) || (iVar13 == 8)) {
          if ((int)uVar16 == 0) {
            dVar28 = (double)___float_huge;
          }
          else {
            dVar28 = -(double)___float_huge;
          }
          *piStack00000024 = iVar13 + local_58 + iVar18;
          return dVar28;
        }
        uVar20 = 0x1000;
      }
      goto LAB_0079cd54;
    }
    if (uVar20 != 8) {
      if (uVar20 < 8) {
        if (uVar20 != 3) {
          if (uVar20 < 3) {
            if (uVar20 == 1) {
              bVar4 = false;
              if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
                bVar4 = true;
              }
              if (bVar4) {
                uVar5 = 0;
              }
              else {
                iVar13 = ___msl_GetThreadLocalData();
                uVar5 = *(ushort *)
                         (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1)
                         ) & 0x100;
              }
              if (uVar5 == 0) {
                bVar4 = false;
                if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
                  bVar4 = true;
                }
                if (!bVar4) {
                  iVar13 = ___msl_GetThreadLocalData();
                  uVar21 = (uint)*(byte *)(*(int *)(*(int *)(iVar13 + 0x1b4) + 0xc) + uVar21);
                }
                if (uVar21 == 0x49) {
                  iVar23 = iVar23 + 1;
                  uVar10 = (*param_2)(param_3,0,0);
                  uVar20 = 0x4000;
                  goto LAB_0079cd54;
                }
                if ((int)uVar21 < 0x49) {
                  if (uVar21 != 0x2c) {
                    if ((int)uVar21 < 0x2c) {
                      if (0x2a < (int)uVar21) {
LAB_0079bee8:
                        iVar23 = iVar23 + 1;
                        uVar10 = (*param_2)(param_3,0,0);
                        local_58 = 1;
                        goto LAB_0079cd54;
                      }
                    }
                    else if ((int)uVar21 < 0x2e) {
                      uVar16 = 1;
                      goto LAB_0079bee8;
                    }
                  }
                }
                else if (uVar21 == 0x4e) {
                  iVar23 = iVar23 + 1;
                  uVar10 = (*param_2)(param_3,0,0);
                  uVar20 = 0x2000;
                  goto LAB_0079cd54;
                }
                uVar20 = 2;
                goto LAB_0079cd54;
              }
              uVar10 = (*param_2)(param_3,0,0);
              iVar18 = iVar18 + 1;
            }
            else if (uVar20 != 0) {
              if (uVar21 == uVar25) {
                uVar20 = 0x10;
                iVar23 = iVar23 + 1;
                uVar10 = (*param_2)(param_3,0,0);
              }
              else {
                bVar4 = false;
                if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
                  bVar4 = true;
                }
                if (bVar4) {
                  uVar5 = 0;
                }
                else {
                  iVar13 = ___msl_GetThreadLocalData();
                  uVar5 = *(ushort *)
                           (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) +
                           (int)((uVar10 & 0xffffffff) << 1)) & 8;
                }
                if (uVar5 == 0) {
                  uVar20 = 0x1000;
                }
                else if (uVar21 == 0x30) {
                  iVar23 = iVar23 + 1;
                  uVar10 = (*param_2)(param_3,0,0);
                  bVar4 = false;
                  if (((longlong)uVar10 < 0) || (0xff < (int)uVar10)) {
                    bVar4 = true;
                  }
                  uVar7 = uVar10;
                  if (!bVar4) {
                    iVar13 = ___msl_GetThreadLocalData();
                    uVar7 = (ulonglong)
                            *(byte *)(*(int *)(*(int *)(iVar13 + 0x1b4) + 0xc) + (int)uVar10);
                  }
                  if ((int)uVar7 == 0x58) {
                    uVar20 = 0x8000;
                    uVar15 = 1;
                  }
                  else {
                    uVar20 = 4;
                  }
                }
                else {
                  uVar20 = 8;
                }
              }
            }
          }
          else if (uVar20 < 5) {
            if (uVar21 == 0x30) {
              iVar23 = iVar23 + 1;
              uVar10 = (*param_2)(param_3,0,0);
            }
            else {
              uVar20 = 8;
            }
          }
        }
      }
      else if (uVar20 == 0x20) {
        bVar4 = false;
        if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
          bVar4 = true;
        }
        if (bVar4) {
          uVar5 = 0;
        }
        else {
          iVar13 = ___msl_GetThreadLocalData();
          uVar5 = *(ushort *)
                   (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1)) & 8;
        }
        if (uVar5 == 0) {
          uVar20 = 0x40;
        }
        else {
          if (local_84._0_1_ < 0x14) {
            if ((uVar21 != 0x30) || (local_84._0_1_ != 0)) {
              *(char *)((int)&local_84 + local_84._0_1_ + 1) = (char)uVar10;
              local_84 = CONCAT13(local_84._0_1_ + 1,local_84._1_3_);
            }
            lVar24 = lVar24 + -1;
          }
          iVar23 = iVar23 + 1;
          uVar10 = (*param_2)(param_3,0,0);
        }
      }
      else if (uVar20 < 0x20) {
        if (uVar20 == 0x10) {
          bVar4 = false;
          if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
            bVar4 = true;
          }
          if (bVar4) {
            uVar5 = 0;
          }
          else {
            iVar13 = ___msl_GetThreadLocalData();
            uVar5 = *(ushort *)
                     (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1)) &
                    8;
          }
          if (uVar5 == 0) {
            uVar20 = 0x1000;
          }
          else {
            uVar20 = 0x20;
          }
        }
      }
      else if (uVar20 == 0x40) {
        bVar4 = false;
        if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
          bVar4 = true;
        }
        if (!bVar4) {
          iVar13 = ___msl_GetThreadLocalData();
          uVar21 = (uint)*(byte *)(*(int *)(*(int *)(iVar13 + 0x1b4) + 0xc) + uVar21);
        }
        if (uVar21 == 0x45) {
          uVar20 = 0x80;
          iVar23 = iVar23 + 1;
          uVar10 = (*param_2)(param_3,0,0);
        }
        else {
          uVar20 = 0x800;
        }
      }
      goto LAB_0079cd54;
    }
    bVar4 = false;
    if (((int)uVar21 < 0) || (0xff < (int)uVar21)) {
      bVar4 = true;
    }
    if (bVar4) {
      uVar5 = 0;
    }
    else {
      iVar13 = ___msl_GetThreadLocalData();
      uVar5 = *(ushort *)
               (*(int *)(*(int *)(iVar13 + 0x1b4) + 8) + (int)((uVar10 & 0xffffffff) << 1)) & 8;
    }
    if (uVar5 == 0) {
      if (uVar21 == uVar25) {
        uVar20 = 0x20;
        iVar23 = iVar23 + 1;
        uVar10 = (*param_2)(param_3,0,0);
      }
      else {
        uVar20 = 0x40;
      }
    }
    else {
      if (local_84._0_1_ < 0x14) {
        *(char *)((int)&local_84 + local_84._0_1_ + 1) = (char)uVar10;
        local_84 = CONCAT13(local_84._0_1_ + 1,local_84._1_3_);
      }
      else {
        lVar24 = lVar24 + 1;
      }
      iVar23 = iVar23 + 1;
      uVar10 = (*param_2)(param_3,0,0);
    }
  } while( true );
}


