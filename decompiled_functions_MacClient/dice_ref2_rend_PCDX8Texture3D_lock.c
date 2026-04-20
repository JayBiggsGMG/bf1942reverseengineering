/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::lock
 * Entry: 0023bd24
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::lock(dice::ref2::rend::BOX const*,
   dice::ref2::rend::TextureFormat, unsigned int, dice::ref2::rend::TEX3DDATA&,
   dice::ref2::rend::TextureLockMode) */

undefined8
dice::ref2::rend::PCDX8Texture3D::lock
          (PCDX8Texture3D *param_1,undefined4 *param_2,undefined8 param_3,uint param_4,int *param_5)

{
  int iVar1;
  char cVar8;
  int *piVar3;
  undefined8 uVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined1 uVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  if (param_1[0x54] == (PCDX8Texture3D)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    iVar1 = *(int *)(param_1 + 0x88) + param_4 * 0x38;
    if (*(int *)(iVar1 + 0xc) != 0) {
      *param_5 = *(int *)(iVar1 + 0xc);
      param_5[1] = *(int *)(iVar1 + 0x10);
      param_5[2] = *(int *)(iVar1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x88) + param_4 * 0x38;
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
      return 1;
    }
  }
  *(int *)(param_1 + 0x28) = (int)param_3;
  uVar9 = 1;
  cVar8 = PCDX8TextureManager::isTextureFormatNativeFormat
                    (*(PCDX8TextureManager **)(param_1 + 0x1c),param_3,
                     *(undefined4 *)(param_1 + 0x2c));
  if (cVar8 == '\0') {
    piVar3 = (int *)PCDX8TextureManager::getTextureConverter
                              (*(PCDX8TextureManager **)(param_1 + 0x1c));
    uVar2 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                      (*(PCDX8TextureManager **)(param_1 + 0x1c),*(uint *)(param_1 + 0x2c));
    cVar8 = (**(code **)(*piVar3 + 0x10))(piVar3,*(undefined4 *)(param_1 + 0x28),uVar2);
    if (cVar8 == '\0') {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x30) & 2) != 0) {
      return 0;
    }
  }
  else {
    uVar9 = 0;
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  cVar8 = (**(code **)(*(int *)param_1 + 0x58))(param_1,param_4,param_2,&local_40);
  if (cVar8 == '\0') {
    uVar2 = 0;
  }
  else if (param_4 < *(uint *)(param_1 + 0x38)) {
    iVar4 = getMipmapWidth(param_1,param_4);
    iVar5 = getMipmapHeight(param_1,param_4);
    iVar6 = getMipmapDepth(param_1,param_4);
    iVar1 = param_4 * 0x38;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1) = local_40;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1 + 4) = local_3c;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1 + 8) = local_38;
    pvVar7 = operator_new__((uint)(*(int *)(param_1 + 0x4c) * iVar6 * iVar4 * iVar5) >> 3);
    *(void **)(*(int *)(param_1 + 0x88) + iVar1 + 0xc) = pvVar7;
    *(uint *)(*(int *)(param_1 + 0x88) + iVar1 + 0x10) =
         (uint)(iVar4 * *(int *)(param_1 + 0x4c)) >> 3;
    *(uint *)(*(int *)(param_1 + 0x88) + iVar1 + 0x14) =
         (uint)(*(int *)(param_1 + 0x4c) * iVar4 * iVar5) >> 3;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1 + 0x18) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1 + 0x1c) = 0;
      *(int *)(*(int *)(param_1 + 0x88) + iVar1 + 0x24) = iVar5;
      *(int *)(*(int *)(param_1 + 0x88) + iVar1 + 0x20) = iVar4;
      *(undefined4 *)(*(int *)(param_1 + 0x88) + iVar1 + 0x28) = 0;
      *(int *)(*(int *)(param_1 + 0x88) + iVar1 + 0x2c) = iVar6;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x88) + iVar1;
      *(undefined4 *)(iVar4 + 0x18) = *param_2;
      *(undefined4 *)(iVar4 + 0x1c) = param_2[1];
      *(undefined4 *)(iVar4 + 0x20) = param_2[2];
      *(undefined4 *)(iVar4 + 0x24) = param_2[3];
      *(undefined4 *)(iVar4 + 0x28) = param_2[4];
      *(undefined4 *)(iVar4 + 0x2c) = param_2[5];
    }
    uVar2 = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x88) + iVar1 + 0x34) = uVar9;
    iVar1 = *(int *)(param_1 + 0x88) + iVar1;
    *param_5 = *(int *)(iVar1 + 0xc);
    param_5[1] = *(int *)(iVar1 + 0x10);
    param_5[2] = *(int *)(iVar1 + 0x14);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


