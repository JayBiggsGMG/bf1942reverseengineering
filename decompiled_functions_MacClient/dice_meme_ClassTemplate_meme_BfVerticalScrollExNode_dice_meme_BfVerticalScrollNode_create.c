/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVerticalScrollExNode,dice::meme::BfVerticalScrollNode>::create
 * Entry: 008c9f64
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVerticalScrollExNode,
   dice::meme::BfVerticalScrollNode>::create() */

Node * dice::meme::
       ClassTemplate<dice::meme::BfVerticalScrollExNode,dice::meme::BfVerticalScrollNode>::create
                 (void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__BfVerticalScrollNode_00940014;
    *(undefined4 *)(this + 8) = 0;
    *(float *)(this + 0xc) = 1.0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(float *)(this + 0x18) = 0.0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined ***)this = &PTR__BfVerticalScrollExNode_0093ff40;
    *(undefined4 *)(this + 0x20) = 0;
  }
  return this;
}


