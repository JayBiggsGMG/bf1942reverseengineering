// Original: getSpecialCellId
// Cleaned: getSpecialCellId
// Address: 0x085FF070


/* dice::bf::ai::CellMap::getSpecialCellId(unsigned int*) */

undefined8 __thiscall dice::bf::ai::CellMap::getSpecialCellId(CellMap *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(this + 0x38);
  do {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(this + 0x3c)) {
      iVar3 = -1;
      goto LAB_085ff0a4;
    }
    piVar2 = piVar1 + 1;
  } while ((uint *)*piVar1 != param_1);
  iVar3 = (int)piVar1 - (int)*(int **)(this + 0x38) >> 2;
LAB_085ff0a4:
  return CONCAT44(piVar1,iVar3);
}

