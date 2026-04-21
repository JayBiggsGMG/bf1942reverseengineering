/*
 * Program: Battlefield 1942
 * Function: ___dec2num
 * Entry: 0079295c
 * Naming: semantic
 */


double ___dec2num(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  uint local_180;
  double local_178;
  undefined8 local_170;
  uint local_168;
  int iStack_164;
  char local_158;
  short sStack_156;
  byte local_154;
  
  uVar8 = ZEXT48(&stack0x00000000);
  if (param_1[4] == '\0') {
    if (*param_1 == '\0') {
      dVar22 = 1.0;
    }
    else {
      dVar22 = -1.0;
    }
    dVar22 = (double)_copysign(0.0,dVar22);
  }
  else {
    bVar1 = param_1[5];
    if (bVar1 == 0x49) {
      if (*param_1 == '\0') {
        dVar22 = 1.0;
      }
      else {
        dVar22 = -1.0;
      }
      dVar22 = (double)_copysign((double)___float_huge,dVar22);
    }
    else {
      if (bVar1 < 0x49) {
        if (bVar1 == 0x30) {
          if (*param_1 == '\0') {
            dVar22 = 1.0;
          }
          else {
            dVar22 = -1.0;
          }
          dVar22 = (double)_copysign(0.0,dVar22);
          return dVar22;
        }
      }
      else if (bVar1 == 0x4e) {
        local_180 = 0x7ff00000;
        if (*param_1 != '\0') {
          local_180 = 0xfff00000;
        }
        return (double)((ulonglong)local_180 << 0x20 | 0x8000000000000);
      }
      uVar15 = *(uint *)(param_1 + 4);
      uVar16 = uVar8 - 0x153;
      uVar2 = *(undefined4 *)param_1;
      local_154 = (byte)(uVar15 >> 0x18);
      uVar17 = uVar16 + local_154;
      if ((uVar16 & 0xffffffff) < (uVar17 & 0xffffffff)) {
        if (((8 < (int)uVar17 - (int)uVar16) && ((uVar16 & 0xffffffff) <= (uVar17 & 0xffffffff))) &&
           (uVar18 = ((uVar17 - 1) - uVar16 << 0x20) >> 0x23,
           (uVar16 & 0xffffffff) < (uVar17 - 8 & 0xffffffff))) {
          do {
            pcVar9 = (char *)uVar16;
            *pcVar9 = *pcVar9 + -0x30;
            pcVar9[1] = pcVar9[1] + -0x30;
            pcVar9[2] = pcVar9[2] + -0x30;
            pcVar9[3] = pcVar9[3] + -0x30;
            pcVar9[4] = pcVar9[4] + -0x30;
            pcVar9[5] = pcVar9[5] + -0x30;
            pcVar9[6] = pcVar9[6] + -0x30;
            pcVar9[7] = pcVar9[7] + -0x30;
            uVar16 = uVar16 + 8;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
        lVar5 = uVar17 - uVar16;
        if ((uVar16 & 0xffffffff) < (uVar17 & 0xffffffff)) {
          do {
            *(char *)uVar16 = *(char *)uVar16 + -0x30;
            uVar16 = uVar16 + 1;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
      }
      sStack_156 = (short)uVar2;
      lVar5 = (longlong)(short)((ushort)local_154 + sStack_156 + -1);
      FUN_00791bf4(uVar8 - 300,"179769313486231580793728714053034151",0x134);
      iVar11 = FUN_00792068(uVar8 - 300,uVar8 - 0x158);
      if (iVar11 == 0) {
        uVar16 = uVar8 - 0x152;
        dVar22 = (double)CONCAT44(0x43300000,uVar15 >> 0x10 & 0xff) - 4503599627370496.0;
        while ((uVar16 & 0xffffffff) < (uVar17 & 0xffffffff)) {
          lVar13 = (longlong)(uVar17 - uVar16 << 0x20) >> 0x3f;
          uVar18 = (uVar17 - uVar16 & 7) * 0x20000000 + lVar13;
          uVar18 = ((uVar18 & 0x1fffffff) << 3 | (uVar18 << 0x20) >> 0x3d) - lVar13;
          iVar14 = 0;
          iVar11 = 0;
          if (uVar18 == 0) {
            uVar18 = 8;
          }
          iVar12 = (int)uVar18;
          lVar13 = 0;
          if (0 < iVar12) {
            iVar11 = iVar14;
            if (8 < iVar12) {
              bVar4 = false;
              if ((-1 < iVar12) && (iVar12 < 0x7fffffff)) {
                bVar4 = true;
              }
              if ((bVar4) && (uVar19 = (uVar18 - 1 << 0x20) >> 0x23, 0 < iVar12 + -8)) {
                do {
                  pbVar10 = (byte *)uVar16;
                  iVar11 = (uint)pbVar10[7] +
                           ((uint)pbVar10[6] +
                           ((uint)pbVar10[5] +
                           ((uint)pbVar10[4] +
                           ((uint)pbVar10[3] +
                           ((uint)pbVar10[2] +
                           ((uint)pbVar10[1] + ((uint)*pbVar10 + iVar11 * 10) * 10) * 10) * 10) * 10
                           ) * 10) * 10) * 10;
                  uVar16 = uVar16 + 8;
                  lVar13 = lVar13 + 8;
                  uVar19 = uVar19 - 1;
                } while (uVar19 != 0);
              }
            }
            lVar6 = uVar18 - lVar13;
            if ((int)lVar13 < iVar12) {
              do {
                iVar11 = (uint)*(byte *)uVar16 + iVar11 * 10;
                uVar16 = uVar16 + 1;
                lVar6 = lVar6 + -1;
              } while (lVar6 != 0);
            }
          }
          dVar20 = dVar22 * *(double *)((int)((uVar18 & 0xffffffff) << 3) + 0x9507f8);
          dVar21 = dVar20 + ((double)CONCAT44(0x43300000,iVar11) - 4503599627370496.0);
          if ((iVar11 != 0) && (dVar20 == dVar21)) break;
          lVar5 = lVar5 - uVar18;
          dVar22 = dVar21;
        }
        uVar15 = (uint)lVar5;
        if ((int)uVar15 < 0) {
          dVar21 = (double)_pow(5.0,(double)CONCAT44(0x43300000,-uVar15 ^ 0x80000000) -
                                    4503601774854144.0);
          dVar22 = dVar22 / dVar21;
        }
        else {
          dVar21 = (double)_pow(5.0,(double)CONCAT44(0x43300000,uVar15 ^ 0x80000000) -
                                    4503601774854144.0);
          dVar22 = dVar22 * dVar21;
        }
        local_178 = (double)_ldexp(dVar22);
        local_168 = (uint)((ulonglong)local_178 >> 0x20);
        iStack_164 = SUB84(local_178,0);
        if ((local_168 & 0x7ff00000) == 0x7ff00000) {
          if ((((ulonglong)local_178 & 0xfffff00000000) == 0) && (iStack_164 == 0)) {
            iVar11 = 2;
          }
          else {
            iVar11 = 1;
          }
        }
        else if (((local_168 & 0x7ff00000) < 0x7ff00000) &&
                (((ulonglong)local_178 & 0x7ff0000000000000) == 0)) {
          if ((((ulonglong)local_178 & 0xfffff00000000) == 0) && (iStack_164 == 0)) {
            iVar11 = 3;
          }
          else {
            iVar11 = 5;
          }
        }
        else {
          iVar11 = 4;
        }
        if (iVar11 == 2) {
          local_178 = 1.7976931348623157e+308;
        }
        local_170 = local_178;
        FUN_0079264c(local_178,uVar8 - 0x100);
        iVar11 = FUN_00791f7c(uVar8 - 0x100,uVar8 - 0x158);
        dVar22 = local_170;
        if (iVar11 == 0) {
          iVar11 = FUN_00792068(uVar8 - 0x100,uVar8 - 0x158);
          uVar15 = (uint)(iVar11 != 0);
          while( true ) {
            dVar22 = local_170;
            if ((uint)LZCOUNT(uVar15) >> 5 == 0) {
              iVar11 = local_170._4_4_ + 1;
              uVar7 = local_170._0_4_ +
                      (uint)(0xfffffffffffffffe < ((ulonglong)local_170 & 0xffffffff));
              local_170 = (double)CONCAT44(uVar7,iVar11);
              uVar3 = uVar7 & 0x7ff00000;
              if (uVar3 == 0x7ff00000) {
                if (((uVar7 & 0xfffff) == 0) && (iVar11 == 0)) {
                  iVar11 = 2;
                }
                else {
                  iVar11 = 1;
                }
              }
              else if ((uVar3 < 0x7ff00000) && (uVar3 == 0)) {
                if (((uVar7 & 0xfffff) == 0) && (iVar11 == 0)) {
                  iVar11 = 3;
                }
                else {
                  iVar11 = 5;
                }
              }
              else {
                iVar11 = 4;
              }
              if (iVar11 == 2) goto LAB_007931a0;
            }
            else {
              local_170 = (double)CONCAT44(local_170._0_4_ + -1 + (uint)(local_170._4_4_ != 0),
                                           local_170._4_4_ + -1);
            }
            FUN_0079264c(local_170,uVar8 - 0xd4);
            if ((uVar15 != 0) &&
               (iVar11 = FUN_00792068(uVar8 - 0xd4,uVar8 - 0x158), dVar21 = dVar22, iVar11 == 0))
            goto LAB_00793138;
            if ((uVar15 == 0) && (iVar11 = FUN_00792068(uVar8 - 0x158,uVar8 - 0xd4), iVar11 == 0))
            break;
            local_178 = local_170;
          }
          local_178 = local_170;
          dVar21 = local_170;
          local_170 = dVar22;
LAB_00793138:
          FUN_00792174(uVar8 - 0xa8,uVar8 - 0x158,uVar8 - 0x100);
          FUN_00792174(uVar8 - 0x7c,uVar8 - 0xd4,uVar8 - 0x158);
          iVar11 = FUN_00791f7c(uVar8 - 0xa8,uVar8 - 0x7c);
          if (iVar11 == 0) {
            iVar11 = FUN_00792068(uVar8 - 0xa8,uVar8 - 0x7c);
            dVar22 = dVar21;
            if (iVar11 == 0) {
              dVar22 = local_170;
            }
          }
          else {
            dVar22 = dVar21;
            if (((ulonglong)local_178 & 1) != 0) {
              dVar22 = local_170;
            }
          }
        }
LAB_007931a0:
        local_158 = (char)((uint)uVar2 >> 0x18);
        if (local_158 != '\0') {
          dVar22 = -dVar22;
        }
      }
      else {
        if (*param_1 == '\0') {
          dVar22 = 1.0;
        }
        else {
          dVar22 = -1.0;
        }
        dVar22 = (double)_copysign((double)___float_huge,dVar22);
      }
    }
  }
  return dVar22;
}


