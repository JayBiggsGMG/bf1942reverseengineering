/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::setupFrustum
 * Entry: 00264f94
 * Naming: semantic
 */


/* dice::ref2::Frustum::setupFrustum(float, float, float, float) */

void __thiscall
dice::ref2::Frustum::setupFrustum
          (Frustum *this,float param_1,float param_2,float param_3,float param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  *(float *)(this + 0x10c) = param_3;
  dVar4 = (double)(param_1 * 0.5);
  dVar5 = (double)(float)(dVar4 / (double)param_2);
  dVar1 = 1000.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = -1.0;
  *(float *)(this + 0x4c) = -(param_3 * -1.0 + 0.0);
  *(float *)(this + 0x110) = param_4;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 1.0;
  *(float *)(this + 0x5c) = -(param_4 * 1.0 + 0.0);
  if ((dVar5 <= 1000.0) && (dVar1 = dVar5, dVar5 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar2 = (double)_sin(dVar1);
  dVar1 = 1000.0;
  dVar2 = -(double)(float)dVar2;
  if ((dVar5 <= 1000.0) && (dVar1 = dVar5, dVar5 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar3 = (double)_cos(dVar1);
  dVar1 = 1000.0;
  *(float *)this = -(float)dVar3;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = (float)dVar2;
  *(float *)(this + 0xc) = -((float)dVar2 * 0.0 + -(float)dVar3 * 0.0 + 0.0);
  if ((dVar5 <= 1000.0) && (dVar1 = dVar5, dVar5 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar2 = (double)_sin(dVar1);
  dVar1 = 1000.0;
  dVar2 = -(double)(float)dVar2;
  if ((dVar5 <= 1000.0) && (dVar1 = dVar5, dVar5 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar5 = (double)_cos(dVar1);
  dVar1 = 1000.0;
  *(float *)(this + 0x10) = (float)dVar5;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = (float)dVar2;
  *(float *)(this + 0x1c) = -((float)dVar2 * 0.0 + (float)dVar5 * 0.0 + 0.0);
  if ((dVar4 <= 1000.0) && (dVar1 = dVar4, dVar4 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar5 = (double)_sin(dVar1);
  dVar1 = 1000.0;
  dVar5 = -(double)(float)dVar5;
  if ((dVar4 <= 1000.0) && (dVar1 = dVar4, dVar4 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar2 = (double)_cos(dVar1);
  dVar1 = 1000.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = (float)dVar2;
  *(float *)(this + 0x28) = (float)dVar5;
  *(float *)(this + 0x2c) = -((float)dVar5 * 0.0 + (float)dVar2 * 0.0 + 0.0);
  if ((dVar4 <= 1000.0) && (dVar1 = dVar4, dVar4 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar5 = (double)_sin(dVar1);
  dVar1 = 1000.0;
  dVar5 = -(double)(float)dVar5;
  if ((dVar4 <= 1000.0) && (dVar1 = dVar4, dVar4 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar1 = (double)_cos(dVar1);
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = -(float)dVar1;
  *(float *)(this + 0x38) = (float)dVar5;
  *(float *)(this + 0x3c) = -((float)dVar5 * 0.0 + -(float)dVar1 * 0.0 + 0.0);
  return;
}


