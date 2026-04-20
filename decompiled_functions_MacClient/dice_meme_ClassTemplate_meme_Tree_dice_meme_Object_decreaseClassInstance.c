/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Tree,dice::meme::Object>::decreaseClassInstance
 * Entry: 008c0484
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Tree, dice::meme::Object>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::Tree,dice::meme::Object>::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


