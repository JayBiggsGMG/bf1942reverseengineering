/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateRunAndChildAction::~NavigateRunAndChildAction
 * Entry: 008ace1c
 * Naming: semantic
 */


/* dice::meme::NavigateRunAndChildAction::~NavigateRunAndChildAction() */

void __thiscall
dice::meme::NavigateRunAndChildAction::~NavigateRunAndChildAction(NavigateRunAndChildAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


