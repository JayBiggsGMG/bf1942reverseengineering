// Original: hasDelayPassed
// Cleaned: hasDelayPassed
// Address: 0x0828A230


/* dice::ref2::world::Objective::hasDelayPassed() const */

bool __thiscall dice::ref2::world::Objective::hasDelayPassed(Objective *this)

{
  return *(float *)(this + 0x108) < *(float *)(this + 0x10c);
}

