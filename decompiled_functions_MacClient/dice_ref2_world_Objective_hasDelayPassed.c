/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Objective::hasDelayPassed
 * Entry: 0081d0f0
 * Naming: semantic
 */


/* dice::ref2::world::Objective::hasDelayPassed() const */

uint __thiscall dice::ref2::world::Objective::hasDelayPassed(Objective *this)

{
  return ((uint)(byte)((*(float *)(this + 0x110) < *(float *)(this + 0x114)) << 2) << 0x1c) >> 0x1e;
}


