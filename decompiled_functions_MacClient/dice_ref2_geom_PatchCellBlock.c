/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellBlock::PatchCellBlock
 * Entry: 002e11d8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellBlock::PatchCellBlock(dice::ref2::geom::PatchCellCache&,
   dice::ref2::geom::PatchBlock*, unsigned int, unsigned int) */

void __thiscall
dice::ref2::geom::PatchCellBlock::PatchCellBlock
          (PatchCellBlock *this,PatchCellCache *param_1,PatchBlock *param_2,uint param_3,
          uint param_4)

{
  int iVar1;
  
  *(PatchCellCache **)this = param_1;
  *(PatchBlock **)(this + 0x14) = param_2;
  iVar1 = *(int *)param_1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    *(PatchCellBlock **)(param_1 + 4) = this;
  }
  else {
    *(PatchCellBlock **)(*(int *)(this + 4) + 8) = this;
  }
  *(undefined4 *)(this + 8) = 0;
  *(PatchCellBlock **)param_1 = this;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(uint *)(this + 0x18) = param_3;
  *(uint *)(this + 0x1c) = param_4;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


