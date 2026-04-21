/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::getRenderTarget
 * Entry: 00244828
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::getRenderTarget(dice::ref2::rend::ITexture**,
   dice::ref2::rend::ITexture**) */

void __thiscall
dice::ref2::rend::NullDRenderer::getRenderTarget
          (NullDRenderer *this,ITexture **param_1,ITexture **param_2)

{
  if (param_1 != (ITexture **)0x0) {
    *param_1 = *(ITexture **)(this + 0x28);
  }
  if (param_2 == (ITexture **)0x0) {
    return;
  }
  *param_2 = *(ITexture **)(this + 0x2c);
  return;
}


