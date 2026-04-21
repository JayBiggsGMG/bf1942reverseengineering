/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TimerObjective::hasDelayPassed
 * Entry: 001620c8
 * Naming: semantic
 */


/* dice::ref2::world::TimerObjective::hasDelayPassed() const */

uint __thiscall dice::ref2::world::TimerObjective::hasDelayPassed(TimerObjective *this)

{
  return ((uint)(byte)((*(float *)(this + 0x110) < *(float *)(this + 0x114)) << 2) << 0x1c) >> 0x1e;
}


