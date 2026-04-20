/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitAction::~SplitAction
 * Entry: 008b061c
 * Naming: semantic
 */


/* dice::meme::SplitAction::~SplitAction() */

void __thiscall dice::meme::SplitAction::~SplitAction(SplitAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


