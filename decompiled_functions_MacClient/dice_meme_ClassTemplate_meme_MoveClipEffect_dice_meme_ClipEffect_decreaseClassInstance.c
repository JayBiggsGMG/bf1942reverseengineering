/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect>::decreaseClassInstance
 * Entry: 008b4db4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::MoveClipEffect,
   dice::meme::ClipEffect>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


