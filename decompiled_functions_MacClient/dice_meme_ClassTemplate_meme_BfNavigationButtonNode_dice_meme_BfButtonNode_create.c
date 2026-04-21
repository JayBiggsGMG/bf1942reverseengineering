/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfNavigationButtonNode,dice::meme::BfButtonNode>::create
 * Entry: 008c955c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfNavigationButtonNode, dice::meme::BfButtonNode>::create()
    */

BfNavigationButtonNode *
dice::meme::ClassTemplate<dice::meme::BfNavigationButtonNode,dice::meme::BfButtonNode>::create(void)

{
  BfNavigationButtonNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x5c,in_r4);
  if (this != (BfNavigationButtonNode *)0x0) {
    BfNavigationButtonNode::BfNavigationButtonNode(this);
  }
  return this;
}


