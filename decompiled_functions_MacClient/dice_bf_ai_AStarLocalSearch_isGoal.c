/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::isGoal
 * Entry: 0064c6e8
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::isGoal(dice::bf::ai::SearchNode&) const */

longlong __thiscall
dice::bf::ai::AStarLocalSearch::isGoal(AStarLocalSearch *this,SearchNode *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar3;
  
  iVar1 = *(int *)(this + 0x9c);
  if (iVar1 == 2) {
    if (((*(uint *)(param_1 + 0xc) == 0) ||
        (uVar4 = ~((1 << (*(uint *)(param_1 + 0xc) & 0x3f)) - 1U),
        *(uint *)(this + 0x40) != (uVar4 & *(uint *)param_1))) ||
       (*(uint *)(this + 0x48) != (uVar4 & *(uint *)(param_1 + 8)))) {
      iVar1 = *(int *)(this + 4);
      iVar5 = _abs(*(int *)param_1 - *(int *)(this + 0x34));
      if (iVar5 <= iVar1) {
        iVar6 = _abs(*(int *)(param_1 + 8) - *(int *)(this + 0x3c));
        if (iVar6 <= iVar1) {
          return ((longlong)((int)*(uint *)(this + 0x5c) >> 0x1f) -
                 (((longlong)iVar5 + (longlong)iVar6 << 0x20) >> 0x3f)) +
                 (ulonglong)
                 ((ulonglong)((longlong)iVar5 + (longlong)iVar6) <=
                 (ulonglong)*(uint *)(this + 0x5c));
        }
      }
      lVar3 = 0;
    }
    else {
      lVar3 = 1;
      *(undefined4 *)param_1 = *(undefined4 *)(this + 0x34);
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x38);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x3c);
    }
  }
  else {
    if (iVar1 < 2) {
      if (-1 < iVar1) {
        if (((*(uint *)(param_1 + 0xc) != 0) &&
            (uVar4 = ~((1 << (*(uint *)(param_1 + 0xc) & 0x3f)) - 1U),
            *(uint *)(this + 0x40) == (uVar4 & *(uint *)param_1))) &&
           (*(uint *)(this + 0x48) == (uVar4 & *(uint *)(param_1 + 8)))) {
          *(undefined4 *)param_1 = *(undefined4 *)(this + 0x34);
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x38);
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x3c);
          return 1;
        }
        iVar1 = *(int *)(this + 4);
        iVar5 = _abs(*(int *)param_1 - *(int *)(this + 0x34));
        if (iVar5 <= iVar1) {
          iVar6 = _abs(*(int *)(param_1 + 8) - *(int *)(this + 0x3c));
          if (iVar6 <= iVar1) {
            return ((longlong)((int)*(uint *)(this + 0x5c) >> 0x1f) -
                   (((longlong)iVar5 + (longlong)iVar6 << 0x20) >> 0x3f)) +
                   (ulonglong)
                   ((ulonglong)((longlong)iVar5 + (longlong)iVar6) <=
                   (ulonglong)*(uint *)(this + 0x5c));
          }
        }
        return 0;
      }
    }
    else if (iVar1 < 4) {
      bVar2 = false;
      if ((*(int *)(this + 0x60) == *(int *)(this + 0x6c)) ||
         ((*(int *)(this + 0x60) <= *(int *)param_1 && (*(int *)param_1 < *(int *)(this + 0x6c)))))
      {
        bVar2 = true;
      }
      if (!bVar2) {
        return 0;
      }
      bVar2 = false;
      if ((*(int *)(this + 0x68) == *(int *)(this + 0x74)) ||
         ((*(int *)(this + 0x68) <= *(int *)(param_1 + 8) &&
          (*(int *)(param_1 + 8) < *(int *)(this + 0x74))))) {
        bVar2 = true;
      }
      if (!bVar2) {
        return 0;
      }
      return 1;
    }
    lVar3 = 1;
  }
  return lVar3;
}


