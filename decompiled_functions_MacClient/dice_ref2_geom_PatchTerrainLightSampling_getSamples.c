/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::getSamples
 * Entry: 002ea7d8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::getSamples(unsigned int, unsigned int,
   dice::ref2::geom::LightSample*) */

void __thiscall
dice::ref2::geom::PatchTerrainLightSampling::getSamples
          (PatchTerrainLightSampling *this,uint param_1,uint param_2,LightSample *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  PatchTerrainLightSampling *this_00;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  lVar11 = (longlong)(int)param_3;
  uVar9 = (ulonglong)(int)param_2;
  uVar10 = (ulonglong)(int)param_1;
  this_00 = (PatchTerrainLightSampling *)FUN_007a44bc(this);
  if ((ulonglong)*(uint *)(this_00 + 0x1c) != (uVar10 & 0xffffffff)) {
    saveLightmap(this_00);
    initLightmap(this_00,(int)uVar10);
  }
  *(undefined4 *)(this_00 + 0x34) = 0;
  *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(this_00 + 0x24);
  *(undefined4 *)(this_00 + 0x30) = *(undefined4 *)(this_00 + 0x28);
  *(int *)(this_00 + 0x38) = (int)lVar11;
  pfVar5 = *(float **)(this_00 + 0x20);
  fVar1 = pfVar5[3];
  fVar2 = *pfVar5;
  fVar3 = pfVar5[5];
  fVar4 = pfVar5[2];
  uVar6 = (**(code **)(**(int **)(this_00 + 0x18) + 0x30))();
  dVar15 = (double)(1.0 / (float)((double)CONCAT44(0x43300000,uVar6) - 4503599627370496.0));
  uVar6 = (**(code **)(**(int **)(this_00 + 0x18) + 0x34))();
  dVar20 = 4503599627370496.0;
  dVar16 = (double)(1.0 / (float)((double)CONCAT44(0x43300000,uVar6) - 4503599627370496.0));
  *(undefined1 *)(*(int *)(this_00 + 8) + 0xfc) = 1;
  dVar17 = (double)(fVar3 - fVar4);
  dVar13 = (double)(fVar1 - fVar2);
  dVar18 = (double)(float)(dVar15 * 0.5);
  dVar14 = 100000.0;
  dVar19 = (double)(float)(dVar16 * 0.5);
  for (uVar10 = 0; (uVar10 & 0xffffffff) < (uVar9 & 0xffffffff); uVar10 = uVar10 + 1) {
    uVar8 = *(uint *)(this_00 + 0x28);
    uVar7 = (**(code **)(**(int **)(this_00 + 0x18) + 0x34))();
    if (uVar7 <= uVar8) break;
    uVar6 = *(undefined4 *)(this_00 + 0x24);
    fVar1 = **(float **)(this_00 + 0x20);
    fVar2 = (*(float **)(this_00 + 0x20))[2];
    pfVar5 = (float *)lVar11;
    pfVar5[1] = (float)dVar14;
    *pfVar5 = (float)((double)(float)((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                       uVar6) -
                                                                     dVar20) * dVar15) * dVar13 +
                                     (double)fVar1) + dVar18);
    pfVar5[2] = (float)((double)(float)((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                         uVar8) -
                                                                       dVar20) * dVar16) * dVar17 +
                                       (double)fVar2) + dVar19);
    dVar12 = (double)(**(code **)(**(int **)(this_00 + 8) + 0x54))();
    pfVar5[1] = (float)dVar12;
    *(int *)(this_00 + 0x24) = *(int *)(this_00 + 0x24) + 1;
    uVar8 = (**(code **)(**(int **)(this_00 + 0x18) + 0x30))();
    if (uVar8 <= *(uint *)(this_00 + 0x24)) {
      *(undefined4 *)(this_00 + 0x24) = 0;
      *(int *)(this_00 + 0x28) = *(int *)(this_00 + 0x28) + 1;
    }
    lVar11 = lVar11 + 0x28;
    *(int *)(this_00 + 0x34) = *(int *)(this_00 + 0x34) + 1;
  }
  *(undefined1 *)(*(int *)(this_00 + 8) + 0xfc) = 0;
  FUN_007a4508(*(undefined4 *)(this_00 + 0x34));
  return;
}


