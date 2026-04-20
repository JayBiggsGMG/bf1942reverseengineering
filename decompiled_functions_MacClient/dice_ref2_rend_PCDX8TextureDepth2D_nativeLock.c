/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::nativeLock
 * Entry: 0023dc98
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::nativeLock(dice::ref2::rend::RECT const*,
   dice::ref2::rend::TEX2DDATA&) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::nativeLock
          (PCDX8TextureDepth2D *this,RECT *param_1,TEX2DDATA *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (((*(int *)(this + 0x54) == 0) || (*(int *)(*(int *)(this + 0x54) + 0x20) == 0)) ||
     ((*(uint *)(this + 0x34) & 2) == 0)) {
    if ((*(int *)(this + 0x1c) == 0) &&
       (cVar2 = PCDX8TextureManager::createNativeTextureDepth2D
                          (*(PCDX8TextureManager **)(this + 0x18),(ITexture2D *)this), cVar2 == '\0'
       )) {
      return 0;
    }
  }
  else {
    cVar2 = PCDX8TextureManager::createNativeSourceTexture
                      (*(PCDX8TextureManager **)(this + 0x18),(ITexture2D *)this);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  piVar1 = *(int **)(this + 0x20);
  if (piVar1 == (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 0x24))(*(int **)(this + 0x1c),&local_20,param_1,0);
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1,0,&local_20,param_1,0);
  }
  if (*(int *)(this + 0x54) == 0) {
    createLockInfo(this);
  }
  *(undefined4 *)param_2 = local_1c;
  *(undefined4 *)(param_2 + 4) = local_20;
  return 1;
}


