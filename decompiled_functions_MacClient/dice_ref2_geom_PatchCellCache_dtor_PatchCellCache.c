/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellCache::~PatchCellCache
 * Entry: 002e0f4c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellCache::~PatchCellCache() */

void __thiscall dice::ref2::geom::PatchCellCache::~PatchCellCache(PatchCellCache *this)

{
  PatchCellBlock *this_00;
  PatchBlock *this_01;
  
  while (this_00 = *(PatchCellBlock **)this, this_00 != (PatchCellBlock *)0x0) {
    if (this_00 != (PatchCellBlock *)0x0) {
      PatchCellBlock::~PatchCellBlock(this_00);
      operator_delete(this_00);
    }
  }
  while (this_01 = *(PatchBlock **)(this + 8), this_01 != (PatchBlock *)0x0) {
    if (this_01 != (PatchBlock *)0x0) {
      PatchBlock::~PatchBlock(this_01);
      operator_delete(this_01);
    }
  }
  return;
}


