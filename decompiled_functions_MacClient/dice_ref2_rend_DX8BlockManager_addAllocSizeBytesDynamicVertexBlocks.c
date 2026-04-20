/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::addAllocSizeBytesDynamicVertexBlocks
 * Entry: 00250c68
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::addAllocSizeBytesDynamicVertexBlocks(int) */

void __thiscall
dice::ref2::rend::DX8BlockManager::addAllocSizeBytesDynamicVertexBlocks
          (DX8BlockManager *this,int param_1)

{
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + param_1;
  return;
}


