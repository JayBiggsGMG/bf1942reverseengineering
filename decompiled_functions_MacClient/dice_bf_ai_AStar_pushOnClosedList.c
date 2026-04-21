/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::pushOnClosedList
 * Entry: 00649810
 * Naming: semantic
 */


/* dice::bf::ai::AStar::pushOnClosedList(dice::bf::ai::SearchNode*) */

void __thiscall dice::bf::ai::AStar::pushOnClosedList(AStar *this,SearchNode *param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(this + 0x20);
  if (*(int *)(this + 0x20) != 0) {
    *(SearchNode **)(*(int *)(this + 0x20) + 0x20) = param_1;
  }
  *(SearchNode **)(this + 0x20) = param_1;
  iVar1 = *(int *)param_1 * 0x11 + *(int *)(param_1 + 8) * 0x1f;
  iVar1 = _abs(iVar1 - (iVar1 / *(int *)(this + 0x50)) * *(int *)(this + 0x50));
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(this + 0x24) + iVar1 * 4);
  *(SearchNode **)(*(int *)(this + 0x24) + iVar1 * 4) = param_1;
  return;
}


