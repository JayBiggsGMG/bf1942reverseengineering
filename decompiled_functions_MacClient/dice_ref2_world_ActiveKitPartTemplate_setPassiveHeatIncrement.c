/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setPassiveHeatIncrement
 * Entry: 000c3e4c
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setPassiveHeatIncrement(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setPassiveHeatIncrement
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x1d8) = param_1 / 30.0;
  return;
}


