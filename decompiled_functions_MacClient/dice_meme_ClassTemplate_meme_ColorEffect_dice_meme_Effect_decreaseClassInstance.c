/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ColorEffect,dice::meme::Effect>::decreaseClassInstance
 * Entry: 008b59ac
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ColorEffect, dice::meme::Effect>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::ColorEffect,dice::meme::Effect>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


