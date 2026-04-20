/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Action,dice::meme::Object>::increaseClassInstance
 * Entry: 008ab948
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Action, dice::meme::Object>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::Action,dice::meme::Object>::increaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


