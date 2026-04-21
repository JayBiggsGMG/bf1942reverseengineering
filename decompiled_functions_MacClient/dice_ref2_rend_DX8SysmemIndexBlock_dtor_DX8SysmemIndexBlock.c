/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::~DX8SysmemIndexBlock
 * Entry: 002532e0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::~DX8SysmemIndexBlock() */

void __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::~DX8SysmemIndexBlock(DX8SysmemIndexBlock *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_00918210;
  piVar1 = *(int **)(this + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,this);
  }
  DX8Block<dice::ref2::rend::IDX8SysmemIndexBlockImpl>::~DX8Block
            ((DX8Block<dice::ref2::rend::IDX8SysmemIndexBlockImpl> *)this);
  return;
}


