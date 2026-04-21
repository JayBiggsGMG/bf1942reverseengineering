/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ActionNode,dice::meme::Node>::create
 * Entry: 008b7d28
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ActionNode, dice::meme::Node>::create() */

Node * dice::meme::ClassTemplate<dice::meme::ActionNode,dice::meme::Node>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__ActionNode_0093057c;
    *(undefined4 *)(this + 8) = 0;
  }
  return this;
}


