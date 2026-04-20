// Original: setSpeedDev
// Cleaned: setSpeedDev
// Address: 0x0829B7E0


/* dice::ref2::world::HandFireArmsTemplate::setSpeedDev(float, float, float, float) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::setSpeedDev
          (HandFireArmsTemplate *this,float param_1,float param_2,float param_3,float param_4)

{
  *(float *)(this + 0x380) = param_1;
  *(float *)(this + 0x374) = param_2;
  *(float *)(this + 0x378) = param_3;
  *(float *)(this + 0x37c) = param_4;
  return;
}

