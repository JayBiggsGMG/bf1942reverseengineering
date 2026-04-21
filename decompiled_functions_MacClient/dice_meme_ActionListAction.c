/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionListAction::ActionListAction
 * Entry: 00508378
 * Naming: semantic
 */


/* dice::meme::ActionListAction::ActionListAction() */

void __thiscall dice::meme::ActionListAction::ActionListAction(ActionListAction *this)

{
  RuntimeClass *pRVar1;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Object_00933460;
  *(undefined ***)this = &PTR__ActionListAction_0092e050;
  pRVar1 = (RuntimeClass *)Action::absoluteClass();
  ObjectList::ObjectList((ObjectList *)(this + 4),pRVar1);
  return;
}


