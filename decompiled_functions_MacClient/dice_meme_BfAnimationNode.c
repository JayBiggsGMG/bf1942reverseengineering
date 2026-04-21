/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAnimationNode::BfAnimationNode
 * Entry: 005eb5d8
 * Naming: semantic
 */


/* dice::meme::BfAnimationNode::BfAnimationNode() */

void * __thiscall dice::meme::BfAnimationNode::BfAnimationNode(BfAnimationNode *this)

{
  void *pvVar1;
  
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__BfAnimationNode_0093f9c8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (BfAnimationNode)0x0;
  this[0x11] = (BfAnimationNode)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  pvVar1 = _memset(this + 0x18,0,0x14);
  return pvVar1;
}


