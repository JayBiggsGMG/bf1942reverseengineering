/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction>::decreaseClassInstance
 * Entry: 008ae7d0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PopPathAction,
   dice::meme::SetPathAction>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


