/*
 * Program: Battlefield 1942
 * Function: dice::meme::StickyNode::StickyNode
 * Entry: 0051ea6c
 * Naming: semantic
 */


/* dice::meme::StickyNode::StickyNode() */

void __thiscall dice::meme::StickyNode::StickyNode(StickyNode *this)

{
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__StickyNode_00931b3c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (StickyNode)0x0;
  *(float *)(this + 0x14) = 1.0;
  *(float *)(this + 0x18) = 1.0;
  return;
}


