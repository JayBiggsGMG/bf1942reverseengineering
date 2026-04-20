/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IndexCountData,dice::meme::Data>::decreaseClassInstance
 * Entry: 008b12a8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IndexCountData, dice::meme::Data>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::IndexCountData,dice::meme::Data>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


