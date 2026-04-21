/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Pointer,dice::meme::Object>::increaseClassInstance
 * Entry: 008bdad0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Pointer, dice::meme::Object>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::Pointer,dice::meme::Object>::increaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


