/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellBlock::~PatchCellBlock
 * Entry: 002e1228
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellBlock::~PatchCellBlock() */

void __thiscall dice::ref2::geom::PatchCellBlock::~PatchCellBlock(PatchCellBlock *this)

{
  if (*(int *)(this + 4) == 0) {
    *(undefined4 *)(*(int *)this + 4) = *(undefined4 *)(this + 8);
  }
  else {
    *(undefined4 *)(*(int *)(this + 4) + 8) = *(undefined4 *)(this + 8);
  }
  if (*(int *)(this + 8) != 0) {
    *(undefined4 *)(*(int *)(this + 8) + 4) = *(undefined4 *)(this + 4);
    return;
  }
  **(undefined4 **)this = *(undefined4 *)(this + 4);
  return;
}


