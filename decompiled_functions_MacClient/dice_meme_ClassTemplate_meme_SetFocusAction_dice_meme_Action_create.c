/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetFocusAction,dice::meme::Action>::create
 * Entry: 008ae308
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetFocusAction, dice::meme::Action>::create() */

SetFocusAction *
dice::meme::ClassTemplate<dice::meme::SetFocusAction,dice::meme::Action>::create(void)

{
  SetFocusAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (SetFocusAction *)0x0) {
    SetFocusAction::SetFocusAction(this);
  }
  return this;
}


