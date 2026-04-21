/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ActionNode,dice::meme::Node>::decreaseClassInstance
 * Entry: 008b7ddc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ActionNode, dice::meme::Node>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ActionNode,dice::meme::Node>::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


