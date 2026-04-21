/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::OrData,dice::meme::LogicalData>::decreaseClassInstance
 * Entry: 008b2be8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::OrData, dice::meme::LogicalData>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::OrData,dice::meme::LogicalData>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


