/*
 * Program: Battlefield 1942
 * Function: dice::meme::NodeListNode::~NodeListNode
 * Entry: 0087b284
 * Naming: semantic
 */


/* dice::meme::NodeListNode::~NodeListNode() */

void __thiscall dice::meme::NodeListNode::~NodeListNode(NodeListNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__NodeListNode_009220e8;
  ObjectList::~ObjectList((ObjectList *)(this + 8));
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


