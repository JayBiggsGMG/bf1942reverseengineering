/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::setDX8SourceTextureForDynamicUpdate
 * Entry: 0023a870
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::setDX8SourceTextureForDynamicUpdate(IDirect3DTexture8*) */

void __thiscall
dice::ref2::rend::PCDX8Texture2D::setDX8SourceTextureForDynamicUpdate
          (PCDX8Texture2D *this,IDirect3DTexture8 *param_1)

{
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 8))();
  }
  *(IDirect3DTexture8 **)(this + 0x30) = param_1;
  return;
}


