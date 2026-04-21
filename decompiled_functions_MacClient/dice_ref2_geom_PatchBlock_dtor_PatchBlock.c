/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchBlock::~PatchBlock
 * Entry: 002e1cf0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchBlock::~PatchBlock() */

void __thiscall dice::ref2::geom::PatchBlock::~PatchBlock(PatchBlock *this)

{
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  if (*(int *)(this + 4) != 0) {
    *(undefined4 *)(*(int *)(this + 4) + 8) = *(undefined4 *)(this + 8);
  }
  if (*(int *)(this + 8) == 0) {
    *(undefined4 *)(*(int *)this + 8) = *(undefined4 *)(this + 4);
  }
  else {
    *(undefined4 *)(*(int *)(this + 8) + 4) = *(undefined4 *)(this + 4);
  }
  return;
}


