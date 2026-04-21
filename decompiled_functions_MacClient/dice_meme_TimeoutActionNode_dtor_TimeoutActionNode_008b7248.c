/*
 * Program: Battlefield 1942
 * Function: dice::meme::TimeoutActionNode::~TimeoutActionNode
 * Entry: 008b7248
 * Naming: semantic
 */


/* dice::meme::TimeoutActionNode::~TimeoutActionNode() */

void __thiscall dice::meme::TimeoutActionNode::~TimeoutActionNode(TimeoutActionNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


