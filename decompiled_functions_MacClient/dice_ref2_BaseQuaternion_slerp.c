/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseQuaternion<float>::slerp
 * Entry: 00883cec
 * Naming: semantic
 */


/* dice::ref2::BaseQuaternion<float>::slerp(dice::ref2::BaseQuaternion<float> const&,
   dice::ref2::BaseQuaternion<float> const&, float) */

void __thiscall
dice::ref2::BaseQuaternion<float>::slerp
          (BaseQuaternion<float> *this,BaseQuaternion *param_1,BaseQuaternion *param_2,float param_3
          )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar7 = (double)param_3;
  dVar10 = (double)(*(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc) +
                   *(float *)(param_1 + 8) * *(float *)(param_2 + 8) +
                   *(float *)param_1 * *(float *)param_2 +
                   *(float *)(param_1 + 4) * *(float *)(param_2 + 4));
  if (0.0 <= dVar10) {
    dVar9 = 1.0;
    if ((float)(1.0 - dVar10) <= 1e-06) {
      dVar10 = (double)(float)(1.0 - dVar7);
    }
    else {
      if ((dVar10 <= 1.0) && (dVar9 = dVar10, dVar10 < -1.0)) {
        dVar9 = -1.0;
      }
      dVar10 = (double)_acos(dVar9);
      dVar9 = (double)(float)dVar10;
      dVar10 = 1000.0;
      if ((dVar9 <= 1000.0) && (dVar10 = dVar9, dVar9 < -1000.0)) {
        dVar10 = -1000.0;
      }
      dVar10 = (double)_sin(dVar10);
      dVar11 = (double)(float)dVar10;
      dVar10 = 1000.0;
      dVar8 = (double)(float)((double)(float)(1.0 - dVar7) * dVar9);
      if ((dVar8 <= 1000.0) && (dVar10 = dVar8, dVar8 < -1000.0)) {
        dVar10 = -1000.0;
      }
      dVar10 = (double)_sin(dVar10);
      dVar9 = (double)(float)(dVar7 * dVar9);
      dVar7 = 1000.0;
      dVar10 = (double)(float)((double)(float)dVar10 / dVar11);
      if ((dVar9 <= 1000.0) && (dVar7 = dVar9, dVar9 < -1000.0)) {
        dVar7 = -1000.0;
      }
      dVar7 = (double)_sin(dVar7);
      dVar7 = (double)(float)((double)(float)dVar7 / dVar11);
    }
    fVar1 = *(float *)param_1;
    fVar2 = *(float *)param_2;
    fVar3 = *(float *)(param_1 + 4);
    fVar4 = *(float *)(param_2 + 4);
    fVar5 = *(float *)(param_2 + 8);
    fVar6 = *(float *)(param_1 + 8);
    *(float *)(this + 0xc) =
         (float)(dVar10 * (double)*(float *)(param_1 + 0xc) +
                (double)(float)(dVar7 * (double)*(float *)(param_2 + 0xc)));
    *(float *)this = (float)((double)fVar1 * dVar10) + (float)((double)fVar2 * dVar7);
    *(float *)(this + 4) = (float)((double)fVar3 * dVar10) + (float)((double)fVar4 * dVar7);
    *(float *)(this + 8) = (float)((double)fVar6 * dVar10) + (float)((double)fVar5 * dVar7);
  }
  else {
    dVar9 = 1.0;
    if ((float)(dVar10 + 1.0) <= 1e-06) {
      dVar10 = (double)(float)(1.0 - dVar7);
    }
    else {
      dVar10 = -dVar10;
      if ((dVar10 <= 1.0) && (dVar9 = dVar10, dVar10 < -1.0)) {
        dVar9 = -1.0;
      }
      dVar10 = (double)_acos(dVar9);
      dVar9 = (double)(float)dVar10;
      dVar10 = 1000.0;
      if ((dVar9 <= 1000.0) && (dVar10 = dVar9, dVar9 < -1000.0)) {
        dVar10 = -1000.0;
      }
      dVar10 = (double)_sin(dVar10);
      dVar11 = (double)(float)dVar10;
      dVar10 = 1000.0;
      dVar8 = (double)(float)((double)(float)(1.0 - dVar7) * dVar9);
      if ((dVar8 <= 1000.0) && (dVar10 = dVar8, dVar8 < -1000.0)) {
        dVar10 = -1000.0;
      }
      dVar10 = (double)_sin(dVar10);
      dVar9 = (double)(float)(dVar7 * dVar9);
      dVar7 = 1000.0;
      dVar10 = (double)(float)((double)(float)dVar10 / dVar11);
      if ((dVar9 <= 1000.0) && (dVar7 = dVar9, dVar9 < -1000.0)) {
        dVar7 = -1000.0;
      }
      dVar7 = (double)_sin(dVar7);
      dVar7 = (double)(float)((double)(float)dVar7 / dVar11);
    }
    dVar9 = -dVar7;
    fVar1 = *(float *)param_1;
    fVar2 = *(float *)param_2;
    fVar3 = *(float *)(param_1 + 4);
    fVar4 = *(float *)(param_2 + 4);
    fVar5 = *(float *)(param_2 + 8);
    fVar6 = *(float *)(param_1 + 8);
    *(float *)(this + 0xc) =
         (float)(dVar10 * (double)*(float *)(param_1 + 0xc) -
                (double)(float)(dVar7 * (double)*(float *)(param_2 + 0xc)));
    *(float *)this = (float)((double)fVar1 * dVar10) + (float)((double)fVar2 * dVar9);
    *(float *)(this + 4) = (float)((double)fVar3 * dVar10) + (float)((double)fVar4 * dVar9);
    *(float *)(this + 8) = (float)((double)fVar6 * dVar10) + (float)((double)fVar5 * dVar9);
  }
  return;
}


