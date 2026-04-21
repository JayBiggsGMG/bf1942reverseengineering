/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::getSamples
 * Entry: 002cc5a0
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::getSamples(unsigned int, unsigned int,
   dice::ref2::geom::LightSample*) */

void __thiscall
dice::ref2::geom::RoamTerrainLightSampling::getSamples
          (RoamTerrainLightSampling *this,uint param_1,uint param_2,LightSample *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  RoamTerrainLightSampling *this_00;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float *pfVar11;
  longlong lVar10;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  lVar10 = (longlong)(int)param_3;
  uVar8 = (ulonglong)(int)param_2;
  uVar9 = (ulonglong)(int)param_1;
  this_00 = (RoamTerrainLightSampling *)FUN_007a44c8(this);
  if ((ulonglong)*(uint *)(this_00 + 0x1c) != (uVar9 & 0xffffffff)) {
    saveLightmap(this_00);
    initLightmap(this_00,(int)uVar9);
  }
  *(undefined4 *)(this_00 + 0x34) = 0;
  dVar16 = 4503599627370496.0;
  dVar13 = 100000.0;
  *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(this_00 + 0x24);
  dVar14 = 1.0;
  dVar15 = 0.5;
  uVar9 = 0;
  *(undefined4 *)(this_00 + 0x30) = *(undefined4 *)(this_00 + 0x28);
  *(int *)(this_00 + 0x38) = (int)lVar10;
  while (((uVar9 & 0xffffffff) < (uVar8 & 0xffffffff) &&
         (uVar6 = (**(code **)(**(int **)(this_00 + 0x18) + 0x34))(),
         *(uint *)(this_00 + 0x28) < uVar6))) {
    pfVar11 = *(float **)(this_00 + 0x20);
    fVar1 = pfVar11[3];
    fVar2 = *pfVar11;
    fVar3 = pfVar11[5];
    fVar4 = pfVar11[2];
    uVar7 = (**(code **)(**(int **)(this_00 + 0x18) + 0x34))();
    pfVar5 = *(float **)(this_00 + 0x20);
    dVar12 = (double)(((float)((double)CONCAT44(0x43300000,*(undefined4 *)(this_00 + 0x28)) - dVar16
                              ) / (float)((double)CONCAT44(0x43300000,uVar7) - dVar16)) *
                      (fVar3 - fVar4) + pfVar11[2]);
    uVar7 = (**(code **)(**(int **)(this_00 + 0x18) + 0x30))();
    pfVar11 = (float *)lVar10;
    *pfVar11 = ((float)((double)CONCAT44(0x43300000,*(undefined4 *)(this_00 + 0x24)) - dVar16) /
               (float)((double)CONCAT44(0x43300000,uVar7) - dVar16)) * (fVar1 - fVar2) + *pfVar5;
    pfVar11[1] = (float)dVar13;
    pfVar11[2] = (float)dVar12;
    uVar7 = (**(code **)(**(int **)(this_00 + 0x18) + 0x30))();
    *pfVar11 = (float)((double)(float)(dVar14 / (double)(float)((double)CONCAT44(0x43300000,uVar7) -
                                                               dVar16)) * dVar15 + (double)*pfVar11)
    ;
    uVar7 = (**(code **)(**(int **)(this_00 + 0x18) + 0x34))();
    pfVar11[2] = (float)((double)(float)(dVar14 / (double)(float)((double)CONCAT44(0x43300000,uVar7)
                                                                 - dVar16)) * dVar15 +
                        (double)pfVar11[2]);
    dVar12 = (double)(**(code **)(**(int **)(this_00 + 8) + 0x44))((double)*pfVar11);
    pfVar11[1] = (float)dVar12;
    (**(code **)(**(int **)(this_00 + 8) + 0x50))((double)*pfVar11,(double)pfVar11[2]);
    lVar10 = lVar10 + 0x28;
    uVar9 = uVar9 + 1;
    *(int *)(this_00 + 0x34) = *(int *)(this_00 + 0x34) + 1;
  }
  FUN_007a4514(*(undefined4 *)(this_00 + 0x34));
  return;
}


