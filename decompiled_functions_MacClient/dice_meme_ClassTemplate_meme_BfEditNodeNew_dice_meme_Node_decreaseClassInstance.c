/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfEditNodeNew,dice::meme::Node>::decreaseClassInstance
 * Entry: 008cae04
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfEditNodeNew, dice::meme::Node>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::BfEditNodeNew,dice::meme::Node>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


