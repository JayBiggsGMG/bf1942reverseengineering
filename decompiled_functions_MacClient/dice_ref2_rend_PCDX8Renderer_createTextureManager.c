/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createTextureManager
 * Entry: 00238888
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createTextureManager() */

bool __thiscall dice::ref2::rend::PCDX8Renderer::createTextureManager(PCDX8Renderer *this)

{
  PCDX8TextureManager *this_00;
  
  this_00 = operator_new(0x5c);
  if (this_00 != (PCDX8TextureManager *)0x0) {
    PCDX8TextureManager::PCDX8TextureManager(this_00,this);
  }
  *(PCDX8TextureManager **)(this + 0xf8) = this_00;
  if (this_00 != (PCDX8TextureManager *)0x0) {
    *(PCDX8TextureManager **)(this + 0x10) = this_00;
  }
  return this_00 != (PCDX8TextureManager *)0x0;
}


