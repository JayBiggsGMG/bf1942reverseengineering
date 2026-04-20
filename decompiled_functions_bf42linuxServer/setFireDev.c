// Original: setFireDev
// Cleaned: setFireDev
// Address: 0x08296B60


/* dice::ref2::world::FireArmsTemplate::setFireDev(float, float, float) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setFireDev
          (FireArmsTemplate *this,float param_1,float param_2,float param_3)

{
  *(float *)(this + 0x2f8) = param_1;
  *(float *)(this + 0x2f0) = param_2;
  *(float *)(this + 0x2f4) = param_3;
  return;
}

