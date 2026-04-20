/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DataListData,dice::meme::Data>::increaseClassInstance
 * Entry: 008b1498
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DataListData, dice::meme::Data>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::DataListData,dice::meme::Data>::increaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


