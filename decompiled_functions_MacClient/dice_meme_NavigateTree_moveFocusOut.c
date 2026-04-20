/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::moveFocusOut
 * Entry: 005310b0
 * Naming: semantic
 */


/* dice::meme::NavigateTree::moveFocusOut() */

bool __thiscall dice::meme::NavigateTree::moveFocusOut(NavigateTree *this)

{
  int iVar1;
  
  iVar1 = Tree::parent((Tree *)this,*(int *)(this + 0xc));
  if (iVar1 != 0) {
    *(int *)(this + 0xc) = iVar1;
  }
  return iVar1 != 0;
}


