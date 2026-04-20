/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::moveFocusIn
 * Entry: 005310f8
 * Naming: semantic
 */


/* dice::meme::NavigateTree::moveFocusIn() */

bool __thiscall dice::meme::NavigateTree::moveFocusIn(NavigateTree *this)

{
  int iVar1;
  
  iVar1 = Tree::child((Tree *)this,*(int *)(this + 0xc));
  if (iVar1 != 0) {
    *(int *)(this + 0xc) = iVar1;
  }
  return iVar1 != 0;
}


