/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::addAllocSizeBytesStaticVertexBlocks
 * Entry: 00250c38
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::addAllocSizeBytesStaticVertexBlocks(int) */

void __thiscall
dice::ref2::rend::DX8BlockManager::addAllocSizeBytesStaticVertexBlocks
          (DX8BlockManager *this,int param_1)

{
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + param_1;
  return;
}


