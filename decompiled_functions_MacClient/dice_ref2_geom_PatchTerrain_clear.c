/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::clear
 * Entry: 002e3f9c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::clear() */

void __thiscall dice::ref2::geom::PatchTerrain::clear(PatchTerrain *this)

{
  PatchCellCache *this_00;
  int iVar1;
  PatchTerrain *pPVar2;
  
  setTerrainBase((ITerrain *)0x0);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(float *)(this + 0xc4) = 0.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.0;
  *(float *)(this + 0xd0) = 0.0;
  if (*(void **)(this + 0x148) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x148));
    *(undefined4 *)(this + 0x148) = 0;
  }
  iVar1 = 0;
  pPVar2 = this;
  do {
    this_00 = *(PatchCellCache **)(pPVar2 + 0x100);
    if (this_00 != (PatchCellCache *)0x0) {
      PatchCellCache::~PatchCellCache(this_00);
      operator_delete(this_00);
      *(undefined4 *)(pPVar2 + 0x100) = 0;
    }
    iVar1 = iVar1 + 1;
    pPVar2 = pPVar2 + 4;
  } while (iVar1 < 4);
  if (*(int *)(this + 0x11c) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x11c),0x50,4,PatchCell::~PatchCell);
    *(undefined4 *)(this + 0x11c) = 0;
  }
  if (*(int *)(this + 0x120) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x120),0x28,4,Patch::~Patch);
    *(undefined4 *)(this + 0x120) = 0;
  }
  if (*(int **)(this + 0x15c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x15c) + 4))();
    *(undefined4 *)(this + 0x15c) = 0;
  }
  return;
}


