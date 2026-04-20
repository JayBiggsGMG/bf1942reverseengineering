/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TypeEvent,dice::meme::Event>::decreaseClassInstance
 * Entry: 008c10b4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TypeEvent, dice::meme::Event>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::TypeEvent,dice::meme::Event>::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


