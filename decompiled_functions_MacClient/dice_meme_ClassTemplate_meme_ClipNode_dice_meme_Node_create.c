/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ClipNode,dice::meme::Node>::create
 * Entry: 008b8030
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ClipNode, dice::meme::Node>::create() */

Node * dice::meme::ClassTemplate<dice::meme::ClipNode,dice::meme::Node>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__ClipNode_00930650;
  }
  return this;
}


