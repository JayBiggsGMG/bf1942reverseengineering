/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ModifyVariableAction,dice::meme::Action>::create
 * Entry: 008afc78
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ModifyVariableAction, dice::meme::Action>::create() */

ModifyVariableAction *
dice::meme::ClassTemplate<dice::meme::ModifyVariableAction,dice::meme::Action>::create(void)

{
  ModifyVariableAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (ModifyVariableAction *)0x0) {
    ModifyVariableAction::ModifyVariableAction(this);
  }
  return this;
}


