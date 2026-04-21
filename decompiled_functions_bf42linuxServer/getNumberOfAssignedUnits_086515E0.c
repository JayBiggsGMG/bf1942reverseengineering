// Original: getNumberOfAssignedUnits
// Cleaned: getNumberOfAssignedUnits
// Address: 0x086515E0


/* dice::bf::ai::AreaAssignment::getNumberOfAssignedUnits() */

int __thiscall dice::bf::ai::AreaAssignment::getNumberOfAssignedUnits(AreaAssignment *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      iVar1 = iVar1 + *(int *)(*(int *)(this + 0x24) + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x44));
  }
  return iVar1;
}

