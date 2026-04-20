/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellCache::getCellBlock
 * Entry: 002e0fdc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellCache::getCellBlock(dice::ref2::geom::PatchCell&, int, int, unsigned
   int) */

PatchCellBlock * __thiscall
dice::ref2::geom::PatchCellCache::getCellBlock
          (PatchCellCache *this,PatchCell *param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  PatchCellBlock *this_00;
  
  bVar1 = true;
  this_00 = *(PatchCellBlock **)(param_1 + param_4 * 4 + 0x3c);
  *(uint *)(param_1 + 0x4c) = param_4;
  if (this_00 != (PatchCellBlock *)0x0) {
    if ((*(int *)(this_00 + 0x28) == param_2) && (*(int *)(this_00 + 0x2c) == param_3)) {
      if (*(uint *)(this_00 + 0x34) == param_4) {
        bVar1 = false;
        goto LAB_002e1078;
      }
    }
    if (*(int *)(this_00 + 0xc) + 5U < *(uint *)(this + 0x14)) {
      bVar1 = false;
      PatchCellBlock::assign(this_00,param_1,param_2,param_3,param_4);
    }
  }
LAB_002e1078:
  if (bVar1) {
    this_00 = (PatchCellBlock *)getLruCellBlock(this,param_2,param_3,param_4);
    PatchCellBlock::assign(this_00,param_1,param_2,param_3,param_4);
  }
  PatchCellBlock::touch(this_00,*(uint *)(this + 0x14));
  return this_00;
}


