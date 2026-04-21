/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarStrategicSearch::isGoal
 * Entry: 0064cd7c
 * Naming: semantic
 */


/* dice::bf::ai::AStarStrategicSearch::isGoal(dice::bf::ai::SearchNode&) const */

longlong __thiscall
dice::bf::ai::AStarStrategicSearch::isGoal(AStarStrategicSearch *this,SearchNode *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar5;
  longlong lVar4;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(this + 0x40);
  uVar1 = *(uint *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x18);
  iVar2 = *(int *)param_1;
  iVar6 = *(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0xc);
  iVar5 = iVar6 + (((*(int *)(param_1 + 8) >> 6) << (uVar1 & 0x3f)) + (iVar2 >> 6)) * 0x10;
  if (iVar5 == iVar6 + (((*(int *)(this + 0x48) >> 6) << (uVar1 & 0x3f)) + (iVar7 >> 6)) * 0x10) {
    bVar3 = false;
    if (((1 << (*(uint *)(param_1 + 4) & 0x3f)) << 4 & (uint)*(byte *)(iVar5 + 0xc)) != 0) {
      if (*(uint *)(param_1 + 4) == *(uint *)(this + 0x44)) {
        bVar3 = true;
      }
    }
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    iVar6 = _abs(*(int *)(param_1 + 8) - *(int *)(this + 0x48));
    iVar7 = _abs(iVar2 - iVar7);
    lVar4 = ((longlong)((int)*(uint *)(this + 4) >> 0x1f) -
            (((longlong)iVar7 + (longlong)iVar6 << 0x20) >> 0x3f)) +
            (ulonglong)
            ((ulonglong)((longlong)iVar7 + (longlong)iVar6) <= (ulonglong)*(uint *)(this + 4));
  }
  else {
    lVar4 = 0;
  }
  return lVar4;
}


