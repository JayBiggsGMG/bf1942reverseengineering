/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::OStream,dice::meme::Stream>::decreaseClassInstance
 * Entry: 008bf43c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::OStream, dice::meme::Stream>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::OStream,dice::meme::Stream>::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


