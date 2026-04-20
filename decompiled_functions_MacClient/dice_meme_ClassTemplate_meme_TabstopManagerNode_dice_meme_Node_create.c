/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TabstopManagerNode,dice::meme::Node>::create
 * Entry: 008bc234
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TabstopManagerNode, dice::meme::Node>::create() */

Node * dice::meme::ClassTemplate<dice::meme::TabstopManagerNode,dice::meme::Node>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__TabstopManagerNode_00931e08;
  }
  return this;
}


