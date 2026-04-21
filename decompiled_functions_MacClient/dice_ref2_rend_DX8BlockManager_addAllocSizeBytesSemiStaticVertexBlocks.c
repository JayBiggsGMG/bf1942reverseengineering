/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::addAllocSizeBytesSemiStaticVertexBlocks
 * Entry: 00250c50
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::addAllocSizeBytesSemiStaticVertexBlocks(int) */

void __thiscall
dice::ref2::rend::DX8BlockManager::addAllocSizeBytesSemiStaticVertexBlocks
          (DX8BlockManager *this,int param_1)

{
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + param_1;
  return;
}


