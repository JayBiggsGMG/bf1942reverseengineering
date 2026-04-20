/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchWaterCell::~PatchWaterCell
 * Entry: 00859584
 * Naming: semantic
 */


/* dice::ref2::geom::PatchWaterCell::~PatchWaterCell() */

void __thiscall dice::ref2::geom::PatchWaterCell::~PatchWaterCell(PatchWaterCell *this)

{
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 4))();
  }
  return;
}


