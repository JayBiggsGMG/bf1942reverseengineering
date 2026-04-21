/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::increaseClassInstance
 * Entry: 008bfc08
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Object, dice::meme::RuntimeObject>::increaseClassInstance()
    */

void dice::meme::ClassTemplate<dice::meme::Object,dice::meme::RuntimeObject>::increaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


