/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::AlphaFadeEffect,dice::meme::Effect>::decreaseClassInstance
 * Entry: 008b574c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::AlphaFadeEffect,
   dice::meme::Effect>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::AlphaFadeEffect,dice::meme::Effect>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


