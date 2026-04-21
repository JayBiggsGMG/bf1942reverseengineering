/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetTabstopAction::~SetTabstopAction
 * Entry: 008aed4c
 * Naming: semantic
 */


/* dice::meme::SetTabstopAction::~SetTabstopAction() */

void __thiscall dice::meme::SetTabstopAction::~SetTabstopAction(SetTabstopAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


