/*
 * Program: Battlefield 1942
 * Function: dice::meme::WindowNode::~WindowNode
 * Entry: 008bcab4
 * Naming: semantic
 */


/* dice::meme::WindowNode::~WindowNode() */

void __thiscall dice::meme::WindowNode::~WindowNode(WindowNode *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x8bcacc;
  *(undefined ***)this = &PTR__WindowNode_009323e0;
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,pvVar1);
  return;
}


