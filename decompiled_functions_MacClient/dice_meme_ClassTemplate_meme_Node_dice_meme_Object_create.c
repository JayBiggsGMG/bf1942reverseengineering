/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Node,dice::meme::Object>::create
 * Entry: 008ba9e8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Node, dice::meme::Object>::create() */

Node * dice::meme::ClassTemplate<dice::meme::Node,dice::meme::Object>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
  }
  return this;
}


