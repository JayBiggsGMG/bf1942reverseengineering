/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createNativeTextureDepth2D
 * Entry: 0023f6c4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createNativeTextureDepth2D(dice::ref2::rend::ITexture2D*)
    */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::createNativeTextureDepth2D
          (PCDX8TextureManager *this,ITexture2D *param_1)

{
  int *piVar5;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_30 [12];
  
  piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c980);
  local_30[0] = 0;
  uVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  uVar2 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
  uVar3 = (**(code **)(*piVar5 + 0x14))(piVar5);
  (**(code **)(*(int *)param_1 + 0x14))(param_1);
  uVar4 = (**(code **)(*piVar5 + 0x24))(piVar5);
  (**(code **)(**(int **)this + 0x68))(*(int **)this,uVar1,uVar2,uVar3,uVar4,local_30);
  _g_d3dTextureCount = _g_d3dTextureCount + 1;
  (**(code **)(*piVar5 + 0x1c))(piVar5,local_30[0]);
  return 1;
}


