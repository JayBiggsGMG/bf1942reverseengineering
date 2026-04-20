/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NormalToFocusEffectNode,dice::meme::EffectNode>::decreaseClassInstance
 * Entry: 008b9b08
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NormalToFocusEffectNode,
   dice::meme::EffectNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::NormalToFocusEffectNode,dice::meme::EffectNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


