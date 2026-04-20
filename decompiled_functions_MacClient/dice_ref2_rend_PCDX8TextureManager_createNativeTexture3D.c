/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createNativeTexture3D
 * Entry: 0023f9a8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createNativeTexture3D(dice::ref2::rend::ITexture3D*) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::createNativeTexture3D
          (PCDX8TextureManager *this,ITexture3D *param_1)

{
  int *piVar6;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  piVar6 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c96c);
  uVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  uVar2 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
  uVar3 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
  uVar4 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  uVar5 = (**(code **)(*piVar6 + 0x14))(piVar6);
  (**(code **)(*(int *)param_1 + 0x14))(param_1);
  (**(code **)(**(int **)this + 0x54))(*(int **)this,uVar1,uVar2,uVar3,uVar4,0,uVar5,1);
  _g_d3dTextureCount = _g_d3dTextureCount + 1;
  (**(code **)(*piVar6 + 0x1c))(piVar6,0);
  if ((uVar4 & 0xffffffff) == 0) {
    uVar1 = (**(code **)(iRam00000000 + 0x34))();
    (**(code **)(*piVar6 + 0xc))(piVar6,uVar1);
  }
  return 1;
}


