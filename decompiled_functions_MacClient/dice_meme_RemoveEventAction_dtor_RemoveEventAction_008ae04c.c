/*
 * Program: Battlefield 1942
 * Function: dice::meme::RemoveEventAction::~RemoveEventAction
 * Entry: 008ae04c
 * Naming: semantic
 */


/* dice::meme::RemoveEventAction::~RemoveEventAction() */

void __thiscall dice::meme::RemoveEventAction::~RemoveEventAction(RemoveEventAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


