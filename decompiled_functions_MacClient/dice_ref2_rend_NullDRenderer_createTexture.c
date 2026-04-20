/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createTexture
 * Entry: 0024491c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createTexture(dice::ref2::io::IStream*, std::string const&) */

void dice::ref2::rend::NullDRenderer::createTexture(IStream *param_1,string *param_2)

{
  NullDTextureManager::createTexture(*(IStream **)(param_1 + 0xd8),param_2);
  return;
}


