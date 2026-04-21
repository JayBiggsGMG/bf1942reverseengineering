// Original: popFromOpenList
// Cleaned: popFromOpenList
// Address: 0x085F79A0


/* dice::bf::ai::AStar::popFromOpenList() */

void __thiscall dice::bf::ai::AStar::popFromOpenList(AStar *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)topFromOpenList(this);
  PriQueue<dice::bf::ai::SearchNode>::pop((PriQueue<dice::bf::ai::SearchNode> *)this);
  iVar4 = (piVar3[2] * 0x1f + *piVar3 * 0x11) % *(int *)(this + 0x50);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  piVar1 = (int *)0x0;
  for (piVar2 = *(int **)(*(int *)(this + 0x1c) + iVar4 * 4); piVar2 != piVar3;
      piVar2 = (int *)piVar2[10]) {
    piVar1 = piVar2;
  }
  if (piVar1 == (int *)0x0) {
    *(int *)(*(int *)(this + 0x1c) + iVar4 * 4) = piVar2[10];
  }
  else {
    piVar1[10] = piVar2[10];
  }
  piVar2[10] = 0;
  return;
}

