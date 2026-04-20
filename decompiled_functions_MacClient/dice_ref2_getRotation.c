/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getRotation<float>
 * Entry: 0088d924
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   dice::ref2::getRotation<float>(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall dice::ref2::getRotation<float>(ref2 *this,BaseMatrix4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_40;
  float local_38;
  
  pfVar4 = (float *)FUN_007a44cc(this);
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  dVar9 = (double)(*(float *)(param_1 + 0x28) * 0.0 - *(float *)(param_1 + 0x20) * 0.0);
  dVar8 = (double)(*(float *)(param_1 + 0x20) * 1.0 - *(float *)(param_1 + 0x24) * 0.0);
  dVar7 = (double)(*(float *)(param_1 + 0x24) * 0.0 - *(float *)(param_1 + 0x28) * 1.0);
  dVar6 = (double)(float)(dVar8 * dVar8 +
                         (double)(float)(dVar7 * dVar7 + (double)(float)(dVar9 * dVar9)));
  dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
  if (1.1920929e-07 <= (float)dVar5) {
    dVar5 = (double)_fabs(dVar6);
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_sqrt(dVar6);
      dVar5 = (double)(1.0 / (float)dVar5);
      dVar7 = (double)(float)(dVar7 * dVar5);
      dVar9 = (double)(float)(dVar9 * dVar5);
      dVar8 = (double)(float)(dVar8 * dVar5);
    }
    else {
      dVar7 = 0.0;
      dVar8 = dVar7;
      dVar9 = dVar7;
    }
  }
  dVar8 = (double)(float)((double)fVar3 * dVar8 +
                         (double)(float)((double)fVar1 * dVar7 +
                                        (double)(float)((double)fVar2 * dVar9)));
  if (1.0 < dVar8) {
    dVar8 = 1.0;
  }
  if (dVar8 < -1.0) {
    dVar8 = -1.0;
  }
  dVar9 = 1.0;
  if ((dVar8 <= 1.0) && (dVar9 = dVar8, dVar8 < -1.0)) {
    dVar9 = -1.0;
  }
  dVar8 = (double)_acos(dVar9);
  dVar8 = (double)(180.0 - (float)dVar8 * 57.295776);
  if (*(float *)(param_1 + 4) < 0.0) {
    dVar8 = -dVar8;
  }
  dVar5 = (double)*(float *)(param_1 + 0x24);
  dVar9 = (double)_fabs(dVar5);
  if (0.95 <= (float)dVar9) {
    dVar9 = 1.0;
    if ((dVar5 <= 1.0) && (dVar9 = dVar5, dVar5 < -1.0)) {
      dVar9 = -1.0;
    }
    dVar9 = (double)_asin(dVar9);
    local_40 = *(float *)(param_1 + 0x10);
    local_38 = *(float *)(param_1 + 0x18);
    dVar6 = -(double)(float)dVar9;
    dVar5 = (double)(local_38 * local_38 + local_40 * local_40 + 0.0);
    dVar9 = (double)_fabs((double)(float)(dVar5 - 1.0));
    if (1.1920929e-07 <= (float)dVar9) {
      dVar9 = (double)_fabs(dVar5);
      if (1.1920929e-07 <= (float)dVar9) {
        dVar9 = (double)_sqrt(dVar5);
        local_40 = local_40 * (1.0 / (float)dVar9);
        local_38 = local_38 * (1.0 / (float)dVar9);
      }
      else {
        local_40 = 0.0;
        local_38 = 0.0;
      }
    }
    dVar5 = (double)local_38;
    dVar9 = 1.0;
    if ((dVar5 <= 1.0) && (dVar9 = dVar5, dVar5 < -1.0)) {
      dVar9 = -1.0;
    }
    dVar9 = (double)_acos(dVar9);
    fVar1 = (float)(dVar6 * 57.2957763671875);
    fVar2 = (float)dVar9 * 57.295776;
    if (fVar1 < 0.0) {
      fVar2 = fVar2 + 180.0;
    }
    if (local_40 < 0.0) {
      fVar2 = 360.0 - fVar2;
    }
  }
  else {
    dVar9 = 1.0;
    if ((dVar5 <= 1.0) && (dVar9 = dVar5, dVar5 < -1.0)) {
      dVar9 = -1.0;
    }
    dVar9 = (double)_asin(dVar9);
    local_40 = *(float *)(param_1 + 0x20);
    local_38 = *(float *)(param_1 + 0x28);
    dVar6 = -(double)(float)dVar9;
    dVar5 = (double)(local_38 * local_38 + local_40 * local_40 + 0.0);
    dVar9 = (double)_fabs((double)(float)(dVar5 - 1.0));
    if (1.1920929e-07 <= (float)dVar9) {
      dVar9 = (double)_fabs(dVar5);
      if (1.1920929e-07 <= (float)dVar9) {
        dVar9 = (double)_sqrt(dVar5);
        local_40 = local_40 * (1.0 / (float)dVar9);
        local_38 = local_38 * (1.0 / (float)dVar9);
      }
      else {
        local_40 = 0.0;
        local_38 = 0.0;
      }
    }
    dVar5 = (double)local_38;
    dVar9 = 1.0;
    if ((dVar5 <= 1.0) && (dVar9 = dVar5, dVar5 < -1.0)) {
      dVar9 = -1.0;
    }
    dVar9 = (double)_acos(dVar9);
    fVar1 = (float)(dVar6 * 57.2957763671875);
    fVar2 = (float)dVar9 * 57.295776;
    if (local_40 < 0.0) {
      fVar2 = 360.0 - fVar2;
    }
  }
  if (180.0 < fVar2) {
    fVar2 = fVar2 - 360.0;
  }
  if (fVar2 < -180.0) {
    fVar2 = fVar2 + 360.0;
  }
  *pfVar4 = fVar2;
  pfVar4[1] = fVar1;
  pfVar4[2] = (float)dVar8;
  FUN_007a4518();
  return;
}


