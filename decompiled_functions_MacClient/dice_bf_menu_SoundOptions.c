/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoundOptions::SoundOptions
 * Entry: 0049d37c
 * Naming: semantic
 */


/* dice::bf::menu::SoundOptions::SoundOptions() */

void __thiscall dice::bf::menu::SoundOptions::SoundOptions(SoundOptions *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__SoundOptions_0092b240;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  this[0x35] = (SoundOptions)0x0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x38) = 0;
  }
  *(undefined4 *)(this + 0x44) = 0x20;
  this[0x48] = (SoundOptions)0x0;
  return;
}


