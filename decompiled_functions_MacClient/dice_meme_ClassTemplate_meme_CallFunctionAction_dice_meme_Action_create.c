/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CallFunctionAction,dice::meme::Action>::create
 * Entry: 008ac02c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CallFunctionAction, dice::meme::Action>::create() */

CallFunctionAction *
dice::meme::ClassTemplate<dice::meme::CallFunctionAction,dice::meme::Action>::create(void)

{
  CallFunctionAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (CallFunctionAction *)0x0) {
    CallFunctionAction::CallFunctionAction(this);
  }
  return this;
}


