/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionListAction::~ActionListAction
 * Entry: 008aba60
 * Naming: semantic
 */


/* dice::meme::ActionListAction::~ActionListAction() */

void __thiscall dice::meme::ActionListAction::~ActionListAction(ActionListAction *this)

{
  *(undefined ***)this = &PTR__ActionListAction_0092e050;
  ObjectList::~ObjectList((ObjectList *)(this + 4));
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  return;
}


