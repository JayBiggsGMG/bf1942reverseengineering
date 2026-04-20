/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::getCoolDownPerSec
 * Entry: 008234f0
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::getCoolDownPerSec() const */

double __thiscall dice::ref2::world::FireArmsTemplate::getCoolDownPerSec(FireArmsTemplate *this)

{
  return (double)(*(float *)(this + 0x3ac) * _g_simulationFps);
}


