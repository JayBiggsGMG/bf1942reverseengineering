/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionListAction::~ActionListAction
 * Entry: 008abb3c
 * Naming: semantic
 */


/* dice::meme::ActionListAction::~ActionListAction() */

void __thiscall dice::meme::ActionListAction::~ActionListAction(ActionListAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__ActionListAction_0092e050;
  ObjectList::~ObjectList((ObjectList *)(this + 4));
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


