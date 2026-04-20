/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ActionFunction,dice::meme::Function>::decreaseClassInstance
 * Entry: 008b6a48
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ActionFunction,
   dice::meme::Function>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ActionFunction,dice::meme::Function>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


