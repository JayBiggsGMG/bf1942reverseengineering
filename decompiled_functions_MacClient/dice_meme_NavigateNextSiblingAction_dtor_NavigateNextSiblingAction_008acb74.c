/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateNextSiblingAction::~NavigateNextSiblingAction
 * Entry: 008acb74
 * Naming: semantic
 */


/* dice::meme::NavigateNextSiblingAction::~NavigateNextSiblingAction() */

void __thiscall
dice::meme::NavigateNextSiblingAction::~NavigateNextSiblingAction(NavigateNextSiblingAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


