// Original: getSpecialCell
// Cleaned: getSpecialCell
// Address: 0x085FF0B0


/* WARNING: Variable defined which should be unmapped: param_1 */
/* dice::bf::ai::CellMap::getSpecialCell(unsigned int*) */

uint * __thiscall dice::bf::ai::CellMap::getSpecialCell(CellMap *this,uint *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(this + 0x38);
  if (piVar3 != *(int **)(this + 0x3c)) {
    do {
      iVar2 = 0;
      bVar1 = true;
      if (0 < *(int *)(this + 4)) {
        bVar1 = true;
        do {
          if (param_1[iVar2] != *(uint *)(*piVar3 + iVar2 * 4)) {
            bVar1 = false;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(this + 4));
      }
      if (bVar1) {
        return (uint *)*piVar3;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(this + 0x3c));
  }
  return param_1;
}

