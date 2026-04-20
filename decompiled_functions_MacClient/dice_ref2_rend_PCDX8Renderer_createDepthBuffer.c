/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createDepthBuffer
 * Entry: 002356f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createDepthBuffer(int, int, dice::ref2::rend::TextureFormat,
   dice::ref2::rend::MultiSampleMode, unsigned int, dice::ref2::rend::ITexture2D*) */

void dice::ref2::rend::PCDX8Renderer::createDepthBuffer(int param_1)

{
  PCDX8TextureManager::createTextureDepth2D(*(PCDX8TextureManager **)(param_1 + 0xf8));
  return;
}


