/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateViewNode::~NavigateViewNode
 * Entry: 008ba74c
 * Naming: semantic
 */


/* dice::meme::NavigateViewNode::~NavigateViewNode() */

void __thiscall dice::meme::NavigateViewNode::~NavigateViewNode(NavigateViewNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


