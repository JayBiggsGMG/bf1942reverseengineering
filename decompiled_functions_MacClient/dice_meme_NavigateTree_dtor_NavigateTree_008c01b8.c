/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::~NavigateTree
 * Entry: 008c01b8
 * Naming: semantic
 */


/* dice::meme::NavigateTree::~NavigateTree() */

void __thiscall dice::meme::NavigateTree::~NavigateTree(NavigateTree *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__NavigateTree_009336e8;
  Tree::~Tree((Tree *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


