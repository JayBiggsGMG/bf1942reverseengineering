/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::EffectNode,dice::meme::Node>::decreaseClassInstance
 * Entry: 008ba190
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::EffectNode, dice::meme::Node>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::EffectNode,dice::meme::Node>::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


