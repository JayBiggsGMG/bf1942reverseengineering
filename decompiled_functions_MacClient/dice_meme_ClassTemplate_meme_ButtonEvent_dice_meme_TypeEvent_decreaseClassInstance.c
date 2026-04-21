/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ButtonEvent,dice::meme::TypeEvent>::decreaseClassInstance
 * Entry: 008c0c0c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ButtonEvent,
   dice::meme::TypeEvent>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ButtonEvent,dice::meme::TypeEvent>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


