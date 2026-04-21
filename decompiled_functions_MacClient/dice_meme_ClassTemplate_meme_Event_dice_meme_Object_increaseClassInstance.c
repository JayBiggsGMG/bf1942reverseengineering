/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Event,dice::meme::Object>::increaseClassInstance
 * Entry: 008c0e24
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Event, dice::meme::Object>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::Event,dice::meme::Object>::increaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


