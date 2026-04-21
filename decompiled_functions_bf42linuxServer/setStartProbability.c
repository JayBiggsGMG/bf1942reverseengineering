// Original: setStartProbability
// Cleaned: setStartProbability
// Address: 0x081EE450


/* dice::ref2::world::EmitterTemplate::setStartProbability(float) */

void __thiscall
dice::ref2::world::EmitterTemplate::setStartProbability(EmitterTemplate *this,float param_1)

{
  if ((0.0 <= param_1) && (param_1 <= 1.0)) {
    *(float *)(this + 0x140) = param_1;
  }
  return;
}

