/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode>::decreaseClassInstance
 * Entry: 008bacc0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::StackPathNode,
   dice::meme::PathNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


