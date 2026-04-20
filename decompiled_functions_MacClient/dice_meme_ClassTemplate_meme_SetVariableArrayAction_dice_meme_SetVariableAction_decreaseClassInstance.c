/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableArrayAction,dice::meme::SetVariableAction>::decreaseClassInstance
 * Entry: 008af910
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableArrayAction,
   dice::meme::SetVariableAction>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::SetVariableArrayAction,dice::meme::SetVariableAction>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


