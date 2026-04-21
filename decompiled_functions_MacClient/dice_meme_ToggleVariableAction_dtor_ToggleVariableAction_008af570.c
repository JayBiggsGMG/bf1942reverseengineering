/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleVariableAction::~ToggleVariableAction
 * Entry: 008af570
 * Naming: semantic
 */


/* dice::meme::ToggleVariableAction::~ToggleVariableAction() */

void __thiscall dice::meme::ToggleVariableAction::~ToggleVariableAction(ToggleVariableAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


