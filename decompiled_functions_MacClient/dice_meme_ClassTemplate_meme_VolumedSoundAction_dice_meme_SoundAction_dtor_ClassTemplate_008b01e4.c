/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction>::~ClassTemplate
 * Entry: 008b01e4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,
   dice::meme::SoundAction>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction>::~ClassTemplate
          (ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


