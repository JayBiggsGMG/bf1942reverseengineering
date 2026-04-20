/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellBlock::assign
 * Entry: 002e1308
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellBlock::assign(dice::ref2::geom::PatchCell&, int, int, unsigned int) */

void __thiscall
dice::ref2::geom::PatchCellBlock::assign
          (PatchCellBlock *this,PatchCell *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if (*(PatchCell **)(this + 0x10) != param_1) {
    iVar1 = param_4 * 4;
    if (*(int *)(param_1 + iVar1 + 0x3c) != 0) {
      *(undefined4 *)(param_1 + iVar1 + 0x3c) = 0;
    }
    if (*(int *)(this + 0x10) != 0) {
      *(undefined4 *)(*(int *)(this + 0x10) + iVar1 + 0x3c) = 0;
    }
    *(PatchCellBlock **)(param_1 + iVar1 + 0x3c) = this;
    *(PatchCell **)(this + 0x10) = param_1;
  }
  *(int *)(this + 0x28) = param_2;
  *(int *)(this + 0x2c) = param_3;
  *(uint *)(this + 0x34) = param_4;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


