/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::getSpecialCell
 * Entry: 0064d3b4
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::getSpecialCell(unsigned int*) */

uint * __thiscall dice::bf::ai::CellMap::getSpecialCell(CellMap *this,uint *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)(this + 0x38);
  piVar5 = piVar6 + *(int *)(this + 0x3c);
  while( true ) {
    if (piVar6 == piVar5) {
      return param_1;
    }
    uVar2 = (ulonglong)*(uint *)(this + 4);
    bVar1 = true;
    iVar4 = 0;
    puVar3 = param_1;
    if (0 < (int)*(uint *)(this + 4)) {
      do {
        if (*puVar3 != *(uint *)(*piVar6 + iVar4)) {
          bVar1 = false;
        }
        iVar4 = iVar4 + 4;
        puVar3 = puVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    if (bVar1) break;
    piVar6 = piVar6 + 1;
  }
  return (uint *)*piVar6;
}


