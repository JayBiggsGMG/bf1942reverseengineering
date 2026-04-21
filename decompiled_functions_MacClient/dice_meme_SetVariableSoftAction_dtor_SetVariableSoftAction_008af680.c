/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSoftAction::~SetVariableSoftAction
 * Entry: 008af680
 * Naming: semantic
 */


/* dice::meme::SetVariableSoftAction::~SetVariableSoftAction() */

void __thiscall
dice::meme::SetVariableSoftAction::~SetVariableSoftAction(SetVariableSoftAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


