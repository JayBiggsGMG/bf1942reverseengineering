/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode>::decreaseClassInstance
 * Entry: 008cfc8c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfTransformNode,
   dice::meme::TransformNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::BfTransformNode,dice::meme::TransformNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


