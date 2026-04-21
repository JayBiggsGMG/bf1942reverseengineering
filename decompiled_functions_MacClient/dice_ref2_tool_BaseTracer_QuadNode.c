/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::QuadNode::QuadNode
 * Entry: 001cd094
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::QuadNode::QuadNode() */

void __thiscall dice::ref2::tool::BaseTracer::QuadNode::QuadNode(QuadNode *this)

{
  QuadNode *pQVar1;
  
  pQVar1 = this + 0x24;
  *(float *)this = 0.0;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  this[0x20] = (QuadNode)0x1;
  do {
    *(float *)pQVar1 = 0.0;
    *(float *)(pQVar1 + 4) = 0.0;
    *(float *)(pQVar1 + 8) = 0.0;
    pQVar1 = pQVar1 + 0xc;
  } while (pQVar1 != this + 0x84);
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 0.0;
  *(float *)(this + 0x8c) = 0.0;
  *(float *)(this + 0x90) = 0.0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  return;
}


