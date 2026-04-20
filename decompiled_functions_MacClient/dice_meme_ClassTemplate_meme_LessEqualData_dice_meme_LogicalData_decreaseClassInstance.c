/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LessEqualData,dice::meme::LogicalData>::decreaseClassInstance
 * Entry: 008b2e60
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LessEqualData,
   dice::meme::LogicalData>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::LessEqualData,dice::meme::LogicalData>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


