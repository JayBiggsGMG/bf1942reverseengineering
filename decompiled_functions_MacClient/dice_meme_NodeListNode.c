/*
 * Program: Battlefield 1942
 * Function: dice::meme::NodeListNode::NodeListNode
 * Entry: 00343d68
 * Naming: semantic
 */


/* dice::meme::NodeListNode::NodeListNode() */

void __thiscall dice::meme::NodeListNode::NodeListNode(NodeListNode *this)

{
  RuntimeClass *pRVar1;
  
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__NodeListNode_009220e8;
  pRVar1 = (RuntimeClass *)Node::absoluteClass();
  ObjectList::ObjectList((ObjectList *)(this + 8),pRVar1);
  *(float *)(this + 0x1c) = 15.0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


