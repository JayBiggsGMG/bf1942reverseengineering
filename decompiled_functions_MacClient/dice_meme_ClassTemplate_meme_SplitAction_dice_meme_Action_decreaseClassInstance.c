/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SplitAction,dice::meme::Action>::decreaseClassInstance
 * Entry: 008b0714
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SplitAction, dice::meme::Action>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::SplitAction,dice::meme::Action>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


