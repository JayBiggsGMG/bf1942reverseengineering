/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableSoftAction,dice::meme::SetVariableAction>::create
 * Entry: 008afb6c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableSoftAction,
   dice::meme::SetVariableAction>::create() */

SetVariableSoftAction *
dice::meme::ClassTemplate<dice::meme::SetVariableSoftAction,dice::meme::SetVariableAction>::create
          (void)

{
  SetVariableSoftAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (SetVariableSoftAction *)0x0) {
    SetVariableSoftAction::SetVariableSoftAction(this);
  }
  return this;
}


