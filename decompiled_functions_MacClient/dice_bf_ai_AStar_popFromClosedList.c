/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::popFromClosedList
 * Entry: 006498a8
 * Naming: semantic
 */


/* dice::bf::ai::AStar::popFromClosedList(dice::bf::ai::SearchNode*) */

void __thiscall dice::bf::ai::AStar::popFromClosedList(AStar *this,SearchNode *param_1)

{
  SearchNode *pSVar1;
  SearchNode *pSVar2;
  int iVar3;
  SearchNode *pSVar4;
  
  iVar3 = *(int *)param_1 * 0x11 + *(int *)(param_1 + 8) * 0x1f;
  iVar3 = _abs(iVar3 - (iVar3 / *(int *)(this + 0x50)) * *(int *)(this + 0x50));
  pSVar2 = *(SearchNode **)(*(int *)(this + 0x24) + iVar3 * 4);
  pSVar4 = (SearchNode *)0x0;
  while (pSVar1 = pSVar2, pSVar1 != param_1) {
    pSVar4 = pSVar1;
    pSVar2 = *(SearchNode **)(pSVar1 + 0x28);
  }
  if (pSVar4 == (SearchNode *)0x0) {
    *(undefined4 *)(*(int *)(this + 0x24) + iVar3 * 4) = *(undefined4 *)(pSVar1 + 0x28);
  }
  else {
    *(undefined4 *)(pSVar4 + 0x28) = *(undefined4 *)(pSVar1 + 0x28);
  }
  *(undefined4 *)(pSVar1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(*(int *)(this + 0x20) + 0x24);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  return;
}


