/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IndexDataData,dice::meme::Data>::decreaseClassInstance
 * Entry: 008b13b8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IndexDataData, dice::meme::Data>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::IndexDataData,dice::meme::Data>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


