/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::moveFocusFirst
 * Entry: 005311f0
 * Naming: semantic
 */


/* dice::meme::NavigateTree::moveFocusFirst() */

bool __thiscall dice::meme::NavigateTree::moveFocusFirst(NavigateTree *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Tree::child((Tree *)this,*(int *)(this + 0xc));
  iVar2 = Tree::firstSibling((Tree *)this,iVar1);
  if (iVar2 != iVar1) {
    Tree::setFocus((Tree *)this,iVar2);
  }
  return iVar2 != iVar1;
}


