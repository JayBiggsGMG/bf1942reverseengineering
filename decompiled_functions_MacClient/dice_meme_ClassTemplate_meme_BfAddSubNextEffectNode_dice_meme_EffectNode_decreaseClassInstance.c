/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfAddSubNextEffectNode,dice::meme::EffectNode>::decreaseClassInstance
 * Entry: 008cb420
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfAddSubNextEffectNode,
   dice::meme::EffectNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::BfAddSubNextEffectNode,dice::meme::EffectNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


