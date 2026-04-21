/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::addTextureSwitch
 * Entry: 00235868
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::addTextureSwitch(IDirect3DBaseTexture8*) */

void dice::ref2::rend::PCDX8Renderer::addTextureSwitch(IDirect3DBaseTexture8 *param_1)

{
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return;
}


