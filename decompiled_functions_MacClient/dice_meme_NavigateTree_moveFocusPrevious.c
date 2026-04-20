/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::moveFocusPrevious
 * Entry: 00531198
 * Naming: semantic
 */


/* dice::meme::NavigateTree::moveFocusPrevious() */

bool __thiscall dice::meme::NavigateTree::moveFocusPrevious(NavigateTree *this)

{
  int iVar2;
  longlong lVar1;
  
  iVar2 = Tree::child((Tree *)this,*(int *)(this + 0xc));
  lVar1 = Tree::previousSibling((Tree *)this,iVar2);
  if (lVar1 != 0) {
    Tree::setFocus((Tree *)this,(int)lVar1);
  }
  return lVar1 != 0;
}


