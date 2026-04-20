/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getVisibleCells
 * Entry: 00856f20
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getVisibleCells(dice::ref2::rend::IRenderView*,
   dice::ref2::rend::IRenderView*, dice::ref2::geom::Patch**, dice::ref2::geom::PatchWaterCell**) */

void dice::ref2::geom::PatchTerrain::getVisibleCells
               (IRenderView *param_1,IRenderView *param_2,Patch **param_3,PatchWaterCell **param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int *piVar14;
  PatchCell *pPVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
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
  undefined8 local_90;
  undefined8 local_88;
  
  uVar16 = (ulonglong)(int)param_4;
  lVar13 = (longlong)(int)param_2;
  iVar9 = FUN_007a44b4(param_1,lVar13,param_3);
  piVar14 = (int *)lVar13;
  dVar21 = (double)(**(code **)(*piVar14 + 0x18))(lVar13);
  dVar22 = (double)(**(code **)(*piVar14 + 0x3c))(lVar13);
  dVar22 = (double)(float)(dVar21 * dVar22);
  iVar10 = (**(code **)(*piVar14 + 0x6c))(lVar13);
  iVar11 = (**(code **)(*piVar14 + 0x5c))(lVar13);
  fVar2 = *(float *)(iVar11 + 0x30);
  fVar3 = *(float *)(iVar11 + 0x34);
  dVar23 = (double)(float)(dVar22 * 0.5);
  dVar22 = 1000.0;
  fVar4 = *(float *)(iVar11 + 0x38);
  if ((dVar23 <= 1000.0) && (dVar22 = dVar23, dVar23 < -1000.0)) {
    dVar22 = -1000.0;
  }
  dVar22 = (double)_tan(dVar22);
  dVar27 = (double)(float)dVar22;
  dVar22 = 1000.0;
  dVar23 = (double)(float)(dVar21 * 0.5);
  if ((dVar23 <= 1000.0) && (dVar22 = dVar23, dVar23 < -1000.0)) {
    dVar22 = -1000.0;
  }
  dVar22 = (double)_tan(dVar22);
  dVar22 = (double)_sqrt((double)((float)dVar22 * (float)dVar22 + (float)(dVar27 * dVar27) + 1.0));
  dVar23 = (double)(float)dVar22;
  dVar22 = (double)(**(code **)(*piVar14 + 0x34))(lVar13);
  dVar28 = (double)(float)(dVar22 * dVar23);
  dVar22 = (double)WaterPatch::getWaterLevel((WaterPatch *)(iVar9 + 0x18));
  dVar23 = (double)WaterPatch::getWaveHeight((WaterPatch *)(iVar9 + 0x18));
  fVar1 = *(float *)(iVar9 + 200) * 128.0;
  _sqrt((double)(fVar1 * fVar1 * 2.0 + (float)(dVar23 * dVar23)));
  dVar23 = (double)_floor((double)(*(float *)(iVar9 + 0xcc) * (float)((double)fVar2 - dVar28)));
  dVar27 = (double)_floor((double)(*(float *)(iVar9 + 0xcc) * (float)(dVar28 + (double)fVar2)));
  dVar24 = (double)_floor((double)(*(float *)(iVar9 + 0xcc) * (float)((double)fVar4 - dVar28)));
  uVar18 = (ulonglong)((int)dVar24 >> 4);
  dVar24 = (double)_floor((double)(*(float *)(iVar9 + 0xcc) * (float)(dVar28 + (double)fVar4)));
  piVar14 = (int *)uVar16;
  if ((uVar16 & 0xffffffff) != 0) {
    *piVar14 = 0;
  }
  fVar1 = *(float *)(*(int *)(iVar9 + 0x14) + 0x94);
  dVar30 = (double)(float)(dVar22 - 10.0);
  dVar29 = (double)(fVar1 * fVar1);
  dVar33 = (double)fVar4;
  dVar34 = (double)fVar3;
  dVar35 = (double)fVar2;
  dVar28 = 3.0;
  dVar32 = 4503601774854144.0;
  dVar31 = 0.0;
  for (; uVar19 = (longlong)((int)dVar23 >> 4), (int)uVar18 <= (int)dVar24 >> 4; uVar18 = uVar18 + 1
      ) {
    for (; (int)uVar19 <= (int)dVar27 >> 4; uVar19 = uVar19 + 1) {
      uVar6 = uVar18 & *(uint *)(iVar9 + 0x98);
      uVar8 = uVar19 & *(uint *)(iVar9 + 0x98);
      uVar7 = (uint)uVar6;
      uVar5 = (uint)uVar8;
      pPVar15 = (PatchCell *)
                (*(int *)(iVar9 + 0x11c) +
                (uVar5 + (uVar7 << (*(uint *)(iVar9 + 0x9c) & 0x3f))) * 0x50);
      if (((uVar16 & 0xffffffff) != 0) &&
         ((dVar22 == dVar31 || (dVar30 < (double)*(float *)(pPVar15 + 0x10))))) {
        local_88 = (double)CONCAT44(0x43300000,
                                    (uint)((uVar19 - uVar8 & 0xffffffff) << 4) ^ 0x80000000);
        dVar26 = (double)*(float *)(pPVar15 + 4);
        dVar25 = (double)(*(float *)(iVar9 + 200) * (float)(local_88 - dVar32) + *(float *)pPVar15);
        local_90 = (double)CONCAT44(0x43300000,
                                    (uint)((uVar18 - uVar6 & 0xffffffff) << 4) ^ 0x80000000);
        fVar2 = *(float *)(pPVar15 + 0xc);
        dVar20 = (double)(*(float *)(iVar9 + 200) * (float)(local_90 - dVar32) +
                         *(float *)(pPVar15 + 8));
        if (*(float *)(iVar10 + 0x6c) +
            (float)((double)*(float *)(iVar10 + 0x68) * dVar20 +
                   (double)(float)((double)*(float *)(iVar10 + 0x60) * dVar25 +
                                  (double)(float)((double)*(float *)(iVar10 + 100) * dVar26))) <=
            fVar2) {
          if (*(float *)(iVar10 + 0x7c) +
              (float)((double)*(float *)(iVar10 + 0x78) * dVar20 +
                     (double)(float)((double)*(float *)(iVar10 + 0x70) * dVar25 +
                                    (double)(float)((double)*(float *)(iVar10 + 0x74) * dVar26))) <=
              fVar2) {
            if (*(float *)(iVar10 + 0x8c) +
                (float)((double)*(float *)(iVar10 + 0x88) * dVar20 +
                       (double)(float)((double)*(float *)(iVar10 + 0x80) * dVar25 +
                                      (double)(float)((double)*(float *)(iVar10 + 0x84) * dVar26)))
                <= fVar2) {
              if (*(float *)(iVar10 + 0x9c) +
                  (float)((double)*(float *)(iVar10 + 0x98) * dVar20 +
                         (double)(float)((double)*(float *)(iVar10 + 0x90) * dVar25 +
                                        (double)(float)((double)*(float *)(iVar10 + 0x94) * dVar26))
                         ) <= fVar2) {
                if (*(float *)(iVar10 + 0xac) +
                    (float)((double)*(float *)(iVar10 + 0xa8) * dVar20 +
                           (double)(float)((double)*(float *)(iVar10 + 0xa0) * dVar25 +
                                          (double)(float)((double)*(float *)(iVar10 + 0xa4) * dVar26
                                                         ))) <= fVar2) {
                  uVar6 = (ulonglong)
                          (LZCOUNT(((uint)(byte)((fVar2 < *(float *)(iVar10 + 0xbc) +
                                                          (float)((double)*(float *)(iVar10 + 0xb8)
                                                                  * dVar20 +
                                                                 (double)(float)((double)*(float *)(
                                                  iVar10 + 0xb0) * dVar25 +
                                                  (double)(float)((double)*(float *)(iVar10 + 0xb4)
                                                                 * dVar26)))) << 2) << 0x1c) >> 0x1e
                                  ) << 0x20) >> 0x25;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                uVar6 = 0;
              }
            }
            else {
              uVar6 = 0;
            }
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0;
        }
        if (uVar6 != 0) {
          uVar17 = (uint)(dVar28 * (double)(float)((double)(float)(dVar21 * (double)((float)(dVar20 
                                                  - dVar33) * (float)(dVar20 - dVar33) +
                                                  (float)(dVar25 - dVar35) *
                                                  (float)(dVar25 - dVar35) +
                                                  (float)(dVar26 - dVar34) *
                                                  (float)(dVar26 - dVar34))) / dVar29));
          if ((int)uVar17 < 0) {
            uVar17 = 0;
          }
          if (3 < (int)uVar17) {
            uVar17 = 3;
          }
          iVar11 = *(int *)(iVar9 + 0x120) +
                   ((uVar5 >> (*(uint *)(iVar9 + 0xb8) & 0x3f)) +
                   ((uVar7 >> (*(uint *)(iVar9 + 0xb8) & 0x3f)) << (*(uint *)(iVar9 + 0xa4) & 0x3f))
                   ) * 0x28;
          if (*(char *)(iVar11 + 0xc) == '\0') {
            *(undefined4 *)(iVar11 + 8) = 0;
            *(undefined1 *)(iVar11 + 0xc) = 1;
            *(int *)(iVar11 + 0x10) = *piVar14;
            *piVar14 = iVar11;
          }
          iVar12 = PatchCellCache::getCellBlock
                             (*(PatchCellCache **)(iVar9 + uVar17 * 4 + 0x100),pPVar15,(int)uVar19,
                              (int)uVar18,uVar17);
          *(undefined4 *)(iVar12 + 0x30) = *(undefined4 *)(iVar11 + 8);
          *(int *)(iVar11 + 8) = iVar12;
        }
      }
    }
  }
  FUN_007a4500();
  return;
}


