/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableSoftAction,dice::meme::SetVariableAction>::decreaseClassInstance
 * Entry: 008afbf8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableSoftAction,
   dice::meme::SetVariableAction>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::SetVariableSoftAction,dice::meme::SetVariableAction>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


