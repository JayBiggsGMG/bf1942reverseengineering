/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::releaseBlockManager
 * Entry: 002456b0
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::releaseBlockManager() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::releaseBlockManager(NullDRenderer *this)

{
  DX8BlockManager *this_00;
  
  this_00 = *(DX8BlockManager **)(this + 0xd0);
  if (this_00 != (DX8BlockManager *)0x0) {
    DX8BlockManager::~DX8BlockManager(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xd0) = 0;
  }
  return 1;
}


