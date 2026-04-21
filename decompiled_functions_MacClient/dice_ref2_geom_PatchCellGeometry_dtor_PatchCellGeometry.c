/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellGeometry::~PatchCellGeometry
 * Entry: 002e1e4c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellGeometry::~PatchCellGeometry() */

void __thiscall dice::ref2::geom::PatchCellGeometry::~PatchCellGeometry(PatchCellGeometry *this)

{
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xc));
  }
  return;
}


