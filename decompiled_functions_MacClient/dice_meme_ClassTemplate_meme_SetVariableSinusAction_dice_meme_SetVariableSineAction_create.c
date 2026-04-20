/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableSinusAction,dice::meme::SetVariableSineAction>::create
 * Entry: 008b0088
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableSinusAction,
   dice::meme::SetVariableSineAction>::create() */

SetVariableSineAction *
dice::meme::ClassTemplate<dice::meme::SetVariableSinusAction,dice::meme::SetVariableSineAction>::
create(void)

{
  SetVariableSineAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (SetVariableSineAction *)0x0) {
    SetVariableSineAction::SetVariableSineAction(this);
    *(undefined ***)this = &PTR__SetVariableSinusAction_0092e7a0;
  }
  return this;
}


