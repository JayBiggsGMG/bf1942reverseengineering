/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ToggleVariableAction,dice::meme::Action>::increaseClassInstance
 * Entry: 008afde0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ToggleVariableAction,
   dice::meme::Action>::increaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::ToggleVariableAction,dice::meme::Action>::
     increaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + 1;
  return;
}


