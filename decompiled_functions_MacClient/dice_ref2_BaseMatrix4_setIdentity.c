/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::setIdentity
 * Entry: 0081b180
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::setIdentity() */

void __thiscall dice::ref2::BaseMatrix4<float>::setIdentity(BaseMatrix4<float> *this)

{
  *(float *)this = 1.0;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 1.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 1.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 1.0;
  return;
}


