/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::nativeLock
 * Entry: 0023c000
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::nativeLock(unsigned int, dice::ref2::rend::BOX const*,
   dice::ref2::rend::TEX3DDATA&) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture3D::nativeLock
          (PCDX8Texture3D *this,uint param_1,BOX *param_2,TEX3DDATA *param_3)

{
  char cVar2;
  undefined8 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((*(int *)(this + 0x20) == 0) &&
     (cVar2 = PCDX8TextureManager::createNativeTexture3D
                        (*(PCDX8TextureManager **)(this + 0x1c),(ITexture3D *)this), cVar2 == '\0'))
  {
    uVar1 = 0;
  }
  else {
    (**(code **)(**(int **)(this + 0x20) + 0x40))
              (*(int **)(this + 0x20),param_1,&local_20,param_2,0);
    if (*(int *)(this + 0x88) == 0) {
      createLockInfo(this);
    }
    uVar1 = 1;
    *(undefined4 *)param_3 = local_18;
    *(undefined4 *)(param_3 + 4) = local_20;
    *(undefined4 *)(param_3 + 8) = local_1c;
  }
  return uVar1;
}


