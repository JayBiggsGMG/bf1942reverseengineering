/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullNode,dice::meme::Node>::create
 * Entry: 008b81d0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullNode, dice::meme::Node>::create() */

Node * dice::meme::ClassTemplate<dice::meme::CullNode,dice::meme::Node>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__CullNode_00930724;
    *(undefined4 *)(this + 8) = 0;
    *(float *)(this + 0xc) = 0.0;
    *(float *)(this + 0x10) = 0.0;
    *(float *)(this + 0x14) = 0.0;
  }
  return this;
}


