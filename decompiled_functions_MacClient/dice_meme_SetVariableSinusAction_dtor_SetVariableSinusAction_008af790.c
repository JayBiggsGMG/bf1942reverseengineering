/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSinusAction::~SetVariableSinusAction
 * Entry: 008af790
 * Naming: semantic
 */


/* dice::meme::SetVariableSinusAction::~SetVariableSinusAction() */

void __thiscall
dice::meme::SetVariableSinusAction::~SetVariableSinusAction(SetVariableSinusAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


