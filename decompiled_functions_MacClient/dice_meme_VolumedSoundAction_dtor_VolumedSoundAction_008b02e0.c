/*
 * Program: Battlefield 1942
 * Function: dice::meme::VolumedSoundAction::~VolumedSoundAction
 * Entry: 008b02e0
 * Naming: semantic
 */


/* dice::meme::VolumedSoundAction::~VolumedSoundAction() */

void __thiscall dice::meme::VolumedSoundAction::~VolumedSoundAction(VolumedSoundAction *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Action_0092e000;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


