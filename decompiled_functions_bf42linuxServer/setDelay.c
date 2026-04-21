// Original: setDelay
// Cleaned: setDelay
// Address: 0x081EE130


/* dice::ref2::world::EmitterTemplate::setDelay(dice::ref2::ContRandDist, float, float, bool) */

void dice::ref2::world::EmitterTemplate::setDelay
               (int param_1,undefined4 param_2,float param_3,float param_4)

{
  clipParams(&param_3,&param_4);
  *(undefined4 *)(param_1 + 0x14c) = param_2;
  *(float *)(param_1 + 0x150) = param_3;
  *(float *)(param_1 + 0x154) = param_4;
  *(undefined1 *)(param_1 + 0x158) = 0;
  return;
}

