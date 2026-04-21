/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::addNumStaticVertexBlocks
 * Entry: 00250cd8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::addNumStaticVertexBlocks(int) */

void __thiscall
dice::ref2::rend::DX8BlockManager::addNumStaticVertexBlocks(DX8BlockManager *this,int param_1)

{
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + param_1;
  return;
}


