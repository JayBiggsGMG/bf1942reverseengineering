/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::releaseTextureManager
 * Entry: 00245594
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::releaseTextureManager() */

undefined8 __thiscall dice::ref2::rend::NullDRenderer::releaseTextureManager(NullDRenderer *this)

{
  NullDTextureManager *this_00;
  
  this_00 = *(NullDTextureManager **)(this + 0xd8);
  if (this_00 != (NullDTextureManager *)0x0) {
    NullDTextureManager::~NullDTextureManager(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xd8) = 0;
  }
  return 1;
}


