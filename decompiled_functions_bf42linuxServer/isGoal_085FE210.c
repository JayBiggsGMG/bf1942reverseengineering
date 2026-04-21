// Original: isGoal
// Cleaned: isGoal
// Address: 0x085FE210


/* dice::bf::ai::AStarStrategicSearch::isGoal(dice::bf::ai::SearchNode&) const */

bool __thiscall
dice::bf::ai::AStarStrategicSearch::isGoal(AStarStrategicSearch *this,SearchNode *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  StrategicCell *this_00;
  
  iVar6 = *(int *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 4);
  bVar1 = (byte)*(undefined4 *)(*(int *)(*(int *)(this + 0x18) + 0x38) + 0x10);
  this_00 = (StrategicCell *)
            (iVar6 + (((*(int *)(param_1 + 8) >> 6) << (bVar1 & 0x1f)) + (*(int *)param_1 >> 6)) *
                     0x10);
  bVar2 = false;
  if (this_00 ==
      (StrategicCell *)
      (iVar6 + (((*(int *)(this + 0x48) >> 6) << (bVar1 & 0x1f)) + (*(int *)(this + 0x40) >> 6)) *
               0x10)) {
    bVar2 = false;
    cVar4 = StrategicMap::StrategicCell::isUsed(this_00,*(int *)(param_1 + 4));
    if ((cVar4 != '\0') && (*(int *)(param_1 + 4) == *(int *)(this + 0x44))) {
      bVar2 = true;
    }
  }
  bVar3 = false;
  if (bVar2) {
    iVar6 = *(int *)param_1 - *(int *)(this + 0x40);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar5 = *(int *)(param_1 + 8) - *(int *)(this + 0x48);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    bVar3 = iVar5 + iVar6 <= *(int *)(this + 4);
  }
  return bVar3;
}

