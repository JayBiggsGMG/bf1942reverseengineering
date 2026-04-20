/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::updateSpeed
 * Entry: 00358838
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::updateSpeed(float) */

void __thiscall dice::ref2::fx::CloudLayer::updateSpeed(CloudLayer *this,float param_1)

{
  *(float *)(this + 0x38) = param_1 * *(float *)(this + 0x58) + *(float *)(this + 0x38);
  *(float *)(this + 0x3c) = param_1 * *(float *)(this + 0x5c) + *(float *)(this + 0x3c);
  *(float *)(this + 0x40) = param_1 * *(float *)(this + 0x60) + *(float *)(this + 0x40);
  return;
}


