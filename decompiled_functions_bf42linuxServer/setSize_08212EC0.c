// Original: setSize
// Cleaned: setSize
// Address: 0x08212EC0


/* dice::ref2::world::ParticleTemplate::setSize(dice::ref2::ContRandDist, float, float, bool) */

void dice::ref2::world::ParticleTemplate::setSize
               (int param_1,undefined4 param_2,float param_3,float param_4)

{
  clipParams(&param_3,&param_4);
  *(undefined4 *)(param_1 + 0x58) = param_2;
  *(float *)(param_1 + 0x5c) = param_3;
  *(float *)(param_1 + 0x60) = param_4;
  *(undefined1 *)(param_1 + 100) = 0;
  return;
}

