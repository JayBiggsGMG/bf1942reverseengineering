/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullNode::~CullNode
 * Entry: 008b8164
 * Naming: semantic
 */


/* dice::meme::CullNode::~CullNode() */

void __thiscall dice::meme::CullNode::~CullNode(CullNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


