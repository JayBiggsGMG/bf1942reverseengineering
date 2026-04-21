/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableArrayAction::~SetVariableArrayAction
 * Entry: 008af818
 * Naming: semantic
 */


/* dice::meme::SetVariableArrayAction::~SetVariableArrayAction() */

void __thiscall
dice::meme::SetVariableArrayAction::~SetVariableArrayAction(SetVariableArrayAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


