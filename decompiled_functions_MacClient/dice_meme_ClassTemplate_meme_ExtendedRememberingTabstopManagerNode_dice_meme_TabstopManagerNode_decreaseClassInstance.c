/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExtendedRememberingTabstopManagerNode,dice::meme::TabstopManagerNode>::decreaseClassInstance
 * Entry: 008bbd50
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExtendedRememberingTabstopManagerNode,
   dice::meme::TabstopManagerNode>::decreaseClassInstance() */

void dice::meme::
     ClassTemplate<dice::meme::ExtendedRememberingTabstopManagerNode,dice::meme::TabstopManagerNode>
     ::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


