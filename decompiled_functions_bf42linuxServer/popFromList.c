// Original: popFromList
// Cleaned: popFromList
// Address: 0x085F7AC0


/* dice::bf::ai::AStar::popFromList(dice::bf::ai::SearchNode*, dice::bf::ai::SearchNode**,
   dice::bf::ai::SearchNode**) */

SearchNode * __thiscall
dice::bf::ai::AStar::popFromList
          (AStar *this,SearchNode *param_1,SearchNode **param_2,SearchNode **param_3)

{
  SearchNode *pSVar1;
  SearchNode *pSVar2;
  int iVar3;
  
  if ((param_1 == (SearchNode *)0x0) && (param_1 = *param_2, param_1 == (SearchNode *)0x0)) {
    return (SearchNode *)0x0;
  }
  iVar3 = (*(int *)(param_1 + 8) * 0x1f + *(int *)param_1 * 0x11) % *(int *)(this + 0x50);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  pSVar1 = (SearchNode *)0x0;
  pSVar2 = param_3[iVar3];
  while( true ) {
    if (pSVar2 == param_1) {
      if (pSVar1 == (SearchNode *)0x0) {
        param_3[iVar3] = *(SearchNode **)(pSVar2 + 0x28);
      }
      else {
        *(int *)(pSVar1 + 0x28) = *(int *)(pSVar2 + 0x28);
      }
      if (*(int *)(param_1 + 0x20) == 0) {
        *param_2 = *(SearchNode **)(*param_2 + 0x24);
      }
      else {
        *(int *)(*(int *)(param_1 + 0x20) + 0x24) = *(int *)(param_1 + 0x24);
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        *(int *)(*(int *)(param_1 + 0x24) + 0x20) = *(int *)(param_1 + 0x20);
      }
      return pSVar2;
    }
    if (pSVar2 == (SearchNode *)0x0) break;
    pSVar1 = pSVar2;
    pSVar2 = *(SearchNode **)(pSVar2 + 0x28);
  }
  return (SearchNode *)0x0;
}

