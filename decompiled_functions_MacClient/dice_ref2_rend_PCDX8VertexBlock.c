/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::PCDX8VertexBlock
 * Entry: 00241f38
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::PCDX8VertexBlock(dice::ref2::rend::DX8BlockManager&, unsigned
   int, unsigned int, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8VertexBlock::PCDX8VertexBlock
          (PCDX8VertexBlock *this,DX8BlockManager *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  DX8Block<dice::ref2::rend::IDX8VertexBlockImpl>::DX8Block
            ((DX8Block<dice::ref2::rend::IDX8VertexBlockImpl> *)this);
  *(undefined ***)this = &PTR_addRef_00914e40;
  *(undefined4 *)(this + 0x10) = 1;
  *(uint *)(this + 0x14) = param_4;
  *(uint *)(this + 0x28) = param_3;
  *(uint *)(this + 0x30) = param_2;
  this[0x34] = (PCDX8VertexBlock)0x1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(DX8BlockManager **)(this + 0x40) = param_1;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  DX8BlockManager::getNativeVertexInfoFromEngineFormat
            (param_1,param_3,(NATIVEVERTEXINFO *)&local_30);
  *(int *)(this + 0x20) = local_28;
  *(uint *)(this + 0x18) = param_4 * local_28;
  *(undefined4 *)(this + 0x2c) = local_30;
  *(int *)(this + 0x24) = local_2c;
  *(int *)(this + 0x1c) = local_2c * *(int *)(this + 0x14);
  if ((*(uint *)(this + 0x30) & 1) != 0) {
    DX8BlockManager::addNumStaticVertexBlocks(*(DX8BlockManager **)(this + 0x40),1);
  }
  if ((*(uint *)(this + 0x30) & 4) != 0) {
    DX8BlockManager::addNumSemiStaticVertexBlocks(*(DX8BlockManager **)(this + 0x40),1);
  }
  if ((*(uint *)(this + 0x30) & 2) != 0) {
    DX8BlockManager::addNumDynamicVertexBlocks(*(DX8BlockManager **)(this + 0x40),1);
  }
  return;
}


