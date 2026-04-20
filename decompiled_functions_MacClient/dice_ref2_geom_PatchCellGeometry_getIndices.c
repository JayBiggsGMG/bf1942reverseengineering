/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellGeometry::getIndices
 * Entry: 002e36c4
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellGeometry::getIndices(unsigned short*&) */

undefined4 __thiscall
dice::ref2::geom::PatchCellGeometry::getIndices(PatchCellGeometry *this,ushort **param_1)

{
  *param_1 = *(ushort **)(this + 0xc);
  return *(undefined4 *)(this + 0x10);
}


