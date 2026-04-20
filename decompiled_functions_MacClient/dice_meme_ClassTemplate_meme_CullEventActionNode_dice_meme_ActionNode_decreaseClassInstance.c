/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullEventActionNode,dice::meme::ActionNode>::decreaseClassInstance
 * Entry: 008b7944
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullEventActionNode,
   dice::meme::ActionNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::CullEventActionNode,dice::meme::ActionNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


