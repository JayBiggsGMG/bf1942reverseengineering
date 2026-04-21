/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::~PCDX8VertexBlock
 * Entry: 00242040
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::~PCDX8VertexBlock() */

void __thiscall dice::ref2::rend::PCDX8VertexBlock::~PCDX8VertexBlock(PCDX8VertexBlock *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_00914e40;
  piVar1 = *(int **)(this + 0x38);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,this);
  }
  (**(code **)(*(int *)this + 0x5c))(this);
  if ((*(uint *)(this + 0x30) & 1) != 0) {
    DX8BlockManager::addNumStaticVertexBlocks(*(DX8BlockManager **)(this + 0x40),-1);
  }
  if ((*(uint *)(this + 0x30) & 4) != 0) {
    DX8BlockManager::addNumSemiStaticVertexBlocks(*(DX8BlockManager **)(this + 0x40),-1);
  }
  if ((*(uint *)(this + 0x30) & 2) != 0) {
    DX8BlockManager::addNumDynamicVertexBlocks(*(DX8BlockManager **)(this + 0x40),-1);
  }
  DX8Block<dice::ref2::rend::IDX8VertexBlockImpl>::~DX8Block
            ((DX8Block<dice::ref2::rend::IDX8VertexBlockImpl> *)this);
  return;
}


