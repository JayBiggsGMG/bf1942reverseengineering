/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NameNode,dice::meme::Node>::create
 * Entry: 008ba50c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NameNode, dice::meme::Node>::create() */

NameNode * dice::meme::ClassTemplate<dice::meme::NameNode,dice::meme::Node>::create(void)

{
  NameNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (NameNode *)0x0) {
    NameNode::NameNode(this,(char *)0x0);
  }
  return this;
}


