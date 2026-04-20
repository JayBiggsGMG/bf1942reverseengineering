/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::getPassiveHeatIncrement
 * Entry: 00824514
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::getPassiveHeatIncrement() const */

double __thiscall
dice::ref2::world::ActiveKitPartTemplate::getPassiveHeatIncrement(ActiveKitPartTemplate *this)

{
  return (double)(*(float *)(this + 0x1d8) * 30.0);
}


