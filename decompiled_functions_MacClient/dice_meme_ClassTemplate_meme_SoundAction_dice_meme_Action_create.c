/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SoundAction,dice::meme::Action>::create
 * Entry: 008b0458
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SoundAction, dice::meme::Action>::create() */

SoundAction * dice::meme::ClassTemplate<dice::meme::SoundAction,dice::meme::Action>::create(void)

{
  SoundAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (SoundAction *)0x0) {
    SoundAction::SoundAction(this);
  }
  return this;
}


