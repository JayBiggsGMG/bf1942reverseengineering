/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfTransformNodeSize,dice::meme::TransformNode>::decreaseClassInstance
 * Entry: 008cfb80
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfTransformNodeSize,
   dice::meme::TransformNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::BfTransformNodeSize,dice::meme::TransformNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


