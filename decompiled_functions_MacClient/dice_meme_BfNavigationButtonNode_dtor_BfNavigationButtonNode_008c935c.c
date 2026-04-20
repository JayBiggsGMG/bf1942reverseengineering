/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNavigationButtonNode::~BfNavigationButtonNode
 * Entry: 008c935c
 * Naming: semantic
 */


/* dice::meme::BfNavigationButtonNode::~BfNavigationButtonNode() */

void __thiscall
dice::meme::BfNavigationButtonNode::~BfNavigationButtonNode(BfNavigationButtonNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


