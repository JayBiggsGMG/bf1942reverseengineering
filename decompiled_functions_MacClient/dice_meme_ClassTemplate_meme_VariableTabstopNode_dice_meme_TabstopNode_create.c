/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VariableTabstopNode,dice::meme::TabstopNode>::create
 * Entry: 008bbfac
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VariableTabstopNode, dice::meme::TabstopNode>::create() */

Node * dice::meme::ClassTemplate<dice::meme::VariableTabstopNode,dice::meme::TabstopNode>::create
                 (void)

{
  Node *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x28,in_r4);
  if (this != (Node *)0x0) {
    Node::Node(this);
    *(undefined ***)this = &PTR__TabstopNode_00931fb8;
    *(float *)(this + 0x10) = 0.0;
    *(float *)(this + 0x14) = 0.0;
    *(float *)(this + 0x18) = 0.0;
    *(float *)(this + 0x1c) = 0.0;
    *(float *)(this + 0x20) = 0.0;
    *(undefined ***)this = &PTR__VariableTabstopNode_00931ee0;
    *(undefined4 *)(this + 0x24) = 0;
  }
  return this;
}


