/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::EditNode,dice::meme::Node>::create
 * Entry: 008b866c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::EditNode, dice::meme::Node>::create() */

EditNode * dice::meme::ClassTemplate<dice::meme::EditNode,dice::meme::Node>::create(void)

{
  EditNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (EditNode *)0x0) {
    EditNode::EditNode(this);
  }
  return this;
}


