/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExtendedFocusToPressedEffectNode,dice::meme::FocusToPressedEffectNode>::decreaseClassInstance
 * Entry: 008b95b8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExtendedFocusToPressedEffectNode,
   dice::meme::FocusToPressedEffectNode>::decreaseClassInstance() */

void dice::meme::
     ClassTemplate<dice::meme::ExtendedFocusToPressedEffectNode,dice::meme::FocusToPressedEffectNode>
     ::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


