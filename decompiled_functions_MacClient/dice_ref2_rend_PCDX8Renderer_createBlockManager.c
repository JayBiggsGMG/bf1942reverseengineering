/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createBlockManager
 * Entry: 00238578
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createBlockManager() */

bool __thiscall dice::ref2::rend::PCDX8Renderer::createBlockManager(PCDX8Renderer *this)

{
  DX8BlockManager *this_00;
  
  this_00 = operator_new(0x6c);
  if (this_00 != (DX8BlockManager *)0x0) {
    DX8BlockManager::DX8BlockManager(this_00,(IRenderer *)this);
  }
  *(DX8BlockManager **)(this + 0xf0) = this_00;
  return this_00 != (DX8BlockManager *)0x0;
}


