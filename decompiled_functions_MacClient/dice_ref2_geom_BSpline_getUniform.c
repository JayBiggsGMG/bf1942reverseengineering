/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getUniform
 * Entry: 003006b0
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getUniform(float, dice::ref2::geom::SplineCoherence*) const */

double dice::ref2::geom::BSpline::getUniform(float param_1,SplineCoherence *param_2)

{
  SplineCoherence SVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int in_r5;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_50;
  
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  if (in_r5 == 0) {
    dVar8 = (double)getUniformFullBinarySearch((BSpline *)param_2,param_1);
  }
  else {
    dVar8 = (double)getValidParameter((BSpline *)param_2,param_1);
    dVar9 = (double)_fabs((double)(float)(dVar8 - (double)*(float *)(in_r5 + 8)));
    dVar9 = (double)(float)dVar9;
    if (dVar9 <= dVar8) {
      dVar10 = (double)(**(code **)(*(int *)param_2 + 4))(param_2);
      if (dVar9 <= (double)(float)(dVar10 - dVar8)) {
        if ((double)*(float *)(in_r5 + 8) <= dVar8) {
          iVar3 = getLengthSample((BSpline *)param_2,*(float *)(in_r5 + 4));
          iVar5 = 1;
        }
        else {
          iVar3 = getLengthSample((BSpline *)param_2,*(float *)(in_r5 + 4));
          iVar5 = -1;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
        iVar5 = -1;
        iVar3 = *(int *)(param_2 + 0xc) * iVar3 + -1;
      }
    }
    else {
      iVar3 = 0;
      iVar5 = 1;
    }
    dVar10 = 0.0;
    iVar6 = 0;
    dVar9 = dVar10;
    iVar4 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
    SVar1 = param_2[0x18];
    iVar4 = *(int *)(param_2 + 0xc) * iVar4;
    while ((-1 < iVar3 && (iVar3 < iVar4))) {
      getLengthInterval((int)&local_60);
      dVar10 = (double)local_60;
      dVar9 = (double)local_5c;
      if (((double)local_60 <= dVar8) && (dVar8 <= dVar9)) break;
      iVar6 = iVar6 + 1;
      if (6 < iVar6) {
        dVar8 = (double)getUniformFullBinarySearch((BSpline *)param_2,(float)dVar8);
        return dVar8;
      }
      iVar7 = iVar3;
      if (((SVar1 != (SplineCoherence)0x0) &&
          (((-1 < iVar5 || (iVar7 = iVar4, iVar3 != 0)) && (iVar7 = iVar3, 0 < iVar5)))) &&
         (iVar3 == iVar4 + -1)) {
        iVar7 = -1;
      }
      iVar3 = iVar7 + iVar5;
    }
    if (-1 < iVar3) {
      iVar5 = *(int *)(param_2 + 0xc);
      iVar4 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
      if (iVar3 < iVar5 * iVar4) {
        fVar2 = (float)(dVar8 - dVar10) / (float)(dVar9 - dVar10);
        return (double)(((float)((double)(CONCAT44(local_58,iVar3) ^ 0x80000000) -
                                4503601774854144.0) /
                        (float)((double)CONCAT44(local_50,iVar5) - 4503599627370496.0)) *
                        (1.0 - fVar2) +
                       ((float)((double)(CONCAT44(local_58,iVar3 + 1) ^ 0x80000000) -
                               4503601774854144.0) /
                       (float)((double)CONCAT44(local_50,iVar5) - 4503599627370496.0)) * fVar2);
      }
    }
    dVar8 = (double)getUniformFullBinarySearch((BSpline *)param_2,(float)dVar8);
  }
  return dVar8;
}


