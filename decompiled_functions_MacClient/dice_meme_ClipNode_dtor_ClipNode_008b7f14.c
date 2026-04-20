/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipNode::~ClipNode
 * Entry: 008b7f14
 * Naming: semantic
 */


/* dice::meme::ClipNode::~ClipNode() */

void __thiscall dice::meme::ClipNode::~ClipNode(ClipNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


