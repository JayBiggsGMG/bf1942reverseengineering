/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode>::decreaseClassInstance
 * Entry: 008b9e38
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,
   dice::meme::EffectNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::TransitionalEffectNode,dice::meme::EffectNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


