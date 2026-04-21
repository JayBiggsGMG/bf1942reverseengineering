/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getSupportedVertexShaderVersion
 * Entry: 00232c00
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getSupportedVertexShaderVersion() */

int __thiscall dice::ref2::rend::PCDX8Renderer::getSupportedVertexShaderVersion(PCDX8Renderer *this)

{
  if (this[100] != (PCDX8Renderer)0x0) {
    return *(int *)(*(int *)(this + 0x118) + 0xc4) << 0x10;
  }
  return 0;
}


