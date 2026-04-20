/*
 * Program: Battlefield 1942
 * Function: dice::meme::ModifyVariableAction::~ModifyVariableAction
 * Entry: 008af5f8
 * Naming: semantic
 */


/* dice::meme::ModifyVariableAction::~ModifyVariableAction() */

void __thiscall dice::meme::ModifyVariableAction::~ModifyVariableAction(ModifyVariableAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


