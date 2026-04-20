/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>::decreaseClassInstance
 * Entry: 008b7620
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,
   dice::meme::CullEventActionNode>::decreaseClassInstance() */

void dice::meme::
     ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


