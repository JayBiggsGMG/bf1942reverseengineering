/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getHeight
 * Entry: 002e6e40
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getHeight(float, float) const */

void dice::ref2::geom::PatchTerrain::getHeight(float param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  double extraout_f1;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar7 = (double)param_2;
  iVar2 = FUN_007a44cc((double)param_1);
  dVar6 = extraout_f1 * (double)*(float *)(iVar2 + 0xcc);
  dVar7 = dVar7 * (double)*(float *)(iVar2 + 0xcc);
  uVar3 = (uint)dVar6;
  uVar1 = (uint)dVar7;
  uVar4 = (ulonglong)uVar3;
  uVar5 = (ulonglong)uVar1;
  dVar6 = (double)((float)dVar6 -
                  (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0));
  dVar7 = (double)((float)dVar7 -
                  (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0));
  if (((uVar3 & 1) == 0) || ((uVar1 & 1) != 0)) {
    if (((uVar3 & 1) != 0) || ((uVar1 & 1) == 0)) {
      if (dVar7 < dVar6) {
        uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4 + 1,uVar5);
        dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0
                               );
        uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4 + 1,uVar5 + 1);
        dVar7 = (double)(float)(dVar7 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                         uVar3 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar8));
        uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4,uVar5);
        if (*(float *)(iVar2 + 0xc4) *
            (float)(dVar8 + (double)(float)((double)(float)(1.0 - dVar6) *
                                            (double)(float)((double)(float)((double)CONCAT44(
                                                  0x43300000,uVar3 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar8) + dVar7)) == 0.0) {
          (**(code **)(**(int **)(iVar2 + 0x14) + 0x98))();
        }
      }
      else {
        uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4,uVar5 + 1);
        dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0
                               );
        uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4,uVar5);
        dVar7 = (double)((float)(1.0 - dVar7) *
                        (float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                               4503601774854144.0) - dVar8));
        uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4 + 1,uVar5 + 1);
        if (*(float *)(iVar2 + 0xc4) *
            (float)(dVar8 + (double)(float)(dVar6 * (double)(float)((double)(float)((double)CONCAT44
                                                  (0x43300000,uVar3 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar8) + dVar7)) == 0.0) {
          (**(code **)(**(int **)(iVar2 + 0x14) + 0x98))();
        }
      }
      goto LAB_002e72a8;
    }
  }
  dVar8 = (double)(float)(1.0 - dVar6);
  if (dVar8 <= dVar7) {
    uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4 + 1,uVar5 + 1);
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4 + 1,uVar5);
    dVar7 = (double)((float)(1.0 - dVar7) *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                           4503601774854144.0) - dVar6));
    uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4,uVar5 + 1);
    if (*(float *)(iVar2 + 0xc4) *
        (float)(dVar6 + (double)(float)(dVar8 * (double)(float)((double)(float)((double)CONCAT44(
                                                  0x43300000,uVar3 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar6) + dVar7)) == 0.0) {
      (**(code **)(**(int **)(iVar2 + 0x14) + 0x98))();
    }
  }
  else {
    uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4,uVar5);
    dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4,uVar5 + 1);
    dVar7 = (double)(float)(dVar7 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                     uVar3 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar8));
    uVar3 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar4 + 1,uVar5);
    if (*(float *)(iVar2 + 0xc4) *
        (float)(dVar8 + (double)(float)(dVar6 * (double)(float)((double)(float)((double)CONCAT44(
                                                  0x43300000,uVar3 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar8) + dVar7)) == 0.0) {
      (**(code **)(**(int **)(iVar2 + 0x14) + 0x98))();
    }
  }
LAB_002e72a8:
  FUN_007a4518();
  return;
}


