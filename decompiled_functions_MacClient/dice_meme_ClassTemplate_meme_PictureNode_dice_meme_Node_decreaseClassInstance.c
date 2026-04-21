/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PictureNode,dice::meme::Node>::decreaseClassInstance
 * Entry: 008bb000
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PictureNode, dice::meme::Node>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::PictureNode,dice::meme::Node>::decreaseClassInstance
               (void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


