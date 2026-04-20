/*
 * Program: Battlefield 1942
 * Function: dice::meme::NameNode::~NameNode
 * Entry: 0051a8e0
 * Naming: semantic
 */


/* dice::meme::NameNode::~NameNode() */

void __thiscall dice::meme::NameNode::~NameNode(NameNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__NameNode_00931464;
  Memory::stringDelete((char **)(this + 8));
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


