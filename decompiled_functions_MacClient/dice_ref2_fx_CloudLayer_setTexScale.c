/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::setTexScale
 * Entry: 00358878
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::setTexScale(float) */

void __thiscall dice::ref2::fx::CloudLayer::setTexScale(CloudLayer *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  *(float *)(this + 0x70) = param_1;
  fVar1 = param_1 * 1.0;
  *(float *)(this + 0x24) = 0.0;
  fVar2 = param_1 * 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x54) = 1.0;
  *(float *)(this + 0x18) = fVar1;
  *(float *)(this + 0x28) = fVar2;
  *(float *)(this + 0x38) = fVar2;
  *(float *)(this + 0x48) = fVar2;
  *(float *)(this + 0x1c) = fVar2;
  *(float *)(this + 0x2c) = fVar1;
  *(float *)(this + 0x3c) = fVar2;
  *(float *)(this + 0x4c) = fVar2;
  *(float *)(this + 0x20) = fVar2;
  *(float *)(this + 0x30) = fVar2;
  *(float *)(this + 0x40) = fVar1;
  *(float *)(this + 0x50) = fVar2;
  return;
}


