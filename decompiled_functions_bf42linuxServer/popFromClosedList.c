// Original: popFromClosedList
// Cleaned: popFromClosedList
// Address: 0x085F77B0


/* dice::bf::ai::AStar::popFromClosedList(dice::bf::ai::SearchNode*) */

void __thiscall dice::bf::ai::AStar::popFromClosedList(AStar *this,SearchNode *param_1)

{
  SearchNode *pSVar1;
  SearchNode *pSVar2;
  int iVar3;
  
  iVar3 = (*(int *)(param_1 + 8) * 0x1f + *(int *)param_1 * 0x11) % *(int *)(this + 0x50);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  pSVar1 = (SearchNode *)0x0;
  for (pSVar2 = *(SearchNode **)(*(int *)(this + 0x24) + iVar3 * 4); pSVar2 != param_1;
      pSVar2 = *(SearchNode **)(pSVar2 + 0x28)) {
    pSVar1 = pSVar2;
  }
  if (pSVar1 == (SearchNode *)0x0) {
    *(undefined4 *)(*(int *)(this + 0x24) + iVar3 * 4) = *(undefined4 *)(pSVar2 + 0x28);
  }
  else {
    *(undefined4 *)(pSVar1 + 0x28) = *(undefined4 *)(pSVar2 + 0x28);
  }
  iVar3 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(pSVar2 + 0x28) = 0;
  if (iVar3 == 0) {
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(*(int *)(this + 0x20) + 0x24);
  }
  else {
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  return;
}

