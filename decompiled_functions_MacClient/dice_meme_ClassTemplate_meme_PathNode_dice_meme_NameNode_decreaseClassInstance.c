/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PathNode,dice::meme::NameNode>::decreaseClassInstance
 * Entry: 008badcc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PathNode, dice::meme::NameNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::PathNode,dice::meme::NameNode>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


