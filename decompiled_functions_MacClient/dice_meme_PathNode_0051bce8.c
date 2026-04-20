/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::PathNode
 * Entry: 0051bce8
 * Naming: semantic
 */


/* dice::meme::PathNode::PathNode() */

void __thiscall dice::meme::PathNode::PathNode(PathNode *this)

{
  NameNode::NameNode((NameNode *)this,(char *)0x0);
  *(undefined ***)this = &PTR__PathNode_009317e8;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(float *)(this + 0x14) = 1.0;
  *(float *)(this + 0x18) = 1.0;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0x20) = 1.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  this[0x3c] = (PathNode)0x1;
  return;
}


