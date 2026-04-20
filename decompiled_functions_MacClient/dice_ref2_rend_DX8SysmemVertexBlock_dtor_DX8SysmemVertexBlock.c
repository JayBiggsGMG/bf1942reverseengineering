/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::~DX8SysmemVertexBlock
 * Entry: 00253a7c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::~DX8SysmemVertexBlock() */

void __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::~DX8SysmemVertexBlock(DX8SysmemVertexBlock *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_00918288;
  piVar1 = *(int **)(this + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,this);
  }
  (**(code **)(*(int *)this + 0x5c))(this);
  DX8Block<dice::ref2::rend::IDX8SysmemVertexBlockImpl>::~DX8Block
            ((DX8Block<dice::ref2::rend::IDX8SysmemVertexBlockImpl> *)this);
  return;
}


