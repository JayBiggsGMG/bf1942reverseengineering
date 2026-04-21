/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::setFireDev
 * Entry: 000ee5e0
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::setFireDev(float, float, float) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setFireDev
          (FireArmsTemplate *this,float param_1,float param_2,float param_3)

{
  *(float *)(this + 0x3a0) = param_1;
  *(float *)(this + 0x398) = param_2;
  *(float *)(this + 0x39c) = param_3;
  return;
}


