/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::FocusToPressedEffectNode,dice::meme::EffectNode>::decreaseClassInstance
 * Entry: 008b96c8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::FocusToPressedEffectNode,
   dice::meme::EffectNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::FocusToPressedEffectNode,dice::meme::EffectNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


