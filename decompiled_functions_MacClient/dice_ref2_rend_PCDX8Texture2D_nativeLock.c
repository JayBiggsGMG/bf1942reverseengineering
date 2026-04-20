/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::nativeLock
 * Entry: 0023a2c0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::nativeLock(unsigned int, dice::ref2::rend::RECT const*,
   dice::ref2::rend::TEX2DDATA&, dice::ref2::rend::TextureLockMode) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture2D::nativeLock
          (PCDX8Texture2D *this,undefined8 param_2,undefined8 param_3_00,undefined4 *param_3,
          int param_5)

{
  int *piVar1;
  int iVar2;
  char cVar4;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int **)(this + 0x20) == (int *)0x0) {
    if ((*(int *)(this + 0x2c) == 0) &&
       (cVar4 = PCDX8TextureManager::createNativeTexture2D
                          (*(PCDX8TextureManager **)(this + 0x1c),(ITexture2D *)this), cVar4 == '\0'
       )) {
      return 0;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x44))();
    if ((iVar2 == 0) &&
       (cVar4 = PCDX8TextureManager::createNativeTextureCube
                          (*(PCDX8TextureManager **)(this + 0x1c),*(ITextureCube **)(this + 0x20)),
       cVar4 == '\0')) {
      return 0;
    }
    uVar3 = (**(code **)(**(int **)(this + 0x20) + 0x44))();
    *(undefined4 *)(this + 0x24) = uVar3;
  }
  if ((((*(uint *)(this + 0x40) & 2) != 0) && (*(int *)(this + 0x30) == 0)) &&
     (cVar4 = PCDX8TextureManager::createNativeSourceTexture
                        (*(PCDX8TextureManager **)(this + 0x1c),(ITexture2D *)this), cVar4 == '\0'))
  {
    return 0;
  }
  piVar1 = *(int **)(this + 0x30);
  if (piVar1 == (int *)0x0) {
    if ((*(int *)(this + 0x20) == 0) || (piVar1 = *(int **)(this + 0x24), piVar1 == (int *)0x0)) {
      if (param_5 == 1) {
        (**(code **)(**(int **)(this + 0x2c) + 0x40))
                  (*(int **)(this + 0x2c),param_2,&local_30,param_3_00,0x10);
      }
      else {
        (**(code **)(**(int **)(this + 0x2c) + 0x40))
                  (*(int **)(this + 0x2c),param_2,&local_30,param_3_00,0);
      }
    }
    else if (param_5 == 1) {
      (**(code **)(*piVar1 + 0x40))
                (piVar1,*(undefined4 *)(this + 0x28),param_2,&local_30,param_3_00,0x10);
    }
    else {
      (**(code **)(*piVar1 + 0x40))
                (piVar1,*(undefined4 *)(this + 0x28),param_2,&local_30,param_3_00,0);
    }
  }
  else if (param_5 == 1) {
    (**(code **)(*piVar1 + 0x40))(piVar1,param_2,&local_30,param_3_00,0x10);
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1,param_2,&local_30,param_3_00,0);
  }
  if (*(int *)(this + 0x9c) == 0) {
    createLockInfo(this);
  }
  *param_3 = local_2c;
  param_3[1] = local_30;
  return 1;
}


