// Original: setIntensity
// Cleaned: setIntensity
// Address: 0x081EE0F0


/* dice::ref2::world::EmitterTemplate::setIntensity(dice::ref2::ContRandDist, float, float, bool) */

void dice::ref2::world::EmitterTemplate::setIntensity
               (int param_1,undefined4 param_2,float param_3,float param_4)

{
  clipParams(&param_3,&param_4);
  *(undefined4 *)(param_1 + 0x174) = param_2;
  *(float *)(param_1 + 0x178) = param_3;
  *(float *)(param_1 + 0x17c) = param_4;
  *(undefined1 *)(param_1 + 0x180) = 0;
  return;
}

