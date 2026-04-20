/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetFocusAction::~SetFocusAction
 * Entry: 008ae29c
 * Naming: semantic
 */


/* dice::meme::SetFocusAction::~SetFocusAction() */

void __thiscall dice::meme::SetFocusAction::~SetFocusAction(SetFocusAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


