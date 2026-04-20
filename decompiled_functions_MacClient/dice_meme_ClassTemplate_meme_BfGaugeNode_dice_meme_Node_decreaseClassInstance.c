/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfGaugeNode,dice::meme::Node>::decreaseClassInstance
 * Entry: 008cb9a8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfGaugeNode, dice::meme::Node>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::BfGaugeNode,dice::meme::Node>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


