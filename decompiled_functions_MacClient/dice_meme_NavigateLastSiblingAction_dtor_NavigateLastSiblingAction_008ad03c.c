/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateLastSiblingAction::~NavigateLastSiblingAction
 * Entry: 008ad03c
 * Naming: semantic
 */


/* dice::meme::NavigateLastSiblingAction::~NavigateLastSiblingAction() */

void __thiscall
dice::meme::NavigateLastSiblingAction::~NavigateLastSiblingAction(NavigateLastSiblingAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


