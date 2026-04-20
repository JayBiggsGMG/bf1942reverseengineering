/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>::create
 * Entry: 008d01c4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,
   dice::meme::BfVariableTimeoutActionNode>::create() */

Node * dice::meme::
       ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>
       ::create(void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x1c,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined4 *)(this + 8) = 0;
    *(undefined ***)this = &PTR__BfVariableTimeoutActionNode_00941cec;
    *(float *)(this + 0xc) = 0.0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined ***)this = &PTR__BfVariableTimeoutActionNode2_00941c18;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
  }
  return this;
}


