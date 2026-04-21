/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Data,dice::meme::Object>::decreaseClassInstance
 * Entry: 008b0b80
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Data, dice::meme::Object>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::Data,dice::meme::Object>::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


