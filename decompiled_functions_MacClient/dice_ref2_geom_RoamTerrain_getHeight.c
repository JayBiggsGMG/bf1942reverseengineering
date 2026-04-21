/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::getHeight
 * Entry: 002c8f0c
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::getHeight(float, float) const */

void dice::ref2::geom::RoamTerrain::getHeight(float param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = (double)param_2;
  dVar5 = (double)FUN_007a44cc((double)param_1);
  dVar5 = dVar5 * (double)Base::mOneOverXZScale;
  dVar8 = dVar8 * (double)Base::mOneOverXZScale;
  uVar2 = (uint)dVar5;
  uVar1 = (uint)dVar8;
  uVar3 = (ulonglong)uVar2;
  uVar4 = (ulonglong)uVar1;
  dVar5 = (double)((float)dVar5 -
                  (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0));
  dVar8 = (double)((float)dVar8 -
                  (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0));
  if (((uVar2 & 1) == 0) || ((uVar1 & 1) != 0)) {
    if (((uVar2 & 1) != 0) || ((uVar1 & 1) == 0)) {
      if (dVar8 < dVar5) {
        uVar2 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar3 + 1,uVar4);
        dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0
                               );
        uVar2 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar3 + 1,uVar4 + 1);
        dVar8 = (double)(float)(dVar8 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                         uVar2 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar6));
        uVar2 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar3,uVar4);
        dVar5 = (double)(Base::mYScale *
                        (float)(dVar6 + (double)(float)((double)(float)(1.0 - dVar5) *
                                                        (double)(float)((double)(float)((double)
                                                  CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar6) + dVar8)));
      }
      else {
        uVar2 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar3,uVar4 + 1);
        dVar7 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0
                               );
        uVar2 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar3,uVar4);
        dVar6 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                               4503601774854144.0) - dVar7);
        dVar8 = (double)(float)((double)(float)(1.0 - dVar8) * dVar6);
        uVar2 = (**(code **)(*heightMap + 0x1c))(dVar6,heightMap,uVar3 + 1,uVar4 + 1);
        dVar5 = (double)(Base::mYScale *
                        (float)(dVar7 + (double)(float)(dVar5 * (double)(float)((double)(float)((
                                                  double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar7) + dVar8)));
      }
      goto LAB_002c92f0;
    }
  }
  dVar6 = (double)(float)(1.0 - dVar5);
  if (dVar6 <= dVar8) {
    uVar2 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar3 + 1,uVar4 + 1);
    dVar7 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
    uVar2 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar3 + 1,uVar4);
    dVar5 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                           4503601774854144.0) - dVar7);
    dVar8 = (double)(float)((double)(float)(1.0 - dVar8) * dVar5);
    uVar2 = (**(code **)(*heightMap + 0x1c))(dVar5,heightMap,uVar3,uVar4 + 1);
    dVar5 = (double)(Base::mYScale *
                    (float)(dVar7 + (double)(float)(dVar6 * (double)(float)((double)(float)((double)
                                                  CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar7) + dVar8)));
  }
  else {
    uVar2 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar3,uVar4);
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
    uVar2 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar3,uVar4 + 1);
    dVar8 = (double)(float)(dVar8 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                     uVar2 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar6));
    uVar2 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar3 + 1,uVar4);
    dVar5 = (double)(Base::mYScale *
                    (float)(dVar6 + (double)(float)(dVar5 * (double)(float)((double)(float)((double)
                                                  CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar6) + dVar8)));
  }
LAB_002c92f0:
  FUN_007a4518(dVar5);
  return;
}


