/*
 * Program: Battlefield 1942
 * Function: dice::meme::CurserNode::~CurserNode
 * Entry: 0087b024
 * Naming: semantic
 */


/* dice::meme::CurserNode::~CurserNode() */

void __thiscall dice::meme::CurserNode::~CurserNode(CurserNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


