/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellCache::getLruCellBlock
 * Entry: 002e10d0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellCache::getLruCellBlock(int, int, int) */

PatchCellBlock * __thiscall
dice::ref2::geom::PatchCellCache::getLruCellBlock
          (PatchCellCache *this,int param_1,int param_2,int param_3)

{
  PatchBlock *this_00;
  PatchCellBlock *this_01;
  
  this_01 = *(PatchCellBlock **)this;
  if ((this_01 == (PatchCellBlock *)0x0) || (*(uint *)(this + 0x14) <= *(int *)(this_01 + 0xc) + 5U)
     ) {
    if (*(int *)(this + 0xc) == 0) {
      this_01 = operator_new(0x3c);
      if (this_01 != (PatchCellBlock *)0x0) {
        PatchCellBlock::PatchCellBlock(this_01,this,(PatchBlock *)0x0,0,0);
      }
    }
    else {
      this_00 = operator_new(0x14);
      if (this_00 != (PatchBlock *)0x0) {
        PatchBlock::PatchBlock
                  (this_00,this,*(uint *)(&DAT_007e6a90 + param_3 * 4),
                   *(uint *)(&DAT_007e6aa0 + param_3 * 4),param_1,param_2,param_3);
      }
      this_01 = operator_new(0x3c);
      if (this_01 != (PatchCellBlock *)0x0) {
        PatchCellBlock::PatchCellBlock(this_01,this,*(PatchBlock **)(this + 8),0,0);
      }
    }
  }
  return this_01;
}


