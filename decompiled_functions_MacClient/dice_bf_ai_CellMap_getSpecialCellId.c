/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::getSpecialCellId
 * Entry: 0064d36c
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::getSpecialCellId(unsigned int*) */

longlong __thiscall dice::bf::ai::CellMap::getSpecialCellId(CellMap *this,uint *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar1 = *(int **)(this + 0x38);
  piVar3 = piVar1;
  while( true ) {
    if (piVar3 == piVar1 + *(int *)(this + 0x3c)) {
      return -1;
    }
    if ((uint *)*piVar3 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  uVar2 = (int)piVar3 - (int)piVar1;
  return (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
}


