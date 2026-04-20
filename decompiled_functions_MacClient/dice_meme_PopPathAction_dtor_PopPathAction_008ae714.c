/*
 * Program: Battlefield 1942
 * Function: dice::meme::PopPathAction::~PopPathAction
 * Entry: 008ae714
 * Naming: semantic
 */


/* dice::meme::PopPathAction::~PopPathAction() */

void __thiscall dice::meme::PopPathAction::~PopPathAction(PopPathAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


