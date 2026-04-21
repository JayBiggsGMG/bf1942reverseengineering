/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::setRotIdentity
 * Entry: 0081824c
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::setRotIdentity() */

void __thiscall dice::ref2::BaseMatrix4<float>::setRotIdentity(BaseMatrix4<float> *this)

{
  *(float *)this = 1.0;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 1.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 1.0;
  return;
}


