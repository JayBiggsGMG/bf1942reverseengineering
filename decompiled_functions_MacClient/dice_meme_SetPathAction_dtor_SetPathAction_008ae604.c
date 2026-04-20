/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetPathAction::~SetPathAction
 * Entry: 008ae604
 * Naming: semantic
 */


/* dice::meme::SetPathAction::~SetPathAction() */

void __thiscall dice::meme::SetPathAction::~SetPathAction(SetPathAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


