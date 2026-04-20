/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableArrayAction,dice::meme::SetVariableAction>::create
 * Entry: 008af884
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableArrayAction,
   dice::meme::SetVariableAction>::create() */

SetVariableArrayAction *
dice::meme::ClassTemplate<dice::meme::SetVariableArrayAction,dice::meme::SetVariableAction>::create
          (void)

{
  SetVariableArrayAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (SetVariableArrayAction *)0x0) {
    SetVariableArrayAction::SetVariableArrayAction(this);
  }
  return this;
}


