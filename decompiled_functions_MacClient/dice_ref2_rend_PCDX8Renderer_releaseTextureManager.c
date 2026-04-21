/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::releaseTextureManager
 * Entry: 00236ce0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::releaseTextureManager() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::releaseTextureManager(PCDX8Renderer *this)

{
  PCDX8TextureManager *this_00;
  
  this_00 = *(PCDX8TextureManager **)(this + 0xf8);
  if (this_00 != (PCDX8TextureManager *)0x0) {
    PCDX8TextureManager::~PCDX8TextureManager(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xf8) = 0;
  }
  return 1;
}


