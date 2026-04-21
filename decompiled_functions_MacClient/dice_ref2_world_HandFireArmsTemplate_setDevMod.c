/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::setDevMod
 * Entry: 00822d38
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::setDevMod(float, float, float) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::setDevMod
          (HandFireArmsTemplate *this,float param_1,float param_2,float param_3)

{
  *(float *)(this + 0x438) = param_1;
  *(float *)(this + 0x43c) = param_2;
  *(float *)(this + 0x440) = param_3;
  return;
}


