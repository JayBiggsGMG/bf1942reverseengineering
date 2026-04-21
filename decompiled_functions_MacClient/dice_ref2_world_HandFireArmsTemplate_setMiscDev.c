/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::setMiscDev
 * Entry: 000f1b6c
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::setMiscDev(float, float, float) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::setMiscDev
          (HandFireArmsTemplate *this,float param_1,float param_2,float param_3)

{
  *(float *)(this + 0x434) = param_1;
  *(float *)(this + 0x42c) = param_2;
  *(float *)(this + 0x430) = param_3;
  return;
}


