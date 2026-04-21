/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::~Node
 * Entry: 008ba97c
 * Naming: semantic
 */


/* dice::meme::Node::~Node() */

void __thiscall dice::meme::Node::~Node(Node *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


