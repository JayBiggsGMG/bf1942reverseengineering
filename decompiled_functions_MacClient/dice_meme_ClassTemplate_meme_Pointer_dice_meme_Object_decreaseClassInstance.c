/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Pointer,dice::meme::Object>::decreaseClassInstance
 * Entry: 008bdb00
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Pointer, dice::meme::Object>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::Pointer,dice::meme::Object>::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


