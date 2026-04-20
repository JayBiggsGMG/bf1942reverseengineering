// Original: setTimeToLive
// Cleaned: setTimeToLive
// Address: 0x081EE170


/* dice::ref2::world::EmitterTemplate::setTimeToLive(dice::ref2::ContRandDist, float, float, bool)
    */

void dice::ref2::world::EmitterTemplate::setTimeToLive
               (int param_1,undefined4 param_2,float param_3,float param_4)

{
  clipParams(&param_3,&param_4);
  *(undefined4 *)(param_1 + 0x160) = param_2;
  *(float *)(param_1 + 0x164) = param_3;
  *(float *)(param_1 + 0x168) = param_4;
  *(undefined1 *)(param_1 + 0x16c) = 0;
  return;
}

