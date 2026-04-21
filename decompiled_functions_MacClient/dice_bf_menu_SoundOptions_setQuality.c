/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::setQuality
 * Entry: 0049f0dc
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::setQuality(int) */

void __thiscall dice::bf::menu::SoundOptions::setQuality(SoundOptions *this,int param_1)

{
  *(int *)(this + 0x28) = param_1;
  *(int *)(this + 0x2c) = param_1;
  return;
}


