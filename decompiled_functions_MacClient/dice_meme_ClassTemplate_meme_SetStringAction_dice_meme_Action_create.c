/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetStringAction,dice::meme::Action>::create
 * Entry: 008afe90
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetStringAction, dice::meme::Action>::create() */

SetStringAction *
dice::meme::ClassTemplate<dice::meme::SetStringAction,dice::meme::Action>::create(void)

{
  SetStringAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (SetStringAction *)0x0) {
    SetStringAction::SetStringAction(this);
  }
  return this;
}


