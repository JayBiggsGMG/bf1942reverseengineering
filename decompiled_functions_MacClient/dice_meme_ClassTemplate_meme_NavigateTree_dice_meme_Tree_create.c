/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateTree,dice::meme::Tree>::create
 * Entry: 008c0224
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateTree, dice::meme::Tree>::create() */

Tree * dice::meme::ClassTemplate<dice::meme::NavigateTree,dice::meme::Tree>::create(void)

{
  Tree *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (Tree *)0x0) {
    Tree::Tree(this);
    *(undefined ***)this = &PTR__NavigateTree_009336e8;
    *(undefined4 *)(this + 0xc) = 0;
  }
  return this;
}


