/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::addNumDynamicVertexBlocks
 * Entry: 00250d08
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::addNumDynamicVertexBlocks(int) */

void __thiscall
dice::ref2::rend::DX8BlockManager::addNumDynamicVertexBlocks(DX8BlockManager *this,int param_1)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + param_1;
  return;
}


