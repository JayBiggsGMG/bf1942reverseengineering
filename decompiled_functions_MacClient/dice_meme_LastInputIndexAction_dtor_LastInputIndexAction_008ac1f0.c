/*
 * Program: Battlefield 1942
 * Function: dice::meme::LastInputIndexAction::~LastInputIndexAction
 * Entry: 008ac1f0
 * Naming: semantic
 */


/* dice::meme::LastInputIndexAction::~LastInputIndexAction() */

void __thiscall dice::meme::LastInputIndexAction::~LastInputIndexAction(LastInputIndexAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


