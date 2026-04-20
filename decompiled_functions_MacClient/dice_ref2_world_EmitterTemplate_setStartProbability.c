/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EmitterTemplate::setStartProbability
 * Entry: 0008cc40
 * Naming: semantic
 */


/* dice::ref2::world::EmitterTemplate::setStartProbability(float) */

void __thiscall
dice::ref2::world::EmitterTemplate::setStartProbability(EmitterTemplate *this,float param_1)

{
  if ((0.0 <= param_1) && (param_1 <= 1.0)) {
    *(float *)(this + 0x180) = param_1;
  }
  return;
}


