/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::setSoundUpdateFrequency
 * Entry: 005e87e0
 * Naming: semantic
 */


/* dice::bf::SoundSetup::setSoundUpdateFrequency(float) */

void __thiscall dice::bf::SoundSetup::setSoundUpdateFrequency(SoundSetup *this,float param_1)

{
  if (param_1 == 0.0) {
    *(float *)(this + 0x40) = 3.4028235e+38;
  }
  else {
    *(float *)(this + 0x40) = 1.0 / param_1;
  }
  return;
}


