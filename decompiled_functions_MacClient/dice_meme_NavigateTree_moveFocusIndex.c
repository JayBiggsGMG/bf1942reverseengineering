/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateTree::moveFocusIndex
 * Entry: 005312c0
 * Naming: semantic
 */


/* dice::meme::NavigateTree::moveFocusIndex(int) */

undefined8 __thiscall dice::meme::NavigateTree::moveFocusIndex(NavigateTree *this,int param_1)

{
  bool bVar1;
  int iVar4;
  longlong lVar2;
  undefined8 uVar3;
  
  iVar4 = Tree::child((Tree *)this,*(int *)(this + 0xc));
  lVar2 = Tree::firstSibling((Tree *)this,iVar4);
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else if (param_1 == 0) {
    Tree::setFocus((Tree *)this,(int)lVar2);
    uVar3 = 1;
  }
  else {
    do {
      bVar1 = param_1 == 0;
      param_1 = param_1 + -1;
      if (bVar1) {
        Tree::setFocus((Tree *)this,(int)lVar2);
        return 1;
      }
      lVar2 = Tree::nextSibling((Tree *)this,(int)lVar2);
    } while (lVar2 != 0);
    uVar3 = 0;
  }
  return uVar3;
}


