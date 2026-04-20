/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect>::decreaseClassInstance
 * Entry: 008b5fcc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SinMoveEffect,
   dice::meme::MoveEffect>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


