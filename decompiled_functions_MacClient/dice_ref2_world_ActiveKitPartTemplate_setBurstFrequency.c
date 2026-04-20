/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setBurstFrequency
 * Entry: 000c43a0
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setBurstFrequency(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setBurstFrequency
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x1d0) = 1.0 / param_1;
  return;
}


