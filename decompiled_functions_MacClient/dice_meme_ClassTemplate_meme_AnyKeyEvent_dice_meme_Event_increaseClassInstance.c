/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::AnyKeyEvent,dice::meme::Event>::increaseClassInstance
 * Entry: 008c06b4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::AnyKeyEvent, dice::meme::Event>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::AnyKeyEvent,dice::meme::Event>::increaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


