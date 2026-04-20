/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ToggleVariableAction,dice::meme::Action>::create
 * Entry: 008afd84
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ToggleVariableAction, dice::meme::Action>::create() */

ToggleVariableAction *
dice::meme::ClassTemplate<dice::meme::ToggleVariableAction,dice::meme::Action>::create(void)

{
  ToggleVariableAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (ToggleVariableAction *)0x0) {
    ToggleVariableAction::ToggleVariableAction(this);
  }
  return this;
}


