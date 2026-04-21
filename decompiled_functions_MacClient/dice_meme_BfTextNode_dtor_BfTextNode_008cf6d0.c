/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTextNode::~BfTextNode
 * Entry: 008cf6d0
 * Naming: semantic
 */


/* dice::meme::BfTextNode::~BfTextNode() */

void __thiscall dice::meme::BfTextNode::~BfTextNode(BfTextNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__BfTextNode_009418c8;
  ref2::menu::QuadOutputCache::~QuadOutputCache((QuadOutputCache *)(this + 0x18));
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


