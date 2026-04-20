/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getRenderTarget
 * Entry: 00234760
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getRenderTarget(dice::ref2::rend::ITexture**,
   dice::ref2::rend::ITexture**) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::getRenderTarget
          (PCDX8Renderer *this,ITexture **param_1,ITexture **param_2)

{
  if (param_1 != (ITexture **)0x0) {
    *param_1 = *(ITexture **)(this + 0x30);
  }
  if (param_2 == (ITexture **)0x0) {
    return;
  }
  *param_2 = *(ITexture **)(this + 0x2c);
  return;
}


