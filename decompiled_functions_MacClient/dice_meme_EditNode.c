/*
 * Program: Battlefield 1942
 * Function: dice::meme::EditNode::EditNode
 * Entry: 00517d08
 * Naming: semantic
 */


/* dice::meme::EditNode::EditNode() */

void __thiscall dice::meme::EditNode::EditNode(EditNode *this)

{
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__EditNode_009308cc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(float *)(this + 0x1c) = -0.4;
  this[0x20] = (EditNode)0x0;
  return;
}


