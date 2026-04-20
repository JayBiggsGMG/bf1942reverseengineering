/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NodeListNode,dice::meme::Node>::decreaseClassInstance
 * Entry: 0087b3a0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NodeListNode, dice::meme::Node>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::NodeListNode,dice::meme::Node>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


