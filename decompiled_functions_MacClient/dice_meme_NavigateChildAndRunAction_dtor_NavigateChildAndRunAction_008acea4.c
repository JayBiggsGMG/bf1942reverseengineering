/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateChildAndRunAction::~NavigateChildAndRunAction
 * Entry: 008acea4
 * Naming: semantic
 */


/* dice::meme::NavigateChildAndRunAction::~NavigateChildAndRunAction() */

void __thiscall
dice::meme::NavigateChildAndRunAction::~NavigateChildAndRunAction(NavigateChildAndRunAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


