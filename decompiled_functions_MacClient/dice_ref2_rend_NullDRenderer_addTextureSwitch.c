/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::addTextureSwitch
 * Entry: 00244ab8
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::addTextureSwitch(IDirect3DBaseTexture8*) */

void dice::ref2::rend::NullDRenderer::addTextureSwitch(IDirect3DBaseTexture8 *param_1)

{
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}


