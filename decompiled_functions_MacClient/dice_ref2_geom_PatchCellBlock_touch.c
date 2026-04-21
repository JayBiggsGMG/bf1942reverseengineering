/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellBlock::touch
 * Entry: 002e1274
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellBlock::touch(unsigned int) */

void __thiscall dice::ref2::geom::PatchCellBlock::touch(PatchCellBlock *this,uint param_1)

{
  int iVar1;
  
  if (*(uint *)(this + 0xc) == param_1) {
    return;
  }
  *(uint *)(this + 0xc) = param_1;
  if (*(int *)(this + 4) == 0) {
    *(undefined4 *)(*(int *)this + 4) = *(undefined4 *)(this + 8);
  }
  else {
    *(undefined4 *)(*(int *)(this + 4) + 8) = *(undefined4 *)(this + 8);
  }
  if (*(int *)(this + 8) == 0) {
    **(undefined4 **)this = *(undefined4 *)(this + 4);
  }
  else {
    *(undefined4 *)(*(int *)(this + 8) + 4) = *(undefined4 *)(this + 4);
  }
  iVar1 = *(int *)(*(int *)this + 4);
  *(int *)(this + 8) = iVar1;
  if (iVar1 == 0) {
    **(undefined4 **)this = this;
  }
  else {
    *(PatchCellBlock **)(*(int *)(this + 8) + 4) = this;
  }
  *(undefined4 *)(this + 4) = 0;
  *(PatchCellBlock **)(*(int *)this + 4) = this;
  return;
}


