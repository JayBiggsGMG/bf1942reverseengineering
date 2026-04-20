/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>::decreaseClassInstance
 * Entry: 008b772c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,
   dice::meme::ActionNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


