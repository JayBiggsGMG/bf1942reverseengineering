/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureCube::setDX8CubeTexture
 * Entry: 0023d3c4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureCube::setDX8CubeTexture(IDirect3DCubeTexture8*) */

void __thiscall
dice::ref2::rend::PCDX8TextureCube::setDX8CubeTexture
          (PCDX8TextureCube *this,IDirect3DCubeTexture8 *param_1)

{
  *(IDirect3DCubeTexture8 **)(this + 0x20) = param_1;
  return;
}


