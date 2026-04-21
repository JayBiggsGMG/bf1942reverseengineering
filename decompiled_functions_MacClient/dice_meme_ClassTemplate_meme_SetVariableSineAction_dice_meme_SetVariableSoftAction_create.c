/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableSineAction,dice::meme::SetVariableSoftAction>::create
 * Entry: 008afa60
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableSineAction,
   dice::meme::SetVariableSoftAction>::create() */

SetVariableSineAction *
dice::meme::ClassTemplate<dice::meme::SetVariableSineAction,dice::meme::SetVariableSoftAction>::
create(void)

{
  SetVariableSineAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (SetVariableSineAction *)0x0) {
    SetVariableSineAction::SetVariableSineAction(this);
  }
  return this;
}


