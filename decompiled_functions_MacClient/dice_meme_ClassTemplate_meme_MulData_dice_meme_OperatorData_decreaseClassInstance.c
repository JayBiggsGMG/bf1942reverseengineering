/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::MulData,dice::meme::OperatorData>::decreaseClassInstance
 * Entry: 008b39a4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::MulData, dice::meme::OperatorData>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::MulData,dice::meme::OperatorData>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


