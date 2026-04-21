/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullActionNode::~CullActionNode
 * Entry: 008b72d0
 * Naming: semantic
 */


/* dice::meme::CullActionNode::~CullActionNode() */

void __thiscall dice::meme::CullActionNode::~CullActionNode(CullActionNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


