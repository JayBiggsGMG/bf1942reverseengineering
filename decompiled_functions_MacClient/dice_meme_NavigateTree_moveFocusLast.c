/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::moveFocusLast
 * Entry: 00531258
 * Naming: semantic
 */


/* dice::meme::NavigateTree::moveFocusLast() */

bool __thiscall dice::meme::NavigateTree::moveFocusLast(NavigateTree *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Tree::child((Tree *)this,*(int *)(this + 0xc));
  iVar2 = Tree::lastSibling((Tree *)this,iVar1);
  if (iVar2 != iVar1) {
    Tree::setFocus((Tree *)this,iVar2);
  }
  return iVar2 != iVar1;
}


