// Original: setTurnDev
// Cleaned: setTurnDev
// Address: 0x0829B7B0


/* dice::ref2::world::HandFireArmsTemplate::setTurnDev(float, float, float, float) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::setTurnDev
          (HandFireArmsTemplate *this,float param_1,float param_2,float param_3,float param_4)

{
  *(float *)(this + 0x370) = param_1;
  *(float *)(this + 0x364) = param_2;
  *(float *)(this + 0x368) = param_3;
  *(float *)(this + 0x36c) = param_4;
  return;
}

