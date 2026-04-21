/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PathNode,dice::meme::NameNode>::create
 * Entry: 008bad40
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PathNode, dice::meme::NameNode>::create() */

PathNode * dice::meme::ClassTemplate<dice::meme::PathNode,dice::meme::NameNode>::create(void)

{
  PathNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x40,in_r4);
  if (this != (PathNode *)0x0) {
    PathNode::PathNode(this);
  }
  return this;
}


