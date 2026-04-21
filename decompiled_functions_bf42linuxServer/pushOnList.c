// Original: pushOnList
// Cleaned: pushOnList
// Address: 0x085F7A20


/* dice::bf::ai::AStar::pushOnList(dice::bf::ai::SearchNode*, dice::bf::ai::SearchNode**,
   dice::bf::ai::SearchNode**) */

void __thiscall
dice::bf::ai::AStar::pushOnList
          (AStar *this,SearchNode *param_1,SearchNode **param_2,SearchNode **param_3)

{
  SearchNode *pSVar1;
  SearchNode *pSVar2;
  int iVar3;
  
  pSVar1 = (SearchNode *)0x0;
  for (pSVar2 = *param_2; pSVar2 != (SearchNode *)0x0; pSVar2 = *(SearchNode **)(pSVar2 + 0x24)) {
    if ((*(int *)(param_1 + 0x1c) < *(int *)(pSVar2 + 0x1c)) ||
       ((*(int *)(pSVar2 + 0x1c) == *(int *)(param_1 + 0x1c) &&
        (iVar3 = binaryRand(this), iVar3 != 0)))) break;
    pSVar1 = pSVar2;
  }
  if (pSVar1 == (SearchNode *)0x0) {
    *param_2 = param_1;
  }
  else {
    *(SearchNode **)(pSVar1 + 0x24) = param_1;
  }
  if (pSVar2 != (SearchNode *)0x0) {
    *(SearchNode **)(pSVar2 + 0x20) = param_1;
  }
  *(SearchNode **)(param_1 + 0x20) = pSVar1;
  *(SearchNode **)(param_1 + 0x24) = pSVar2;
  iVar3 = (*(int *)param_1 * 0x11 + *(int *)(param_1 + 8) * 0x1f) % *(int *)(this + 0x50);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  *(SearchNode **)(param_1 + 0x28) = param_3[iVar3];
  param_3[iVar3] = param_1;
  return;
}

