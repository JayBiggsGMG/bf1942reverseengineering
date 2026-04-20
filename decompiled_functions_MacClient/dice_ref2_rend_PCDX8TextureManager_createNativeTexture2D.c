/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createNativeTexture2D
 * Entry: 0023f7f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createNativeTexture2D(dice::ref2::rend::ITexture2D*) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::createNativeTexture2D
          (PCDX8TextureManager *this,ITexture2D *param_1)

{
  int *piVar6;
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 uVar7;
  undefined8 uVar8;
  int *local_30 [12];
  
  piVar6 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c908);
  local_30[0] = (int *)0x0;
  uVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  uVar2 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
  uVar3 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  uVar4 = (**(code **)(*piVar6 + 0x14))(piVar6);
  uVar5 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
  uVar8 = 1;
  if ((uVar5 & 4) != 0) {
    uVar8 = 2;
  }
  uVar7 = (uVar5 & 8) != 0;
  if ((bool)uVar7) {
    uVar8 = 0;
  }
  if ((uVar5 & 0x10) != 0) {
    uVar7 = 2;
    uVar8 = 0;
  }
  if ((uVar5 & 2) != 0) {
    uVar8 = 0;
    uVar7 = 0;
  }
  (**(code **)(**(int **)this + 0x50))(*(int **)this,uVar1,uVar2,uVar3,uVar7,uVar4,uVar8,local_30);
  _g_d3dTextureCount = _g_d3dTextureCount + 1;
  if (local_30[0] == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*piVar6 + 0x20))(piVar6);
    if ((uVar3 & 0xffffffff) == 0) {
      uVar1 = (**(code **)(*local_30[0] + 0x34))();
      (**(code **)(*piVar6 + 0xc))(piVar6,uVar1);
    }
    uVar1 = 1;
  }
  return uVar1;
}


