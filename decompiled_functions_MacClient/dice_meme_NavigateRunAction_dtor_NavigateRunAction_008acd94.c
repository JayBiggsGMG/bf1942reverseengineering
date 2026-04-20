/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateRunAction::~NavigateRunAction
 * Entry: 008acd94
 * Naming: semantic
 */


/* dice::meme::NavigateRunAction::~NavigateRunAction() */

void __thiscall dice::meme::NavigateRunAction::~NavigateRunAction(NavigateRunAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


