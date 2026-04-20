/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportedPixelShaderVersion
 * Entry: 00232c30
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportedPixelShaderVersion() */

int __thiscall dice::ref2::rend::PCDX8Renderer::getSupportedPixelShaderVersion(PCDX8Renderer *this)

{
  return *(int *)(*(int *)(this + 0x118) + 0xcc) << 0x10;
}


