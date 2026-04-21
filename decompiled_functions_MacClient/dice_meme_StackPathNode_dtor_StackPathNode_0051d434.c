/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::~StackPathNode
 * Entry: 0051d434
 * Naming: semantic
 */


/* dice::meme::StackPathNode::~StackPathNode() */

void __thiscall dice::meme::StackPathNode::~StackPathNode(StackPathNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__StackPathNode_00931708;
  PathStack::clear((PathStack **)(this + 0x40));
  PathNode::~PathNode((PathNode *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


