/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::checkDeviceFormat
 * Entry: 00240640
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::checkDeviceFormat(dice::ref2::rend::TextureFormat,
   unsigned int) */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureManager::checkDeviceFormat
          (PCDX8TextureManager *this,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  int *local_20 [8];
  
  (**(code **)(**(int **)this + 0x18))(*(int **)this,local_20);
  uVar1 = getNativeFormatFromEngineFormat(this,param_2);
  uVar2 = (**(code **)(**(int **)(this + 4) + 0x1c8))();
  lVar3 = (**(code **)(*local_20[0] + 0x28))
                    (local_20[0],0,1,uVar2,(ulonglong)(param_3 << 0x20) >> 0x23 & 1,3,uVar1);
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 8))();
  }
  return (ulonglong)(lVar3 << 0x20) >> 0x3f ^ 1;
}


