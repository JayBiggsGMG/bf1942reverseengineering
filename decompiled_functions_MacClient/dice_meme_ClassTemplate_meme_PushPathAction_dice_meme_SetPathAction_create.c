/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PushPathAction,dice::meme::SetPathAction>::create
 * Entry: 008aebac
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PushPathAction, dice::meme::SetPathAction>::create() */

SetPathAction *
dice::meme::ClassTemplate<dice::meme::PushPathAction,dice::meme::SetPathAction>::create(void)

{
  SetPathAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (SetPathAction *)0x0) {
    SetPathAction::SetPathAction(this,(PathNode *)0x0,(NameNode *)0x0);
    *(undefined ***)this = &PTR__PushPathAction_0092e640;
  }
  return this;
}


