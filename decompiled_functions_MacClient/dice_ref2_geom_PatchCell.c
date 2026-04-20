/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCell::PatchCell
 * Entry: 002e07d4
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCell::PatchCell() */

void * __thiscall dice::ref2::geom::PatchCell::PatchCell(PatchCell *this)

{
  void *pvVar1;
  
  *(float *)this = 0.0;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  this[0x38] = (PatchCell)0x1;
  pvVar1 = _memset(this + 0x3c,0,0x10);
  *(undefined4 *)(this + 0x4c) = 0;
  return pvVar1;
}


