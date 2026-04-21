/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::EqualData,dice::meme::LogicalData>::decreaseClassInstance
 * Entry: 008b30d8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::EqualData,
   dice::meme::LogicalData>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::EqualData,dice::meme::LogicalData>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


