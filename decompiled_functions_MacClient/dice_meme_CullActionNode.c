/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullActionNode::CullActionNode
 * Entry: 005164b0
 * Naming: semantic
 */


/* dice::meme::CullActionNode::CullActionNode() */

void __thiscall dice::meme::CullActionNode::CullActionNode(CullActionNode *this)

{
  Node::Node((Node *)this);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__CullActionNode_00930300;
  this[0xc] = (CullActionNode)0x1;
  *(undefined4 *)(this + 0x10) = 1;
  return;
}


