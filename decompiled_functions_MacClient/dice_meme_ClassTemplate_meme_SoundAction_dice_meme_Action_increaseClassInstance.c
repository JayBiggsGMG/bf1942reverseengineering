/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SoundAction,dice::meme::Action>::increaseClassInstance
 * Entry: 008b04b4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SoundAction, dice::meme::Action>::increaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::SoundAction,dice::meme::Action>::increaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


