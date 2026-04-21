/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CallFunctionAction,dice::meme::Action>::decreaseClassInstance
 * Entry: 008ac0b8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CallFunctionAction,
   dice::meme::Action>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::CallFunctionAction,dice::meme::Action>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


