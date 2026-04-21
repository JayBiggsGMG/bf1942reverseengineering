/*
 * Program: Battlefield 1942
 * Function: dice::meme::LockPointerAction::~LockPointerAction
 * Entry: 008bd344
 * Naming: semantic
 */


/* dice::meme::LockPointerAction::~LockPointerAction() */

void __thiscall dice::meme::LockPointerAction::~LockPointerAction(LockPointerAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


