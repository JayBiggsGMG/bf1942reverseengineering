/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateViewNode,dice::meme::Node>::create
 * Entry: 008ba7b8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateViewNode, dice::meme::Node>::create() */

NavigateViewNode *
dice::meme::ClassTemplate<dice::meme::NavigateViewNode,dice::meme::Node>::create(void)

{
  NavigateViewNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (NavigateViewNode *)0x0) {
    NavigateViewNode::NavigateViewNode(this);
  }
  return this;
}


