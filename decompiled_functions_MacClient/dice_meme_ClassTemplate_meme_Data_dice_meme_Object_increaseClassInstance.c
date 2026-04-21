/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Data,dice::meme::Object>::increaseClassInstance
 * Entry: 008b0b50
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Data, dice::meme::Object>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::Data,dice::meme::Object>::increaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


