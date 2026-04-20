/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTraceLight::RayTraceLight
 * Entry: 001d0748
 * Naming: semantic
 */


/* dice::ref2::tool::RayTraceLight::RayTraceLight() */

void __thiscall dice::ref2::tool::RayTraceLight::RayTraceLight(RayTraceLight *this)

{
  *(float *)this = 1360.0;
  *(float *)(this + 4) = 118.0;
  *(float *)(this + 8) = 700.0;
  *(float *)(this + 0xc) = 10.0;
  this[0x10] = (RayTraceLight)0x0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0x20) = 1.0;
  *(float *)(this + 0x24) = 1.0;
  *(float *)(this + 0x28) = 2.0;
  *(float *)(this + 0x2c) = 75.0;
  this[0x30] = (RayTraceLight)0x1;
  this[0x31] = (RayTraceLight)0x1;
  *(float *)(this + 0x34) = 0.0;
  *(undefined4 *)(this + 0x38) = 100;
  *(undefined4 *)(this + 0x3c) = 0;
  return;
}


