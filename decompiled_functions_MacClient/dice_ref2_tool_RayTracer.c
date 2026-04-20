/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::RayTracer
 * Entry: 001cd17c
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::RayTracer() */

void __thiscall dice::ref2::tool::RayTracer::RayTracer(RayTracer *this)

{
  BaseTracer::BaseTracer((BaseTracer *)this);
  *(undefined ***)this = &PTR_addRef_0090fc48;
  *(undefined4 *)(this + 0x3c) = 1;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = -1.0;
  this[0x54] = (RayTracer)0x0;
  *(undefined4 *)(this + 0x58) = 1;
  *(undefined4 *)(this + 0x5c) = 0x10;
  *(float *)(this + 0x60) = 0.05;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  return;
}


