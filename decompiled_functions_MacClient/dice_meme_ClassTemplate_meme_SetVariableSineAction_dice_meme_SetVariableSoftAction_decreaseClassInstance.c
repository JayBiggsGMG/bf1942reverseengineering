/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SetVariableSineAction,dice::meme::SetVariableSoftAction>::decreaseClassInstance
 * Entry: 008afaec
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SetVariableSineAction,
   dice::meme::SetVariableSoftAction>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::SetVariableSineAction,dice::meme::SetVariableSoftAction>
     ::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


