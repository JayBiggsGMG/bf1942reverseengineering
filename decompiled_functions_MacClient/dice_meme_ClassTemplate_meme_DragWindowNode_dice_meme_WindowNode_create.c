/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode>::create
 * Entry: 008bcbc8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DragWindowNode, dice::meme::WindowNode>::create() */

DragWindowNode *
dice::meme::ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode>::create(void)

{
  DragWindowNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x30,in_r4);
  if (this != (DragWindowNode *)0x0) {
    DragWindowNode::DragWindowNode(this);
  }
  return this;
}


