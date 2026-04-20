/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::~PathNode
 * Entry: 0051bdbc
 * Naming: semantic
 */


/* dice::meme::PathNode::~PathNode() */

void __thiscall dice::meme::PathNode::~PathNode(PathNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__PathNode_009317e8;
  NameNode::~NameNode((NameNode *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


