/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LastInputIndexAction,dice::meme::Action>::decreaseClassInstance
 * Entry: 008ac300
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LastInputIndexAction,
   dice::meme::Action>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::LastInputIndexAction,dice::meme::Action>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


