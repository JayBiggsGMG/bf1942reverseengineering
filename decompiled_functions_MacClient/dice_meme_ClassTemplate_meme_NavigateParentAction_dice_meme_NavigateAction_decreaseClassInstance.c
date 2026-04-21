/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateParentAction,dice::meme::NavigateAction>::decreaseClassInstance
 * Entry: 008ad868
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateParentAction,
   dice::meme::NavigateAction>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::NavigateParentAction,dice::meme::NavigateAction>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


