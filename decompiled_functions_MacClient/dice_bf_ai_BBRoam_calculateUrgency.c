/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBRoam::calculateUrgency
 * Entry: 006d04c8
 * Naming: semantic
 */


/* dice::bf::ai::BBRoam::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBRoam::calculateUrgency(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  BBPRoam2d *this;
  uint *puVar2;
  int iVar7;
  undefined1 uVar16;
  int iVar8;
  ulonglong uVar3;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  AIObjectUnit *pAVar12;
  undefined8 uVar4;
  int *piVar13;
  char cVar17;
  longlong lVar5;
  longlong lVar6;
  uint uVar14;
  Pos3 *pPVar15;
  Bot *pBVar20;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar21;
  int *piVar22;
  int *piVar23;
  uint *puVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  undefined4 local_180;
  uint *local_17c;
  int local_178;
  undefined4 local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130 [16];
  uint local_f0 [8];
  undefined4 local_d0;
  uint uStack_cc;
  
  iVar7 = FUN_007a44a8();
  pBVar20 = (Bot *)param_2;
  if ((param_3 & 0xff) == 0) {
    uVar16 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))();
    iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
    *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar16;
    (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
    dVar28 = 0.0;
    iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
    *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar28;
  }
  else {
    local_17c = (uint *)0x0;
    local_178 = 0;
    local_174 = 0;
    local_164 = 0.0;
    local_160 = 0.0;
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    local_140 = 0.0;
    local_13c = 0.0;
    local_138 = 0.0;
    uVar3 = (**(code **)(*(int *)pBVar20 + 0xd0))(param_2);
    if (((uVar3 & 0xffff) == 0) ||
       (puVar24 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar24 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar24;
    }
    piVar22 = (int *)uVar3;
    pfVar9 = (float *)(**(code **)(*piVar22 + 0x1c))(uVar3);
    local_170 = *pfVar9;
    local_16c = pfVar9[1];
    local_168 = pfVar9[2];
    (**(code **)(*IAIEnvironment::instance + 0x28))
              (0xbff0000000000000,IAIEnvironment::instance,&local_17c,param_2);
    dVar28 = 0.0;
    if (uVar3 == 0xffffffffffffffdc) {
      piVar23 = (int *)0x0;
    }
    else {
      piVar23 = (int *)piVar22[9];
    }
    iVar8 = (**(code **)(*piVar23 + 0x40))();
    local_164 = 0.0;
    local_160 = 0.0;
    local_15c = 1.0;
    local_158 = 1.0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_14c = 0.70710677;
    local_148 = 0.0;
    local_144 = 0.70710677;
    local_140 = 0.70710677;
    local_13c = 0.0;
    local_138 = -0.70710677;
    iVar10 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
    dVar29 = (double)local_168;
    dVar39 = 0.0;
    *(undefined4 *)(*(int *)(iVar7 + 8) + iVar10 * 4) = 0xffffffff;
    pfVar9 = local_130 + 8;
    dVar30 = (double)local_16c;
    local_130[0] = 0.0;
    local_130[8] = 0.0;
    dVar31 = (double)local_160;
    local_130[1] = 0.0;
    dVar32 = (double)local_15c;
    local_130[9] = 0.0;
    dVar33 = (double)local_154;
    local_130[2] = 0.0;
    dVar34 = (double)local_150;
    local_130[10] = 0.0;
    dVar35 = (double)local_148;
    local_130[3] = 0.0;
    dVar36 = (double)local_144;
    local_130[0xb] = 0.0;
    dVar37 = (double)local_13c;
    local_130[4] = 0.0;
    dVar38 = (double)local_138;
    local_130[0xc] = 0.0;
    local_130[5] = 0.0;
    local_130[0xd] = 0.0;
    local_130[6] = 0.0;
    local_130[0xe] = 0.0;
    local_130[7] = 0.0;
    local_130[0xf] = 0.0;
    for (puVar24 = local_17c; puVar24 != local_17c + local_178; puVar24 = puVar24 + 1) {
      iVar10 = (**(code **)(*(int *)pBVar20 + 0x8c))(param_2,*puVar24);
      if (iVar10 == 0) {
        uVar14 = *puVar24;
        if (((uVar14 & 0xffff) == 0) ||
           (puVar2 = (uint *)(*informationManager + ((uVar14 & 0xffff) - 1) * 8),
           uVar14 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
          uVar18 = 0;
        }
        else {
          uVar18 = (ulonglong)*puVar2;
        }
        if (uVar18 != 0) {
          piVar23 = (int *)uVar18;
          pfVar11 = (float *)(**(code **)(*piVar23 + 0x1c))(uVar18);
          dVar27 = (double)(float)((double)pfVar11[1] - dVar30);
          dVar26 = (double)(float)((double)pfVar11[2] - dVar29);
          fVar1 = *pfVar11 - local_170;
          dVar25 = (double)(float)(dVar34 * dVar26 +
                                  (double)(local_158 * fVar1 + (float)(dVar33 * dVar27)));
          if (dVar39 <= (double)(float)(dVar32 * dVar26 +
                                       (double)(local_164 * fVar1 + (float)(dVar31 * dVar27)))) {
            uVar19 = (ulonglong)
                     (LZCOUNT(((uint)(byte)((dVar25 < dVar39) << 3) << 0x1c) >> 0x1f) << 0x20) >>
                     0x25;
          }
          else if (dVar39 <= dVar25) {
            uVar19 = 2;
          }
          else {
            uVar19 = 3;
          }
          dVar25 = (double)(float)(dVar38 * dVar26 +
                                  (double)(local_140 * fVar1 + (float)(dVar37 * dVar27)));
          if (dVar39 <= (double)(float)(dVar36 * dVar26 +
                                       (double)(local_14c * fVar1 + (float)(dVar35 * dVar27)))) {
            if (dVar39 <= dVar25) {
              iVar10 = 5;
            }
            else {
              iVar10 = 4;
            }
          }
          else if (dVar39 <= dVar25) {
            iVar10 = 6;
          }
          else {
            iVar10 = 7;
          }
          if (uVar18 == 0xffffffffffffffdc) {
            iVar21 = 0;
          }
          else {
            iVar21 = piVar23[0xc];
          }
          piVar13 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
          pAVar12 = (AIObjectUnit *)(**(code **)(*piVar13 + 0x98))(piVar13,3);
          cVar17 = AIObjectUnit::isOccupied(pAVar12);
          if (cVar17 == '\0') {
            dVar25 = 0.0;
          }
          else {
            dVar25 = (double)(float)piVar23[5];
            if ((piVar23[4] & 8U) != 0) {
              dVar25 = (double)(float)(dVar25 * (double)*(float *)(iVar8 * 4 + *(int *)(iVar21 + 8))
                                      );
            }
          }
          local_180 = (**(code **)(*(int *)piVar23[8] + 0x88))();
          uVar4 = (**(code **)(*(int *)pBVar20 + 0xd8))(param_2);
          piVar13 = (int *)(**(code **)(*(int *)piVar23[8] + 0x78))((int *)piVar23[8],&local_180);
          if (piVar13 == (int *)0x0) {
            uVar18 = 0xffffffffffffffff;
          }
          else {
            uVar18 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar4);
          }
          if (((uVar18 & 0xffff) == 0) ||
             (puVar2 = (uint *)(*informationManager +
                               (int)(((uVar18 & 0xffff) - 1 & 0xffffffff) << 3)),
             (uVar18 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
            uVar18 = 0;
          }
          else {
            uVar18 = (ulonglong)*puVar2;
          }
          while (uVar18 != 0) {
            if (uVar18 == 0xffffffffffffffdc) {
              iVar21 = 0;
            }
            else {
              iVar21 = *(int *)((int)uVar18 + 0x30);
            }
            piVar13 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
            pAVar12 = (AIObjectUnit *)(**(code **)(*piVar13 + 0x98))(piVar13,3);
            cVar17 = AIObjectUnit::isOccupied(pAVar12);
            if (cVar17 != '\0') {
              dVar26 = (double)*(float *)((int)uVar18 + 0x14);
              if ((piVar23[4] & 8U) != 0) {
                dVar26 = (double)(float)(dVar26 * (double)*(float *)(iVar8 * 4 +
                                                                    *(int *)(iVar21 + 8)));
              }
              dVar25 = (double)(float)(dVar25 + dVar26);
            }
            uVar4 = (**(code **)(*(int *)pBVar20 + 0xd8))(param_2);
            piVar13 = (int *)(**(code **)(*(int *)piVar23[8] + 0x78))((int *)piVar23[8],&local_180);
            if (piVar13 == (int *)0x0) {
              uVar18 = 0xffffffffffffffff;
            }
            else {
              uVar18 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar4);
            }
            if (((uVar18 & 0xffff) == 0) ||
               (puVar2 = (uint *)(*informationManager +
                                 (int)(((uVar18 & 0xffff) - 1 & 0xffffffff) << 3)),
               (uVar18 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
              uVar18 = 0;
            }
            else {
              uVar18 = (ulonglong)*puVar2;
            }
          }
          dVar28 = (double)(float)(dVar28 + dVar25);
          iVar21 = (int)(uVar19 << 2);
          fVar1 = *(float *)((int)pfVar9 + iVar21);
          *(float *)((int)local_130 + iVar21) =
               (float)((double)*(float *)((int)local_130 + iVar21) + dVar25);
          local_130[iVar10] = (float)((double)local_130[iVar10] + dVar25);
          if ((double)fVar1 < dVar25) {
            uVar14 = *puVar24;
            *(float *)((int)pfVar9 + iVar21) = (float)dVar25;
            *(uint *)((int)local_f0 + iVar21) = uVar14;
          }
          if ((double)pfVar9[iVar10] < dVar25) {
            uVar14 = *puVar24;
            pfVar9[iVar10] = (float)dVar25;
            local_f0[iVar10] = uVar14;
          }
        }
      }
    }
    if (0.0 < dVar28) {
      cVar17 = (**(code **)(*(int *)pBVar20 + 0x74))(param_2,*(undefined1 *)(iVar7 + 4));
      if ((cVar17 != '\0') &&
         (cVar17 = (**(code **)(*(int *)pBVar20 + 0x70))(param_2), cVar17 != '\0')) {
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe4))(param_2);
        dVar28 = (double)(float)(dVar28 * (double)*(float *)(iVar8 + 8));
      }
      dVar29 = 0.0;
      if (dVar28 <= 0.0) {
        uVar16 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar16;
        (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
        dVar28 = 0.0;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar28;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_17c);
      }
      else {
        dVar31 = 4503601774854144.0;
        dVar30 = 16777216.0;
        dVar28 = 0.5;
        puVar24 = local_f0;
        iVar8 = 0;
        do {
          if (dVar29 < (double)*pfVar9) {
LAB_006d0d3c:
            dVar29 = (double)*pfVar9;
            uVar14 = *puVar24;
            iVar10 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
            *(uint *)(*(int *)(iVar7 + 8) + iVar10 * 4) = uVar14;
          }
          else if (dVar29 == (double)*pfVar9) {
            uVar18 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
            uVar14 = ((int)uVar18 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
            lVar5 = (uVar18 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
                    (longlong)((int)uVar14 >> 0xf);
            uVar18 = lVar5 - 0x7fffffff;
            if ((longlong)uVar18 < 0) {
              uVar18 = lVar5 - 0x100000000;
            }
            uVar19 = (uVar18 & 0xffff) * 0x661f;
            uVar14 = ((int)uVar19 >> 0x10) + ((int)uVar18 >> 0x10) * 0x661f;
            lVar5 = (uVar19 & 0xffff) + ((ulonglong)uVar14 & 0x7fff) * 0x10000 +
                    (longlong)((int)uVar14 >> 0xf);
            lVar6 = lVar5 + -0x7fffffff;
            if (lVar6 < 0) {
              lVar6 = lVar5 + -0x100000000;
            }
            ref2::Rand = (uint)lVar6;
            local_d0 = 0x43300000;
            uStack_cc = ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
            if (dVar28 < (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_cc) -
                                                        dVar31) / dVar30)) goto LAB_006d0d3c;
          }
          iVar8 = iVar8 + 1;
          pfVar9 = pfVar9 + 1;
          puVar24 = puVar24 + 1;
        } while (iVar8 < 8);
        uVar14 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        *(char *)(*(int *)(iVar7 + 0x24) + iVar8) =
             (char)((ulonglong)(LZCOUNT(uVar14 & 0xff) << 0x20) >> 0x25);
        this = *(BBPRoam2d **)(iVar7 + 0xc);
        iVar8 = (**(code **)(*(int *)this + 0x18))(this);
        if (iVar8 == 1) {
          pPVar15 = (Pos3 *)(**(code **)(*piVar22 + 0x1c))(uVar3);
          BBPRoam2d::init(this,pBVar20,pPVar15);
        }
        else {
          iVar8 = (**(code **)(*(int *)this + 0x18))(this);
          if (iVar8 == 2) {
            iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
            BBPRoam3d::init((BBPRoam3d *)this,*(uint *)(*(int *)(iVar7 + 8) + iVar8 * 4),pBVar20);
          }
        }
        dVar28 = 0.800000011920929;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar28;
        iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
        dVar28 = (double)*(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_17c);
      }
    }
    else {
      uVar16 = (**(code **)(**(int **)(iVar7 + 0xc) + 4))(*(int **)(iVar7 + 0xc),param_2);
      iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(iVar7 + 0x24) + iVar8) = uVar16;
      (**(code **)(**(int **)(iVar7 + 0xc) + 8))(*(int **)(iVar7 + 0xc),param_2);
      dVar28 = 0.0;
      iVar8 = (**(code **)(*(int *)pBVar20 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar7 + 0x1c) + iVar8 * 4) = (float)dVar28;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_17c);
    }
  }
  FUN_007a44f4(dVar28);
  return;
}


