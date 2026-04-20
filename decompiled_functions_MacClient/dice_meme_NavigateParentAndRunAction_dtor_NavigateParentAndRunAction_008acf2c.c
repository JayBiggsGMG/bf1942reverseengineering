/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateParentAndRunAction::~NavigateParentAndRunAction
 * Entry: 008acf2c
 * Naming: semantic
 */


/* dice::meme::NavigateParentAndRunAction::~NavigateParentAndRunAction() */

void __thiscall
dice::meme::NavigateParentAndRunAction::~NavigateParentAndRunAction
          (NavigateParentAndRunAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


