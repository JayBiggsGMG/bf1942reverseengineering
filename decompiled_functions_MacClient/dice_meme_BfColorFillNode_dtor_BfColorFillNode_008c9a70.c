/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorFillNode::~BfColorFillNode
 * Entry: 008c9a70
 * Naming: semantic
 */


/* dice::meme::BfColorFillNode::~BfColorFillNode() */

void __thiscall dice::meme::BfColorFillNode::~BfColorFillNode(BfColorFillNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8c9a88;
  *(undefined ***)this = &PTR__BfColorFillNode_0093fe68;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


