/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::lock
 * Entry: 0023d9e8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::lock(dice::ref2::rend::RECT const*,
   dice::ref2::rend::TextureFormat, unsigned int, dice::ref2::rend::TEX2DDATA&,
   dice::ref2::rend::TextureLockMode) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::lock
          (PCDX8TextureDepth2D *this,undefined4 *param_1,undefined8 param_3,int param_4,int *param_5
          ,int param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar6;
  void *pvVar4;
  int iVar5;
  int local_30;
  int local_2c;
  
  if (this[0x50] == (PCDX8TextureDepth2D)0x0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(this + 0x54) != 0) {
      iVar2 = *(int *)(this + 0x54) + param_4 * 0x24;
      iVar5 = *(int *)(iVar2 + 8);
      if (iVar5 != 0) {
        *param_5 = iVar5;
        param_5[1] = *(int *)(iVar2 + 0xc);
        iVar5 = *(int *)(this + 0x54) + param_4 * 0x24;
        *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
        return 1;
      }
    }
    *(int *)(this + 0x28) = (int)param_3;
    bVar1 = true;
    uVar3 = PCDX8TextureManager::getNativeFormatFromEngineFormat
                      (*(PCDX8TextureManager **)(this + 0x18),*(undefined4 *)(this + 0x24));
    *(int *)(this + 0x2c) = (int)uVar3;
    cVar6 = PCDX8TextureManager::isTextureFormatNativeFormat
                      (*(PCDX8TextureManager **)(this + 0x18),*(undefined4 *)(this + 0x28),uVar3);
    if (cVar6 == '\0') {
      PCDX8TextureManager::getTextureConverter(*(PCDX8TextureManager **)(this + 0x18));
      PCDX8TextureManager::getEngineFormatFromNativeFormat
                (*(PCDX8TextureManager **)(this + 0x18),*(uint *)(this + 0x2c));
      if ((*(uint *)(this + 0x34) & 2) != 0) {
        return 0;
      }
    }
    else {
      bVar1 = false;
    }
    local_30 = 0;
    local_2c = 0;
    cVar6 = (**(code **)(*(int *)this + 0x58))(this,param_1,&local_30);
    if (cVar6 == '\0') {
      uVar3 = 0;
    }
    else if (bVar1) {
      param_4 = param_4 * 0x24;
      *(int *)(*(int *)(this + 0x54) + param_4) = local_30;
      *(int *)(*(int *)(this + 0x54) + param_4 + 4) = local_2c;
      if (param_6 == 1) {
        iVar5 = getBitSize(param_3);
        pvVar4 = operator_new__((uint)(iVar5 * *(int *)(this + 0x38) * *(int *)(this + 0x3c)) >> 3);
        *(void **)(*(int *)(this + 0x54) + param_4 + 8) = pvVar4;
        *(uint *)(*(int *)(this + 0x54) + param_4 + 0xc) =
             (uint)(*(int *)(this + 0x38) * iVar5) >> 3;
      }
      else {
        pvVar4 = operator_new__((uint)(*(int *)(this + 0x44) *
                                      *(int *)(this + 0x38) * *(int *)(this + 0x3c)) >> 3);
        *(void **)(*(int *)(this + 0x54) + param_4 + 8) = pvVar4;
        *(uint *)(*(int *)(this + 0x54) + param_4 + 0xc) =
             (uint)(*(int *)(this + 0x38) * *(int *)(this + 0x44)) >> 3;
      }
      if (param_1 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(this + 0x54) + param_4 + 0x10) = 0;
        *(undefined4 *)(*(int *)(this + 0x54) + param_4 + 0x14) = 0;
        *(undefined4 *)(*(int *)(this + 0x54) + param_4 + 0x1c) = *(undefined4 *)(this + 0x3c);
        *(undefined4 *)(*(int *)(this + 0x54) + param_4 + 0x18) = *(undefined4 *)(this + 0x38);
      }
      else {
        iVar5 = *(int *)(this + 0x54) + param_4;
        *(undefined4 *)(iVar5 + 0x10) = *param_1;
        *(undefined4 *)(iVar5 + 0x14) = param_1[1];
        *(undefined4 *)(iVar5 + 0x18) = param_1[2];
        *(undefined4 *)(iVar5 + 0x1c) = param_1[3];
      }
      iVar5 = *(int *)(this + 0x54);
      uVar3 = 1;
      *param_5 = *(int *)(iVar5 + param_4 + 8);
      param_5[1] = *(int *)(iVar5 + param_4 + 0xc);
    }
    else {
      *param_5 = local_30;
      uVar3 = 1;
      param_5[1] = local_2c;
      *(int *)(*(int *)(this + 0x54) + param_4 * 0x24) = local_30;
      *(int *)(*(int *)(this + 0x54) + param_4 * 0x24 + 4) = local_2c;
    }
  }
  return uVar3;
}


