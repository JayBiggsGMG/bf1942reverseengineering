/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::shutdown
 * Entry: 002cac24
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::shutdown() */

void __thiscall dice::ref2::geom::RoamTerrain::shutdown(RoamTerrain *this)

{
  if (heightMap != (int *)0x0) {
    (**(code **)(*heightMap + 0xc))();
  }
  freePatches(this);
  if (*(int *)(this + 0x334) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x334),0x50,4,BinTriPatch::~BinTriPatch);
    *(undefined4 *)(this + 0x334) = 0;
  }
  Base::releaseBinTriPool();
  if (*(int *)(this + 0x33c) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x33c),0x50,4,BinTriPatch::~BinTriPatch);
    *(undefined4 *)(this + 0x33c) = 0;
  }
  if (*(void **)(this + 0x348) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x348));
    *(undefined4 *)(this + 0x348) = 0;
  }
  if (*(int *)(this + 0x354) != 0) {
    *(undefined4 *)(this + 0x354) = 0;
  }
  if (*(int **)(this + 0x3e0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3e0) + 4))();
  }
  if (*(int **)(this + 0x3e4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3e4) + 4))();
  }
  if (*(int **)(this + 0x3cc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3cc) + 4))();
  }
  this[0x32c] = (RoamTerrain)0x0;
  return;
}


