/*
 * Program: Battlefield 1942
 * Function: dice::meme::DragWindowNode::~DragWindowNode
 * Entry: 008bcb4c
 * Naming: semantic
 */


/* dice::meme::DragWindowNode::~DragWindowNode() */

void __thiscall dice::meme::DragWindowNode::~DragWindowNode(DragWindowNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8bcb64;
  *(undefined ***)this = &PTR__WindowNode_009323e0;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


