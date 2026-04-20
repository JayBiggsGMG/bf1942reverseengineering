/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateParentAction::~NavigateParentAction
 * Entry: 008acc84
 * Naming: semantic
 */


/* dice::meme::NavigateParentAction::~NavigateParentAction() */

void __thiscall dice::meme::NavigateParentAction::~NavigateParentAction(NavigateParentAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


