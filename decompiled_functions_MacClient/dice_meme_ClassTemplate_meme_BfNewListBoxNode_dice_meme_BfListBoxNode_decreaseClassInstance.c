/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode>::decreaseClassInstance
 * Entry: 008cc278
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,
   dice::meme::BfListBoxNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


