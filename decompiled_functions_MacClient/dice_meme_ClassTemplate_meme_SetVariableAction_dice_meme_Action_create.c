/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableAction,dice::meme::Action>::create
 * Entry: 008aff9c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableAction, dice::meme::Action>::create() */

SetVariableAction *
dice::meme::ClassTemplate<dice::meme::SetVariableAction,dice::meme::Action>::create(void)

{
  SetVariableAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (SetVariableAction *)0x0) {
    SetVariableAction::SetVariableAction(this);
  }
  return this;
}


