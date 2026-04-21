/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullVariableNode,dice::meme::Node>::create
 * Entry: 0087ae60
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullVariableNode, dice::meme::Node>::create() */

CullVariableNode *
dice::meme::ClassTemplate<dice::meme::CullVariableNode,dice::meme::Node>::create(void)

{
  CullVariableNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (CullVariableNode *)0x0) {
    CullVariableNode::CullVariableNode(this);
  }
  return this;
}


