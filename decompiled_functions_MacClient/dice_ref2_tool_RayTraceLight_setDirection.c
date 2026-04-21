/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTraceLight::setDirection
 * Entry: 001d07f4
 * Naming: semantic
 */


/* dice::ref2::tool::RayTraceLight::setDirection(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::tool::RayTraceLight::setDirection(RayTraceLight *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  dVar5 = (double)(*(float *)(this + 0x1c) * *(float *)(this + 0x1c) +
                  *(float *)(this + 0x14) * *(float *)(this + 0x14) +
                  *(float *)(this + 0x18) * *(float *)(this + 0x18));
  dVar4 = (double)_fabs((double)(float)(dVar5 - 1.0));
  if (1.1920929e-07 <= (float)dVar4) {
    dVar4 = (double)_fabs(dVar5);
    if (1.1920929e-07 <= (float)dVar4) {
      dVar4 = (double)_sqrt(dVar5);
      fVar3 = 1.0 / (float)dVar4;
      *(float *)(this + 0x14) = *(float *)(this + 0x14) * fVar3;
      *(float *)(this + 0x18) = *(float *)(this + 0x18) * fVar3;
      *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * fVar3;
    }
    else {
      *(float *)(this + 0x14) = 0.0;
      *(float *)(this + 0x18) = 0.0;
      *(float *)(this + 0x1c) = 0.0;
    }
  }
  return;
}


