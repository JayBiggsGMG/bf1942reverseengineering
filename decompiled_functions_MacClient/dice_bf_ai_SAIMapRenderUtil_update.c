/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMapRenderUtil::update
 * Entry: 00613f1c
 * Naming: semantic
 */


/* dice::bf::ai::SAIMapRenderUtil::update(dice::bf::ai::SAIMapRendInfo*) */

void dice::bf::ai::SAIMapRenderUtil::update(SAIMapRendInfo *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  char cVar5;
  int iVar4;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined1 *puVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int local_a0 [2];
  longlong local_98;
  longlong local_90;
  longlong local_88;
  
  piVar3 = (int *)FUN_007a44b4(param_1);
  local_a0[0] = 0;
  local_a0[1] = 0;
  cVar5 = (**(code **)(*(int *)piVar3[3] + 0x28))((int *)piVar3[3],0,1,0,local_a0,0);
  iVar1 = local_a0[0];
  if (cVar5 != '\0') {
    dVar21 = 1.0;
    dVar18 = 0.5;
    iVar8 = 0;
    dVar20 = 2.0;
    dVar14 = 255.0;
    dVar15 = dVar21;
    dVar16 = dVar21;
    dVar17 = dVar21;
    dVar19 = dVar21;
    dVar22 = dVar21;
    dVar23 = dVar21;
    for (iVar6 = 0; iVar4 = SAIMap::getMapDimensionY((SAIMap *)*piVar3), iVar6 < iVar4;
        iVar6 = iVar6 + 1) {
      iVar4 = SAIMap::getMapDimensionX((SAIMap *)*piVar3);
      puVar9 = (undefined1 *)(iVar1 + iVar8 * iVar4);
      for (lVar7 = 0; iVar4 = SAIMap::getMapDimensionX((SAIMap *)*piVar3), (int)lVar7 < iVar4;
          lVar7 = lVar7 + 1) {
        iVar4 = *piVar3 + *(int *)(*piVar3 + 0x40) * 4;
        switch(piVar3[1]) {
        case 0:
          dVar10 = 0.0;
          dVar13 = (double)(float)((double)*(float *)((*(int **)(iVar4 + 0x4c))[2] +
                                                     (int)((lVar7 + (longlong)iVar6 *
                                                                    (longlong)
                                                                    **(int **)(iVar4 + 0x4c) &
                                                           0xffffffffU) << 2)) * dVar18);
          dVar11 = dVar10;
          dVar12 = dVar13;
          if (((dVar21 < dVar13) &&
              (dVar11 = (double)(float)(dVar13 - dVar21), dVar12 = dVar21,
              dVar21 < (double)(float)(dVar13 - dVar21))) &&
             (dVar10 = (double)(float)(dVar13 - dVar20), dVar11 = dVar21,
             dVar21 < (double)(float)(dVar13 - dVar20))) {
            dVar10 = dVar21;
          }
          local_98 = (longlong)(int)(dVar14 * dVar12);
          local_90 = (longlong)(int)(dVar14 * dVar11);
          local_88 = (longlong)(int)(dVar14 * dVar10);
          puVar9[2] = (char)(int)(dVar14 * dVar12);
          puVar9[1] = (char)(int)(dVar14 * dVar11);
          *puVar9 = (char)(int)(dVar14 * dVar10);
          break;
        case 1:
          dVar10 = 0.0;
          dVar13 = (double)(float)((double)*(float *)((*(int **)(iVar4 + 0x54))[2] +
                                                     (int)((lVar7 + (longlong)iVar6 *
                                                                    (longlong)
                                                                    **(int **)(iVar4 + 0x54) &
                                                           0xffffffffU) << 2)) * dVar18);
          dVar11 = dVar10;
          dVar12 = dVar13;
          if (((dVar16 < dVar13) &&
              (dVar11 = (double)(float)(dVar13 - dVar16), dVar12 = dVar16,
              dVar16 < (double)(float)(dVar13 - dVar16))) &&
             (dVar10 = (double)(float)(dVar13 - dVar20), dVar11 = dVar16,
             dVar16 < (double)(float)(dVar13 - dVar20))) {
            dVar10 = dVar16;
          }
          local_88 = (longlong)(int)(dVar14 * dVar12);
          local_90 = (longlong)(int)(dVar14 * dVar11);
          local_98 = (longlong)(int)(dVar14 * dVar10);
          puVar9[2] = (char)(int)(dVar14 * dVar12);
          puVar9[1] = (char)(int)(dVar14 * dVar11);
          *puVar9 = (char)(int)(dVar14 * dVar10);
          break;
        case 2:
          iVar4 = SAIMapSquare::getTemperatureTree();
          dVar10 = 0.0;
          dVar13 = (double)(float)((double)*(float *)(iVar4 + 4) * dVar18);
          dVar11 = dVar10;
          dVar12 = dVar13;
          if (((dVar15 < dVar13) &&
              (dVar11 = (double)(float)(dVar13 - dVar15), dVar12 = dVar15,
              dVar15 < (double)(float)(dVar13 - dVar15))) &&
             (dVar10 = (double)(float)(dVar13 - dVar20), dVar11 = dVar15,
             dVar15 < (double)(float)(dVar13 - dVar20))) {
            dVar10 = dVar15;
          }
          local_88 = (longlong)(int)(dVar14 * dVar12);
          local_90 = (longlong)(int)(dVar14 * dVar11);
          local_98 = (longlong)(int)(dVar14 * dVar10);
          puVar9[2] = (char)(int)(dVar14 * dVar12);
          puVar9[1] = (char)(int)(dVar14 * dVar11);
          *puVar9 = (char)(int)(dVar14 * dVar10);
          break;
        case 3:
          dVar10 = 0.0;
          dVar13 = (double)(float)((double)*(float *)((*(int **)(iVar4 + 0x5c))[2] +
                                                     (int)((lVar7 + (longlong)iVar6 *
                                                                    (longlong)
                                                                    **(int **)(iVar4 + 0x5c) &
                                                           0xffffffffU) << 2)) * dVar18);
          dVar11 = dVar10;
          dVar12 = dVar13;
          if (((dVar17 < dVar13) &&
              (dVar11 = (double)(float)(dVar13 - dVar17), dVar12 = dVar17,
              dVar17 < (double)(float)(dVar13 - dVar17))) &&
             (dVar10 = (double)(float)(dVar13 - dVar20), dVar11 = dVar17,
             dVar17 < (double)(float)(dVar13 - dVar20))) {
            dVar10 = dVar17;
          }
          local_88 = (longlong)(int)(dVar14 * dVar12);
          local_90 = (longlong)(int)(dVar14 * dVar11);
          local_98 = (longlong)(int)(dVar14 * dVar10);
          puVar9[2] = (char)(int)(dVar14 * dVar12);
          puVar9[1] = (char)(int)(dVar14 * dVar11);
          *puVar9 = (char)(int)(dVar14 * dVar10);
          break;
        case 4:
          dVar10 = 0.0;
          dVar13 = (double)(float)((double)*(float *)((*(int **)(iVar4 + 100))[2] +
                                                     (int)((lVar7 + (longlong)iVar6 *
                                                                    (longlong)
                                                                    **(int **)(iVar4 + 100) &
                                                           0xffffffffU) << 2)) * dVar18);
          dVar11 = dVar10;
          dVar12 = dVar13;
          if (((dVar19 < dVar13) &&
              (dVar11 = (double)(float)(dVar13 - dVar19), dVar12 = dVar19,
              dVar19 < (double)(float)(dVar13 - dVar19))) &&
             (dVar10 = (double)(float)(dVar13 - dVar20), dVar11 = dVar19,
             dVar19 < (double)(float)(dVar13 - dVar20))) {
            dVar10 = dVar19;
          }
          local_88 = (longlong)(int)(dVar14 * dVar12);
          local_90 = (longlong)(int)(dVar14 * dVar11);
          local_98 = (longlong)(int)(dVar14 * dVar10);
          puVar9[2] = (char)(int)(dVar14 * dVar12);
          puVar9[1] = (char)(int)(dVar14 * dVar11);
          *puVar9 = (char)(int)(dVar14 * dVar10);
          break;
        case 5:
          dVar10 = 0.0;
          dVar12 = (double)*(float *)((*(int **)(iVar4 + 0x44))[2] +
                                     (int)((lVar7 + (longlong)iVar6 *
                                                    (longlong)**(int **)(iVar4 + 0x44) & 0xffffffffU
                                           ) << 2));
          dVar11 = dVar10;
          if (0.0 <= dVar12) {
            if ((0.0 < dVar12) && (dVar11 = dVar12, dVar23 < dVar12)) {
              dVar11 = dVar23;
            }
          }
          else {
            dVar10 = -dVar12;
            if (dVar22 < -dVar12) {
              dVar10 = dVar22;
            }
          }
          local_88 = (longlong)(int)(dVar14 * dVar10);
          local_90 = (longlong)(int)(dVar14 * dVar11);
          puVar9[2] = (char)(int)(dVar14 * dVar10);
          puVar9[1] = (char)(int)(dVar14 * dVar11);
          *puVar9 = 0;
          break;
        case 6:
          dVar12 = 0.0;
          iVar4 = *(int *)((*(int **)(iVar4 + 0x70))[2] +
                          (int)((lVar7 + (longlong)iVar6 * (longlong)**(int **)(iVar4 + 0x70) &
                                0xffffffffU) << 2));
          dVar10 = dVar12;
          dVar11 = dVar12;
          if (iVar4 == 1) {
            dVar12 = 1.0;
          }
          else if (iVar4 < 1) {
            if (-1 < iVar4) {
              dVar11 = 1.0;
            }
          }
          else if (iVar4 < 3) {
            dVar10 = 1.0;
          }
          local_88 = (longlong)(int)(dVar14 * dVar12);
          local_90 = (longlong)(int)(dVar14 * dVar11);
          local_98 = (longlong)(int)(dVar14 * dVar10);
          puVar9[2] = (char)(int)(dVar14 * dVar12);
          puVar9[1] = (char)(int)(dVar14 * dVar11);
          *puVar9 = (char)(int)(dVar14 * dVar10);
          break;
        case 7:
          dVar10 = (double)*(float *)((*(int **)(iVar4 + 0x80))[2] +
                                     (int)((lVar7 + (longlong)iVar6 *
                                                    (longlong)**(int **)(iVar4 + 0x80) & 0xffffffffU
                                           ) << 2));
          if (dVar22 < dVar10) {
            dVar10 = dVar22;
          }
          local_98 = (longlong)(int)(dVar14 * dVar10);
          uVar2 = (undefined1)(int)(dVar14 * dVar10);
          puVar9[2] = uVar2;
          puVar9[1] = uVar2;
          *puVar9 = uVar2;
          local_90 = local_98;
          local_88 = local_98;
        }
        puVar9 = puVar9 + 3;
      }
      iVar8 = iVar8 + 3;
    }
    (**(code **)(*(int *)piVar3[3] + 0x2c))((int *)piVar3[3],0);
  }
  ref2::rend::OverlayTexture::draw((OverlayTexture *)piVar3[2]);
  FUN_007a4500();
  return;
}


