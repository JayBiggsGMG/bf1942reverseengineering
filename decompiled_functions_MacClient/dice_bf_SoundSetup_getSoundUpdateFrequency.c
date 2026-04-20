/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::getSoundUpdateFrequency
 * Entry: 005e882c
 * Naming: semantic
 */


/* dice::bf::SoundSetup::getSoundUpdateFrequency() */

double __thiscall dice::bf::SoundSetup::getSoundUpdateFrequency(SoundSetup *this)

{
  double dVar1;
  
  dVar1 = 0.0;
  if (*(float *)(this + 0x40) != 0.0) {
    dVar1 = (double)(1.0 / *(float *)(this + 0x40));
  }
  return dVar1;
}


