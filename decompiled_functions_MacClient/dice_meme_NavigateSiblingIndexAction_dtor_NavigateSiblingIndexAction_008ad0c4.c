/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateSiblingIndexAction::~NavigateSiblingIndexAction
 * Entry: 008ad0c4
 * Naming: semantic
 */


/* dice::meme::NavigateSiblingIndexAction::~NavigateSiblingIndexAction() */

void __thiscall
dice::meme::NavigateSiblingIndexAction::~NavigateSiblingIndexAction
          (NavigateSiblingIndexAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


