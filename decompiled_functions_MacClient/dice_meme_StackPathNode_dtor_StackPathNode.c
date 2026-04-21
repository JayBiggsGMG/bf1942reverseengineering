/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::~StackPathNode
 * Entry: 0051d3e4
 * Naming: semantic
 */


/* dice::meme::StackPathNode::~StackPathNode() */

void __thiscall dice::meme::StackPathNode::~StackPathNode(StackPathNode *this)

{
  *(undefined ***)this = &PTR__StackPathNode_00931708;
  PathStack::clear((PathStack **)(this + 0x40));
  PathNode::~PathNode((PathNode *)this);
  return;
}


