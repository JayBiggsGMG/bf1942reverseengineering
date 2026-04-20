/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::decreaseClassInstance
 * Entry: 008bfc38
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Object, dice::meme::RuntimeObject>::decreaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


