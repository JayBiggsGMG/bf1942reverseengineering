/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExtendedNormalToFocusEffectNode,dice::meme::NormalToFocusEffectNode>::decreaseClassInstance
 * Entry: 008b97d8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExtendedNormalToFocusEffectNode,
   dice::meme::NormalToFocusEffectNode>::decreaseClassInstance() */

void dice::meme::
     ClassTemplate<dice::meme::ExtendedNormalToFocusEffectNode,dice::meme::NormalToFocusEffectNode>
     ::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


