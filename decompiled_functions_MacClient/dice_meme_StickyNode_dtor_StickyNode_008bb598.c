/*
 * Program: Battlefield 1942
 * Function: dice::meme::StickyNode::~StickyNode
 * Entry: 008bb598
 * Naming: semantic
 */


/* dice::meme::StickyNode::~StickyNode() */

void __thiscall dice::meme::StickyNode::~StickyNode(StickyNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


