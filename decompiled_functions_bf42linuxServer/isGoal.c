// Original: isGoal
// Cleaned: isGoal
// Address: 0x085FBB20


/* dice::bf::ai::AStarLocalSearch::isGoal(dice::bf::ai::SearchNode&) const */

bool __thiscall dice::bf::ai::AStarLocalSearch::isGoal(AStarLocalSearch *this,SearchNode *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(this + 0x9c);
  if (iVar5 == 2) {
LAB_085fbb4e:
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar4 = *(uint *)param_1;
    }
    else {
      uVar4 = *(uint *)param_1;
      uVar6 = -1 << ((byte)*(int *)(param_1 + 0xc) & 0x1f);
      if ((*(uint *)(this + 0x40) == (uVar4 & uVar6)) &&
         (*(uint *)(this + 0x48) == (uVar6 & *(uint *)(param_1 + 8)))) {
        *(undefined4 *)param_1 = *(undefined4 *)(this + 0x34);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x38);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x3c);
        goto LAB_085fbbe0;
      }
    }
    iVar5 = uVar4 - *(int *)(this + 0x34);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 <= *(int *)(this + 4)) {
      iVar3 = *(int *)(param_1 + 8) - *(int *)(this + 0x3c);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 <= *(int *)(this + 4)) {
        return iVar3 + iVar5 <= *(int *)(this + 0x5c);
      }
    }
    bVar1 = false;
  }
  else {
    if (iVar5 < 3) {
      if (-1 < iVar5) goto LAB_085fbb4e;
    }
    else if (iVar5 == 3) {
      bVar1 = false;
      if ((*(int *)(this + 0x60) == *(int *)(this + 0x6c)) ||
         ((*(int *)(this + 0x60) <= *(int *)param_1 && (*(int *)param_1 < *(int *)(this + 0x6c)))))
      {
        bVar1 = true;
      }
      if (!bVar1) {
        return false;
      }
      cVar2 = MapPos::isInside((MapPos *)param_1,*(int *)(param_1 + 8),*(int *)(this + 0x68),
                               *(int *)(this + 0x74));
      if (cVar2 == '\0') {
        return false;
      }
      return true;
    }
LAB_085fbbe0:
    bVar1 = true;
  }
  return bVar1;
}

