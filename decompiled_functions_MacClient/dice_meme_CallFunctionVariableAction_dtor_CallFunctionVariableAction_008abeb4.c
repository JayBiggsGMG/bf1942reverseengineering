/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionVariableAction::~CallFunctionVariableAction
 * Entry: 008abeb4
 * Naming: semantic
 */


/* dice::meme::CallFunctionVariableAction::~CallFunctionVariableAction() */

void __thiscall
dice::meme::CallFunctionVariableAction::~CallFunctionVariableAction
          (CallFunctionVariableAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


