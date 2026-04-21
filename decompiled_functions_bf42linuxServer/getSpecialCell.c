// Original: getSpecialCell
// Cleaned: getSpecialCell
// Address: 0x085FF030


/* dice::bf::ai::CellMap::getSpecialCell(unsigned int) */

uint * __thiscall dice::bf::ai::CellMap::getSpecialCell(CellMap *this,uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 0x38);
  do {
    if (puVar2 == *(undefined4 **)(this + 0x3c)) {
      return (uint *)0x0;
    }
    puVar1 = (uint *)*puVar2;
    puVar2 = puVar2 + 1;
  } while (*puVar1 != param_1);
  return puVar1;
}

