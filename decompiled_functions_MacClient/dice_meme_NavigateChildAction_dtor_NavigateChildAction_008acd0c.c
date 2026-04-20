/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateChildAction::~NavigateChildAction
 * Entry: 008acd0c
 * Naming: semantic
 */


/* dice::meme::NavigateChildAction::~NavigateChildAction() */

void __thiscall dice::meme::NavigateChildAction::~NavigateChildAction(NavigateChildAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


