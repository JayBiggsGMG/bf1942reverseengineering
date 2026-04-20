/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::updateDX8Texture
 * Entry: 0023f554
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::updateDX8Texture(IDirect3DTexture8*, IDirect3DTexture8*)
    */

ulonglong dice::ref2::rend::PCDX8TextureManager::updateDX8Texture
                    (IDirect3DTexture8 *param_1,IDirect3DTexture8 *param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(**(int **)param_1 + 0x74))(*(int **)param_1,param_2);
  return (ulonglong)(lVar1 << 0x20) >> 0x3f ^ 1;
}


