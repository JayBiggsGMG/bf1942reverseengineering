/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::nativeUnlock
 * Entry: 0023a710
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::nativeUnlock(unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture2D::nativeUnlock(PCDX8Texture2D *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)(this + 0x9c) + param_1 * 0x28) = 0;
  *(undefined4 *)(*(int *)(this + 0x9c) + param_1 * 0x28 + 4) = 0;
  if (*(int **)(this + 0x30) == (int *)0x0) {
    piVar1 = *(int **)(this + 0x24);
    if (piVar1 == (int *)0x0) {
      if ((*(int **)(this + 0x2c) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x44))(), iVar2 < 0)) {
        return 0;
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)(this + 0x28));
      if (iVar2 < 0) {
        return 0;
      }
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x30) + 0x44))();
    if (iVar2 < 0) {
      return 0;
    }
    if (*(int *)(this + 0x2c) == 0) {
      return 0;
    }
    PCDX8TextureManager::updateDX8Texture
              (*(IDirect3DTexture8 **)(this + 0x1c),*(IDirect3DTexture8 **)(this + 0x30));
  }
  return 1;
}


