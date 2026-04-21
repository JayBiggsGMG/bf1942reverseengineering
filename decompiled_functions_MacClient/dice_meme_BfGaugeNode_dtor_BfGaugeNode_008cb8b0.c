/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfGaugeNode::~BfGaugeNode
 * Entry: 008cb8b0
 * Naming: semantic
 */


/* dice::meme::BfGaugeNode::~BfGaugeNode() */

void __thiscall dice::meme::BfGaugeNode::~BfGaugeNode(BfGaugeNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


