/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetPathAction,dice::meme::Action>::create
 * Entry: 008ae920
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetPathAction, dice::meme::Action>::create() */

SetPathAction *
dice::meme::ClassTemplate<dice::meme::SetPathAction,dice::meme::Action>::create(void)

{
  SetPathAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (SetPathAction *)0x0) {
    SetPathAction::SetPathAction(this,(PathNode *)0x0,(NameNode *)0x0);
  }
  return this;
}


