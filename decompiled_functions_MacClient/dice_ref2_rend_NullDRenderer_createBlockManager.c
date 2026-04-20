/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createBlockManager
 * Entry: 00245840
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createBlockManager() */

bool __thiscall dice::ref2::rend::NullDRenderer::createBlockManager(NullDRenderer *this)

{
  DX8BlockManager *this_00;
  
  this_00 = operator_new(0x6c);
  if (this_00 != (DX8BlockManager *)0x0) {
    DX8BlockManager::DX8BlockManager(this_00,(IRenderer *)this);
  }
  *(DX8BlockManager **)(this + 0xd0) = this_00;
  return this_00 != (DX8BlockManager *)0x0;
}


