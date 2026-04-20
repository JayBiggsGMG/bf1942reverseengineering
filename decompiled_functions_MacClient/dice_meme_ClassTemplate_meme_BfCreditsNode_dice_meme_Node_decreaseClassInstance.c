/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfCreditsNode,dice::meme::Node>::decreaseClassInstance
 * Entry: 008ca2b4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfCreditsNode, dice::meme::Node>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::BfCreditsNode,dice::meme::Node>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


