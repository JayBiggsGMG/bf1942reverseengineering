/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventTimeoutActionNode::~CullEventTimeoutActionNode
 * Entry: 008b74f0
 * Naming: semantic
 */


/* dice::meme::CullEventTimeoutActionNode::~CullEventTimeoutActionNode() */

void __thiscall
dice::meme::CullEventTimeoutActionNode::~CullEventTimeoutActionNode
          (CullEventTimeoutActionNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


