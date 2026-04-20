/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TabstopNode,dice::meme::Node>::create
 * Entry: 008bc10c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TabstopNode, dice::meme::Node>::create() */

Node * dice::meme::ClassTemplate<dice::meme::TabstopNode,dice::meme::Node>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__TabstopNode_00931fb8;
    *(float *)(this + 0x10) = 0.0;
    *(float *)(this + 0x14) = 0.0;
    *(float *)(this + 0x18) = 0.0;
    *(float *)(this + 0x1c) = 0.0;
    *(float *)(this + 0x20) = 0.0;
  }
  return this;
}


