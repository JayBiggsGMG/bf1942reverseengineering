/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode>::decreaseClassInstance
 * Entry: 008c94dc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,
   dice::meme::BfButtonNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


