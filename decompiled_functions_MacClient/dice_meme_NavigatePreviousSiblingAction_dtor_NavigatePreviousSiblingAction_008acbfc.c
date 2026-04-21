/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigatePreviousSiblingAction::~NavigatePreviousSiblingAction
 * Entry: 008acbfc
 * Naming: semantic
 */


/* dice::meme::NavigatePreviousSiblingAction::~NavigatePreviousSiblingAction() */

void __thiscall
dice::meme::NavigatePreviousSiblingAction::~NavigatePreviousSiblingAction
          (NavigatePreviousSiblingAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


