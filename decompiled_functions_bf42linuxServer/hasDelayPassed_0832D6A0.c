// Original: hasDelayPassed
// Cleaned: hasDelayPassed
// Address: 0x0832D6A0


/* dice::ref2::world::TimerObjective::hasDelayPassed() const */

bool __thiscall dice::ref2::world::TimerObjective::hasDelayPassed(TimerObjective *this)

{
  return *(float *)(this + 0x108) < *(float *)(this + 0x10c);
}

