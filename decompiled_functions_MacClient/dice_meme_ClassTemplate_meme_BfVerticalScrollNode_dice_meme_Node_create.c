/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVerticalScrollNode,dice::meme::Node>::create
 * Entry: 008ca0d0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVerticalScrollNode, dice::meme::Node>::create() */

Node * dice::meme::ClassTemplate<dice::meme::BfVerticalScrollNode,dice::meme::Node>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__BfVerticalScrollNode_00940014;
    *(undefined4 *)(this + 8) = 0;
    *(float *)(this + 0xc) = 1.0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(float *)(this + 0x18) = 0.0;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return this;
}


