/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfGaugeNode::BfGaugeNode
 * Entry: 005f56e0
 * Naming: semantic
 */


/* dice::meme::BfGaugeNode::BfGaugeNode() */

void __thiscall dice::meme::BfGaugeNode::BfGaugeNode(BfGaugeNode *this)

{
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__BfGaugeNode_009407e4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (BfGaugeNode)0x1;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0x20) = 1.0;
  return;
}


