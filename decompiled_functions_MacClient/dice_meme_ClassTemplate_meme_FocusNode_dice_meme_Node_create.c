/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::FocusNode,dice::meme::Node>::create
 * Entry: 008ba334
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::FocusNode, dice::meme::Node>::create() */

Node * dice::meme::ClassTemplate<dice::meme::FocusNode,dice::meme::Node>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__FocusNode_00931390;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  return this;
}


