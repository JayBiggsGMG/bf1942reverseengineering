/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::setDX8Texture3D
 * Entry: 0023c2d0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::setDX8Texture3D(IDirect3DVolumeTexture8*) */

void __thiscall
dice::ref2::rend::PCDX8Texture3D::setDX8Texture3D
          (PCDX8Texture3D *this,IDirect3DVolumeTexture8 *param_1)

{
  *(IDirect3DVolumeTexture8 **)(this + 0x20) = param_1;
  return;
}


