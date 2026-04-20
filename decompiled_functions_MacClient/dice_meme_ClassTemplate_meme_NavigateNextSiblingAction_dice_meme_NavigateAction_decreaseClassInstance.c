/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateNextSiblingAction,dice::meme::NavigateAction>::decreaseClassInstance
 * Entry: 008ada08
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateNextSiblingAction,
   dice::meme::NavigateAction>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::NavigateNextSiblingAction,dice::meme::NavigateAction>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


