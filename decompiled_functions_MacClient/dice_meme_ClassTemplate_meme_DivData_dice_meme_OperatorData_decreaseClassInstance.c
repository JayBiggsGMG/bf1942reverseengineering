/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DivData,dice::meme::OperatorData>::decreaseClassInstance
 * Entry: 008b3874
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DivData, dice::meme::OperatorData>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::DivData,dice::meme::OperatorData>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


