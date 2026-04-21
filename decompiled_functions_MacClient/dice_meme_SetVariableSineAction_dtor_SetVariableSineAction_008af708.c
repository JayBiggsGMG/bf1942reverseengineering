/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSineAction::~SetVariableSineAction
 * Entry: 008af708
 * Naming: semantic
 */


/* dice::meme::SetVariableSineAction::~SetVariableSineAction() */

void __thiscall
dice::meme::SetVariableSineAction::~SetVariableSineAction(SetVariableSineAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


