/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::OrientationModifier::create
 * Entry: 001dc25c
 * Naming: semantic
 */


/* dice::ref2::tool::OrientationModifier::create() */

void __thiscall dice::ref2::tool::OrientationModifier::create(OrientationModifier *this)

{
  *(float *)(this + 0x2c) = 0.1;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 1.0;
  *(float *)(this + 0x30) = 0.3;
  createOrientationVB();
  (**(code **)(*(int *)this + 8))(this);
  return;
}


