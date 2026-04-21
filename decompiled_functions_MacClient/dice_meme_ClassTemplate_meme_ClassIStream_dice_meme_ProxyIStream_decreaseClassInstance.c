/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::decreaseClassInstance
 * Entry: 008bf098
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ClassIStream,
   dice::meme::ProxyIStream>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


