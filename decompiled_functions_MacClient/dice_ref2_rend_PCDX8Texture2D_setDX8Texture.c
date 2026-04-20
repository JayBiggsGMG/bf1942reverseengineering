/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::setDX8Texture
 * Entry: 0023a8c4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::setDX8Texture(IDirect3DTexture8*) */

void __thiscall
dice::ref2::rend::PCDX8Texture2D::setDX8Texture(PCDX8Texture2D *this,IDirect3DTexture8 *param_1)

{
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 8))();
  }
  *(IDirect3DTexture8 **)(this + 0x2c) = param_1;
  return;
}


