/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::saveSoundOptionsFromCode
 * Entry: 0049f2f0
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::saveSoundOptionsFromCode() */

void __thiscall dice::bf::menu::SoundOptions::saveSoundOptionsFromCode(SoundOptions *this)

{
  SoundOptions *pSStack00000018;
  
  pSStack00000018 = this;
  saveSoundOptions(this);
  *(undefined4 *)(bfMenu + 0x208) = 0;
  return;
}


