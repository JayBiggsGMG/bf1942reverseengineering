/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setActiveHeatIncrement
 * Entry: 000c3e20
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setActiveHeatIncrement(float) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setActiveHeatIncrement
          (ActiveKitPartTemplate *this,float param_1)

{
  *(float *)(this + 0x1d4) = param_1 / 30.0;
  return;
}


