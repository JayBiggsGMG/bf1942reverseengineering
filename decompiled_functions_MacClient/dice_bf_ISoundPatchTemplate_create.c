/*
 * Program: Battlefield 1942
 * Function: dice::bf::ISoundPatchTemplate::create
 * Entry: 003d2494
 * Naming: semantic
 */


/* dice::bf::ISoundPatchTemplate::create() */

SoundPatchTemplate * dice::bf::ISoundPatchTemplate::create(void)

{
  SoundPatchTemplate *this;
  
  this = operator_new(0x14);
  if (this != (SoundPatchTemplate *)0x0) {
    SoundPatchTemplate::SoundPatchTemplate(this);
  }
  return this;
}


