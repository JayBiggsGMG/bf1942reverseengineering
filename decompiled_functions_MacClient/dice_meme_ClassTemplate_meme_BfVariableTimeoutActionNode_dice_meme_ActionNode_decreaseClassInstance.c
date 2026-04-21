/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode,dice::meme::ActionNode>::decreaseClassInstance
 * Entry: 008d03e4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode,
   dice::meme::ActionNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode,dice::meme::ActionNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


