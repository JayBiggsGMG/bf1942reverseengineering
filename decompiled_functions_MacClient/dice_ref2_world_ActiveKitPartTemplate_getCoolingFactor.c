/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::getCoolingFactor
 * Entry: 00824540
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::getCoolingFactor() const */

double __thiscall
dice::ref2::world::ActiveKitPartTemplate::getCoolingFactor(ActiveKitPartTemplate *this)

{
  return (double)(*(float *)(this + 0x1dc) * 30.0);
}


