/*
 * Program: Battlefield 1942
 * Function: dice::bf::ISoundPatch::create
 * Entry: 003c97cc
 * Naming: semantic
 */


/* dice::bf::ISoundPatch::create() */

SoundPatch * dice::bf::ISoundPatch::create(void)

{
  SoundPatch *this;
  
  this = operator_new(0xc4);
  if (this != (SoundPatch *)0x0) {
    SoundPatch::SoundPatch(this);
  }
  return this;
}


