/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::setTurnDev
 * Entry: 000f1b44
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::setTurnDev(float, float, float, float) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::setTurnDev
          (HandFireArmsTemplate *this,float param_1,float param_2,float param_3,float param_4)

{
  *(float *)(this + 0x418) = param_1;
  *(float *)(this + 0x40c) = param_2;
  *(float *)(this + 0x410) = param_3;
  *(float *)(this + 0x414) = param_4;
  return;
}


