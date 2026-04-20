/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::initCloud
 * Entry: 0035878c
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::initCloud() */

void __thiscall dice::ref2::fx::CloudLayer::initCloud(CloudLayer *this)

{
  float fVar1;
  float fVar2;
  
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x54) = 1.0;
  fVar1 = *(float *)(this + 0x70) * 1.0;
  fVar2 = *(float *)(this + 0x70) * 0.0;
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
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  return;
}


