/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::setDX8Surface
 * Entry: 0023dee0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::setDX8Surface(IDirect3DSurface8*) */

void __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::setDX8Surface
          (PCDX8TextureDepth2D *this,IDirect3DSurface8 *param_1)

{
  releaseNativeSurface(this);
  *(IDirect3DSurface8 **)(this + 0x1c) = param_1;
  return;
}


