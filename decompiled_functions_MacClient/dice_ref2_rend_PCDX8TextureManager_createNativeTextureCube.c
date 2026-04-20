/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::createNativeTextureCube
 * Entry: 0023fb34
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::createNativeTextureCube(dice::ref2::rend::ITextureCube*)
    */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::createNativeTextureCube
          (PCDX8TextureManager *this,ITextureCube *param_1)

{
  char cVar7;
  undefined8 uVar1;
  int *piVar5;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar6;
  undefined1 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  int *local_30 [12];
  
  cVar7 = (**(code **)(*renderer + 0xf8))();
  if (cVar7 == '\0') {
    uVar1 = 0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c91c);
    if (piVar5 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      local_30[0] = (int *)0x0;
      uVar1 = (**(code **)(*(int *)param_1 + 0x2c))(param_1);
      uVar2 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
      uVar3 = (**(code **)(*piVar5 + 0x14))(piVar5);
      uVar4 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
      uVar9 = 1;
      if ((uVar4 & 4) != 0) {
        uVar9 = 2;
      }
      uVar8 = (uVar4 & 8) != 0;
      if ((bool)uVar8) {
        uVar9 = 0;
      }
      if ((uVar4 & 0x10) != 0) {
        uVar8 = 2;
        uVar9 = 0;
      }
      (**(code **)(**(int **)this + 0x58))(*(int **)this,uVar1,uVar2,uVar8,uVar3,uVar9,local_30);
      _g_d3dTextureCount = _g_d3dTextureCount + 1;
      if (local_30[0] == (int *)0x0) {
        uVar1 = 0;
      }
      else {
        (**(code **)(*piVar5 + 0x1c))(piVar5);
        if ((uVar2 & 0xffffffff) == 0) {
          lVar10 = 0;
          do {
            piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x28))(param_1,lVar10);
            piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,0x10c908);
            uVar1 = (**(code **)(*local_30[0] + 0x34))();
            (**(code **)(*piVar6 + 0xc))(piVar6,uVar1);
            lVar10 = lVar10 + 1;
          } while ((int)lVar10 < 6);
          uVar1 = (**(code **)(*local_30[0] + 0x34))();
          (**(code **)(*piVar5 + 0xc))(piVar5,uVar1);
        }
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


