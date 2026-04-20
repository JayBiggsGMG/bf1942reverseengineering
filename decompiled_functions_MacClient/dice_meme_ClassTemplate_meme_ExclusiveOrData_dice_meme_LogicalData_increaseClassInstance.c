/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExclusiveOrData,dice::meme::LogicalData>::increaseClassInstance
 * Entry: 008b2940
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExclusiveOrData,
   dice::meme::LogicalData>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ExclusiveOrData,dice::meme::LogicalData>::
     increaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


