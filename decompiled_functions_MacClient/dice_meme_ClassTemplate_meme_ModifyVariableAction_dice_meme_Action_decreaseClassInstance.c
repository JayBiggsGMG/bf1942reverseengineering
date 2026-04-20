/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ModifyVariableAction,dice::meme::Action>::decreaseClassInstance
 * Entry: 008afd04
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ModifyVariableAction,
   dice::meme::Action>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ModifyVariableAction,dice::meme::Action>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


