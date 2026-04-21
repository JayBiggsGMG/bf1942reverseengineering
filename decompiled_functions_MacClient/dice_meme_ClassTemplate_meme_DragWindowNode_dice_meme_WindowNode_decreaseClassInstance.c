/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode>::decreaseClassInstance
 * Entry: 008bcc54
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DragWindowNode,
   dice::meme::WindowNode>::decreaseClassInstance() */

void dice::meme::ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode>::
     decreaseClassInstance(void)

{
  s_classInstanceCount = s_classInstanceCount + -1;
  return;
}


