/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createTextureManager
 * Entry: 002458fc
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createTextureManager() */

bool __thiscall dice::ref2::rend::NullDRenderer::createTextureManager(NullDRenderer *this)

{
  NullDTextureManager *this_00;
  
  this_00 = operator_new(0x5c);
  if (this_00 != (NullDTextureManager *)0x0) {
    NullDTextureManager::NullDTextureManager(this_00,this);
  }
  *(NullDTextureManager **)(this + 0xd8) = this_00;
  if (this_00 != (NullDTextureManager *)0x0) {
    *(NullDTextureManager **)(this + 0xc) = this_00;
  }
  return this_00 != (NullDTextureManager *)0x0;
}


