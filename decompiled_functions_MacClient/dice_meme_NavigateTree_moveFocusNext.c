/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::moveFocusNext
 * Entry: 00531140
 * Naming: semantic
 */


/* dice::meme::NavigateTree::moveFocusNext() */

bool __thiscall dice::meme::NavigateTree::moveFocusNext(NavigateTree *this)

{
  int iVar2;
  longlong lVar1;
  
  iVar2 = Tree::child((Tree *)this,*(int *)(this + 0xc));
  lVar1 = Tree::nextSibling((Tree *)this,iVar2);
  if (lVar1 != 0) {
    Tree::setFocus((Tree *)this,(int)lVar1);
  }
  return lVar1 != 0;
}


