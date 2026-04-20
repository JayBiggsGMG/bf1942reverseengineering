/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getBackBufferFormat
 * Entry: 002389c8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getBackBufferFormat() const */

void __thiscall dice::ref2::rend::PCDX8Renderer::getBackBufferFormat(PCDX8Renderer *this)

{
  PCDX8TextureManager::getEngineFormatFromNativeFormat
            (*(PCDX8TextureManager **)(this + 0xf8),*(uint *)(this + 0xc0));
  return;
}


