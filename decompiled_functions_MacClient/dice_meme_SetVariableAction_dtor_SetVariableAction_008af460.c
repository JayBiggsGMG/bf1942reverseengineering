/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableAction::~SetVariableAction
 * Entry: 008af460
 * Naming: semantic
 */


/* dice::meme::SetVariableAction::~SetVariableAction() */

void __thiscall dice::meme::SetVariableAction::~SetVariableAction(SetVariableAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


