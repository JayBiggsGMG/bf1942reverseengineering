/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::increaseClassInstance
 * Entry: 008bf068
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ClassIStream,
   dice::meme::ProxyIStream>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::
     increaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


