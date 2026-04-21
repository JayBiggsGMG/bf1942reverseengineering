/*
 * Program: Battlefield 1942
 * Function: dice::meme::Action::~Action
 * Entry: 008ab8bc
 * Naming: semantic
 */


/* dice::meme::Action::~Action() */

void __thiscall dice::meme::Action::~Action(Action *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


