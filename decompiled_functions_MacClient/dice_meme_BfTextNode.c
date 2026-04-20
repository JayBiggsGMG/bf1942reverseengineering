/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTextNode::BfTextNode
 * Entry: 00606074
 * Naming: semantic
 */


/* dice::meme::BfTextNode::BfTextNode() */

void __thiscall dice::meme::BfTextNode::BfTextNode(BfTextNode *this)

{
  ColorEffect *this_00;
  ulong uVar1;
  
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__BfTextNode_009418c8;
  uVar1 = 0x1518;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  ref2::menu::QuadOutputCache::QuadOutputCache((QuadOutputCache *)(this + 0x18),0x1518,1);
  this[0x60] = (BfTextNode)0x1;
  *(undefined4 *)(this + 100) = 0;
  this_00 = Memory::operator_new((Memory *)0x14,uVar1);
  if (this_00 != (ColorEffect *)0x0) {
    ColorEffect::ColorEffect(this_00,0.0,0.0,0.0,1.0);
  }
  *(ColorEffect **)(this + 0x14) = this_00;
  return;
}


