/*
 * Program: Battlefield 1942
 * Function: dice::meme::SoundAction::~SoundAction
 * Entry: 008b0258
 * Naming: semantic
 */


/* dice::meme::SoundAction::~SoundAction() */

void __thiscall dice::meme::SoundAction::~SoundAction(SoundAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


