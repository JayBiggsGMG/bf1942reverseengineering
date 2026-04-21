/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>::decreaseClassInstance
 * Entry: 008d02a0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,
   dice::meme::BfVariableTimeoutActionNode>::decreaseClassInstance() */

void dice::meme::
     ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>
     ::decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


