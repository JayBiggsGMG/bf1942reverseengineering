/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createDepthBuffer
 * Entry: 00244940
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createDepthBuffer(int, int, dice::ref2::rend::TextureFormat,
   dice::ref2::rend::MultiSampleMode, unsigned int, dice::ref2::rend::ITexture2D*) */

void dice::ref2::rend::NullDRenderer::createDepthBuffer(int param_1)

{
  NullDTextureManager::createTextureDepth2D(*(undefined4 *)(param_1 + 0xd8));
  return;
}


