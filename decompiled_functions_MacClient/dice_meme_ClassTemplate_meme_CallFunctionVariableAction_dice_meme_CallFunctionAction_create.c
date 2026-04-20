/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CallFunctionVariableAction,dice::meme::CallFunctionAction>::create
 * Entry: 008abf20
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CallFunctionVariableAction,
   dice::meme::CallFunctionAction>::create() */

CallFunctionVariableAction *
dice::meme::ClassTemplate<dice::meme::CallFunctionVariableAction,dice::meme::CallFunctionAction>::
create(void)

{
  CallFunctionVariableAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (CallFunctionVariableAction *)0x0) {
    CallFunctionVariableAction::CallFunctionVariableAction(this);
  }
  return this;
}


