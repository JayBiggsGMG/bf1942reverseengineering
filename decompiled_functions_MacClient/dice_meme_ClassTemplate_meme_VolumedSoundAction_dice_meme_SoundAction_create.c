/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction>::create
 * Entry: 008b034c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VolumedSoundAction, dice::meme::SoundAction>::create() */

VolumedSoundAction *
dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction>::create(void)

{
  VolumedSoundAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (VolumedSoundAction *)0x0) {
    VolumedSoundAction::VolumedSoundAction(this);
  }
  return this;
}


