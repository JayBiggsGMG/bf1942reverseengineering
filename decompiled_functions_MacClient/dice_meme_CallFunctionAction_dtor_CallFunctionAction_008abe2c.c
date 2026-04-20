/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionAction::~CallFunctionAction
 * Entry: 008abe2c
 * Naming: semantic
 */


/* dice::meme::CallFunctionAction::~CallFunctionAction() */

void __thiscall dice::meme::CallFunctionAction::~CallFunctionAction(CallFunctionAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


