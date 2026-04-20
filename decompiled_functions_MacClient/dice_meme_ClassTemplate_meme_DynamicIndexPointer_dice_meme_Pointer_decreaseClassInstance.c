/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer>::decreaseClassInstance
 * Entry: 008bd810
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer,
   dice::meme::Pointer>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::DynamicIndexPointer,dice::meme::Pointer>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


