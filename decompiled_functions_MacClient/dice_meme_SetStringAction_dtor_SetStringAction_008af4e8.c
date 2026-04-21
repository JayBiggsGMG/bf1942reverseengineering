/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetStringAction::~SetStringAction
 * Entry: 008af4e8
 * Naming: semantic
 */


/* dice::meme::SetStringAction::~SetStringAction() */

void __thiscall dice::meme::SetStringAction::~SetStringAction(SetStringAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


