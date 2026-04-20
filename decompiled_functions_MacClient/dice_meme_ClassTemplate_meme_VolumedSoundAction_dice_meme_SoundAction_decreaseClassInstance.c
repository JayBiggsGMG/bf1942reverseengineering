/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction>::decreaseClassInstance
 * Entry: 008b03d8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,
   dice::meme::SoundAction>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::VolumedSoundAction,dice::meme::SoundAction>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


