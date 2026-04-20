/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::getBackBufferFormat
 * Entry: 00245970
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::getBackBufferFormat() const */

void __thiscall dice::ref2::rend::NullDRenderer::getBackBufferFormat(NullDRenderer *this)

{
  NullDTextureManager::getEngineFormatFromNativeFormat
            (*(NullDTextureManager **)(this + 0xd8),*(uint *)(this + 0xa0));
  return;
}


