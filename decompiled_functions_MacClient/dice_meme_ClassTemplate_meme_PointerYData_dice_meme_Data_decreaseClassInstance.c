/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PointerYData,dice::meme::Data>::decreaseClassInstance
 * Entry: 008b3f68
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PointerYData, dice::meme::Data>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::PointerYData,dice::meme::Data>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


