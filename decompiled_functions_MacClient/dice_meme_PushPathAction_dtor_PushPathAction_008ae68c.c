/*
 * Program: Battlefield 1942
 * Function: dice::meme::PushPathAction::~PushPathAction
 * Entry: 008ae68c
 * Naming: semantic
 */


/* dice::meme::PushPathAction::~PushPathAction() */

void __thiscall dice::meme::PushPathAction::~PushPathAction(PushPathAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


