/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setCoolingFactor
 * Entry: 000c3e78
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setCoolingFactor(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setCoolingFactor
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x1dc) = param_1 / 30.0;
  return;
}


