/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::TransformNode
 * Entry: 0052072c
 * Naming: semantic
 */


/* dice::meme::TransformNode::TransformNode() */

void __thiscall dice::meme::TransformNode::TransformNode(TransformNode *this)

{
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__TransformNode_00932164;
  *(undefined4 *)(this + 8) = 0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 20.0;
  *(float *)(this + 0x18) = 20.0;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0x20) = 1.0;
  return;
}


