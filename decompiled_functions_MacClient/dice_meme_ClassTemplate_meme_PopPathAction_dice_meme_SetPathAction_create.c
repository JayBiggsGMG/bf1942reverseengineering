/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction>::create
 * Entry: 008aec10
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PopPathAction, dice::meme::SetPathAction>::create() */

SetPathAction *
dice::meme::ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction>::create(void)

{
  SetPathAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (SetPathAction *)0x0) {
    SetPathAction::SetPathAction(this,(PathNode *)0x0,(NameNode *)0x0);
    *(undefined ***)this = &PTR__PopPathAction_0092e5f0;
  }
  return this;
}


