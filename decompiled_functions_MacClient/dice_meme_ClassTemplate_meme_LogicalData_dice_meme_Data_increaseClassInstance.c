/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LogicalData,dice::meme::Data>::increaseClassInstance
 * Entry: 008b31e4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LogicalData, dice::meme::Data>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::LogicalData,dice::meme::Data>::increaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


