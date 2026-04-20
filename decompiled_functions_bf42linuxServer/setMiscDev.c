// Original: setMiscDev
// Cleaned: setMiscDev
// Address: 0x0829B810


/* dice::ref2::world::HandFireArmsTemplate::setMiscDev(float, float, float) */

void __thiscall
dice::ref2::world::HandFireArmsTemplate::setMiscDev
          (HandFireArmsTemplate *this,float param_1,float param_2,float param_3)

{
  *(float *)(this + 0x38c) = param_1;
  *(float *)(this + 900) = param_2;
  *(float *)(this + 0x388) = param_3;
  return;
}

