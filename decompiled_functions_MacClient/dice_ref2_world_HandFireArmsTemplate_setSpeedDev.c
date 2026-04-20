/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::setSpeedDev
 * Entry: 000f1b58
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::setSpeedDev(float, float, float, float) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::setSpeedDev
          (HandFireArmsTemplate *this,float param_1,float param_2,float param_3,float param_4)

{
  *(float *)(this + 0x428) = param_1;
  *(float *)(this + 0x41c) = param_2;
  *(float *)(this + 0x420) = param_3;
  *(float *)(this + 0x424) = param_4;
  return;
}


