/*
 * Program: Battlefield 1942
 * Function: dice::meme::DisableNode::DisableNode
 * Entry: 00517744
 * Naming: semantic
 */


/* dice::meme::DisableNode::DisableNode() */

void __thiscall dice::meme::DisableNode::DisableNode(DisableNode *this)

{
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__DisableNode_009307f8;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (DisableNode)0x1;
  *(float *)(this + 0x10) = 1.0;
  *(float *)(this + 0x14) = 1.0;
  return;
}


