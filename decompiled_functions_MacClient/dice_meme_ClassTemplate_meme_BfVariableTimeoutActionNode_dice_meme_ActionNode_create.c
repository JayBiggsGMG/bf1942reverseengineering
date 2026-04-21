/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode,dice::meme::ActionNode>::create
 * Entry: 008d0320
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode,
   dice::meme::ActionNode>::create() */

Node * dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode,dice::meme::ActionNode>::
       create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined4 *)(this + 8) = 0;
    *(undefined ***)this = &PTR__BfVariableTimeoutActionNode_00941cec;
    *(float *)(this + 0xc) = 0.0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  return this;
}


