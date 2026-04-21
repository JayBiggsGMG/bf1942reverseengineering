/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundId::clear
 * Entry: 003ca380
 * Naming: semantic
 */


/* dice::bf::SoundId::clear() */

void __thiscall dice::bf::SoundId::clear(SoundId *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (SoundId)0x0;
  return;
}


