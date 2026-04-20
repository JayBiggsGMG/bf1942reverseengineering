/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::WindowNode,dice::meme::TransformNode>::create
 * Entry: 008bcd84
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::WindowNode, dice::meme::TransformNode>::create() */

TransformNode *
dice::meme::ClassTemplate<dice::meme::WindowNode,dice::meme::TransformNode>::create(void)

{
  TransformNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (TransformNode *)0x0) {
    TransformNode::TransformNode(this);
    *(undefined ***)this = &PTR__WindowNode_009323e0;
  }
  return this;
}


