/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::setGammaFactor
 * Entry: 004a1fd0
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::setGammaFactor(float) */

void __thiscall dice::bf::menu::VideoOptions::setGammaFactor(VideoOptions *this,float param_1)

{
  float fStack0000001c;
  
  *(float *)(this + 0x2c) = param_1;
  fStack0000001c = param_1;
  (**(code **)(*ref2::rend::renderer + 0x14c))((double)param_1);
  return;
}


