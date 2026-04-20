/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::evaluateUniform
 * Entry: 003001f4
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::evaluateUniform(float) const */

void dice::ref2::geom::BSpline::evaluateUniform(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  float *in_r3;
  uint uVar10;
  BSpline *in_r4;
  uint uVar11;
  double dVar12;
  
  dVar12 = (double)getValidUniformParameter(in_r4,param_1);
  uVar10 = (**(code **)(*(int *)in_r4 + 0x20))(in_r4);
  iVar6 = *(int *)(in_r4 + 0x10);
  piVar8 = (int *)(iVar6 + (uVar10 * 3 + 2) * 0xc);
  uVar7 = piVar8[1];
  fVar2 = 0.0;
  fVar1 = (float)(dVar12 - (double)(float)((double)CONCAT44(0x43300000,uVar10 ^ 0x80000000) -
                                          4503601774854144.0));
  if (uVar7 < 2) {
    if (uVar7 == 1) {
      fVar2 = *(float *)*piVar8;
    }
  }
  else {
    uVar11 = uVar7 - 2;
    fVar2 = *(float *)(*piVar8 + (uVar7 - 1) * 4);
    pfVar9 = (float *)(*piVar8 + uVar11 * 4);
    for (; uVar11 < uVar7; uVar11 = uVar11 - 1) {
      fVar3 = *pfVar9;
      pfVar9 = pfVar9 + -1;
      fVar2 = fVar2 * fVar1 + fVar3;
    }
  }
  piVar8 = (int *)(iVar6 + (uVar10 * 3 + 1) * 0xc);
  uVar7 = piVar8[1];
  fVar3 = 0.0;
  if (uVar7 < 2) {
    if (uVar7 == 1) {
      fVar3 = *(float *)*piVar8;
    }
  }
  else {
    uVar11 = uVar7 - 2;
    fVar3 = *(float *)(*piVar8 + (uVar7 - 1) * 4);
    pfVar9 = (float *)(*piVar8 + uVar11 * 4);
    for (; uVar11 < uVar7; uVar11 = uVar11 - 1) {
      fVar4 = *pfVar9;
      pfVar9 = pfVar9 + -1;
      fVar3 = fVar3 * fVar1 + fVar4;
    }
  }
  piVar8 = (int *)(iVar6 + uVar10 * 0x24);
  uVar7 = piVar8[1];
  fVar4 = 0.0;
  if (uVar7 < 2) {
    if (uVar7 == 1) {
      fVar4 = *(float *)*piVar8;
    }
  }
  else {
    uVar10 = uVar7 - 2;
    fVar4 = *(float *)(*piVar8 + (uVar7 - 1) * 4);
    pfVar9 = (float *)(*piVar8 + uVar10 * 4);
    for (; uVar10 < uVar7; uVar10 = uVar10 - 1) {
      fVar5 = *pfVar9;
      pfVar9 = pfVar9 + -1;
      fVar4 = fVar4 * fVar1 + fVar5;
    }
  }
  *in_r3 = fVar4;
  in_r3[1] = fVar3;
  in_r3[2] = fVar2;
  return;
}


