/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::TimeoutActionNode,dice::meme::ActionNode>::create
 * Entry: 008b7ad0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::TimeoutActionNode, dice::meme::ActionNode>::create() */

Node * dice::meme::ClassTemplate<dice::meme::TimeoutActionNode,dice::meme::ActionNode>::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined4 *)(this + 8) = 0;
    *(undefined ***)this = &PTR__TimeoutActionNode_009303d4;
    *(float *)(this + 0xc) = 0.0;
    *(float *)(this + 0x10) = 30.0;
  }
  return this;
}


