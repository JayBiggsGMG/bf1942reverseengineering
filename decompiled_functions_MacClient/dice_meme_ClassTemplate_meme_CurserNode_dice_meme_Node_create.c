/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CurserNode,dice::meme::Node>::create
 * Entry: 0087b090
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CurserNode, dice::meme::Node>::create() */

CurserNode * dice::meme::ClassTemplate<dice::meme::CurserNode,dice::meme::Node>::create(void)

{
  CurserNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (CurserNode *)0x0) {
    CurserNode::CurserNode(this);
  }
  return this;
}


