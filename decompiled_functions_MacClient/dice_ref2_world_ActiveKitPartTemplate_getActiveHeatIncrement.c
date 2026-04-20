/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::getActiveHeatIncrement
 * Entry: 008244e8
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::getActiveHeatIncrement() const */

double __thiscall
dice::ref2::world::ActiveKitPartTemplate::getActiveHeatIncrement(ActiveKitPartTemplate *this)

{
  return (double)(*(float *)(this + 0x1d4) * 30.0);
}


