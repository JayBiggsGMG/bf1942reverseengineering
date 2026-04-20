/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetTabstopAction,dice::meme::Action>::decreaseClassInstance
 * Entry: 008aee5c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetTabstopAction,
   dice::meme::Action>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::SetTabstopAction,dice::meme::Action>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


