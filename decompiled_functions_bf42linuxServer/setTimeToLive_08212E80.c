// Original: setTimeToLive
// Cleaned: setTimeToLive
// Address: 0x08212E80


/* dice::ref2::world::ParticleTemplate::setTimeToLive(dice::ref2::ContRandDist, float, float, bool)
    */

void dice::ref2::world::ParticleTemplate::setTimeToLive
               (int param_1,undefined4 param_2,float param_3,float param_4)

{
  clipParams(&param_3,&param_4);
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(float *)(param_1 + 0x48) = param_3;
  *(float *)(param_1 + 0x4c) = param_4;
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}

