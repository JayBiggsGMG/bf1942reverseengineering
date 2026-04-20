/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateFirstSiblingAction::~NavigateFirstSiblingAction
 * Entry: 008acfb4
 * Naming: semantic
 */


/* dice::meme::NavigateFirstSiblingAction::~NavigateFirstSiblingAction() */

void __thiscall
dice::meme::NavigateFirstSiblingAction::~NavigateFirstSiblingAction
          (NavigateFirstSiblingAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


