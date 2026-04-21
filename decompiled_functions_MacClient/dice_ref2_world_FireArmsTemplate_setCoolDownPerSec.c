/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::setCoolDownPerSec
 * Entry: 008234c0
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::setCoolDownPerSec(float) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setCoolDownPerSec(FireArmsTemplate *this,float param_1)

{
  *(float *)(this + 0x3ac) = param_1 / _g_simulationFps;
  return;
}


