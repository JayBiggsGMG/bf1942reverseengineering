// Original: isInHash
// Cleaned: isInHash
// Address: 0x085F7B80


/* dice::bf::ai::AStar::isInHash(dice::bf::ai::SearchNode const*, dice::bf::ai::SearchNode**) */

SearchNode * __thiscall
dice::bf::ai::AStar::isInHash(AStar *this,SearchNode *param_1,SearchNode **param_2)

{
  SearchNode *pSVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = (*(int *)param_1 * 0x11 + *(int *)(param_1 + 8) * 0x1f) % *(int *)(this + 0x50);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  pSVar1 = param_2[iVar3];
  while( true ) {
    if (pSVar1 == (SearchNode *)0x0) {
      return (SearchNode *)0x0;
    }
    bVar2 = false;
    if ((*(int *)pSVar1 == *(int *)param_1) && (*(int *)(pSVar1 + 8) == *(int *)(param_1 + 8))) {
      bVar2 = true;
    }
    if ((bVar2) && (*(int *)(pSVar1 + 0xc) == *(int *)(param_1 + 0xc))) break;
    pSVar1 = *(SearchNode **)(pSVar1 + 0x28);
  }
  return pSVar1;
}

