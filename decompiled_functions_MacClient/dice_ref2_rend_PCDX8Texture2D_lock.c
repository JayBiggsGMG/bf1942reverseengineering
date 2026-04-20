/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::lock
 * Entry: 00239ec0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::lock(dice::ref2::rend::RECT const*,
   dice::ref2::rend::TextureFormat, unsigned int, dice::ref2::rend::TEX2DDATA&,
   dice::ref2::rend::TextureLockMode) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture2D::lock
          (PCDX8Texture2D *this,undefined4 *param_1,undefined8 param_3,uint param_4,int *param_5,
          undefined8 param_6)

{
  uint uVar1;
  undefined4 uVar3;
  char cVar8;
  undefined8 uVar2;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar9;
  int iVar10;
  undefined4 local_80;
  undefined4 local_7c;
  string asStack_78 [12];
  string asStack_6c [12];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  if (this[0x6c] == (PCDX8Texture2D)0x0) {
    return 0;
  }
  if (*(int *)(this + 0x9c) != 0) {
    iVar9 = param_4 * 0x28;
    piVar4 = (int *)(*(int *)(this + 0x9c) + iVar9);
    if (piVar4[2] != 0) {
      *param_5 = piVar4[2];
      param_5[1] = piVar4[3];
      *(int *)(*(int *)(this + 0x9c) + iVar9 + 0x20) =
           *(int *)(*(int *)(this + 0x9c) + iVar9 + 0x20) + 1;
      return 1;
    }
    if (*piVar4 != 0) {
      *param_5 = *piVar4;
      param_5[1] = piVar4[1];
      *(int *)(*(int *)(this + 0x9c) + iVar9 + 0x20) =
           *(int *)(*(int *)(this + 0x9c) + iVar9 + 0x20) + 1;
      return 1;
    }
  }
  *(int *)(this + 0x38) = (int)param_3;
  uVar3 = PCDX8TextureManager::mapEngineFormatToNativeFormat
                    (*(PCDX8TextureManager **)(this + 0x1c),*(undefined4 *)(this + 0x34));
  *(undefined4 *)(this + 0x3c) = uVar3;
  local_80 = 0;
  local_7c = 0;
  cVar8 = (**(code **)(*(int *)this + 0x5c))(this,param_4,param_1,&local_80,param_6);
  if (cVar8 == '\0') {
    uVar2 = 0;
  }
  else {
    iVar10 = param_4 * 0x28;
    iVar9 = *(int *)(this + 0x9c);
    *(undefined4 *)(iVar9 + iVar10) = local_80;
    ((undefined4 *)(iVar9 + iVar10))[1] = local_7c;
    if (param_4 < *(uint *)(this + 0x48)) {
      cVar8 = PCDX8TextureManager::isTextureFormatNativeFormat
                        (*(PCDX8TextureManager **)(this + 0x1c),*(undefined4 *)(this + 0x38),
                         *(undefined4 *)(this + 0x3c));
      if (cVar8 == '\0') {
        if ((((*(uint *)(this + 0x40) & 2) != 0) && (*(int *)(this + 0x9c) != 0)) &&
           (*(int *)(*(int *)(this + 0x9c) + iVar10 + 0x20) != 0)) {
          (**(code **)(*(int *)this + 0x2c))(this,param_4);
          return 0;
        }
        piVar4 = (int *)PCDX8TextureManager::getTextureConverter
                                  (*(PCDX8TextureManager **)(this + 0x1c));
        uVar2 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                          (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x3c));
        cVar8 = (**(code **)(*piVar4 + 0x10))(piVar4,*(undefined4 *)(this + 0x38),uVar2);
        if (cVar8 == '\0') {
          PCDX8TextureManager::getFormatDesc(asStack_78,*(undefined4 *)(this + 0x1c),param_3);
          PCDX8TextureManager::getFormatDesc(asStack_6c,*(undefined4 *)(this + 0x1c),uVar2);
          (**(code **)(*(int *)this + 0x2c))(this,param_4);
          std::string::~string(asStack_6c);
          std::string::~string(asStack_78);
          uVar2 = 0;
        }
        else {
          uVar5 = getMipmapWidth(this,param_4);
          uVar6 = getMipmapHeight(this,param_4);
          if (*(int *)(this + 0x38) - 0xcU < 5) {
            if (uVar5 < 4) {
              uVar5 = 4;
            }
            if (uVar6 < 4) {
              uVar6 = 4;
            }
          }
          uVar1 = uVar5 * *(int *)(this + 0x58) >> 3;
          pvVar7 = operator_new__(uVar6 * uVar1);
          *(void **)(*(int *)(this + 0x9c) + iVar10 + 8) = pvVar7;
          *(uint *)(*(int *)(this + 0x9c) + iVar10 + 0xc) = uVar1;
          if (param_1 == (undefined4 *)0x0) {
            *(undefined4 *)(*(int *)(this + 0x9c) + iVar10 + 0x10) = 0;
            *(undefined4 *)(*(int *)(this + 0x9c) + iVar10 + 0x14) = 0;
            *(uint *)(*(int *)(this + 0x9c) + iVar10 + 0x1c) = uVar6;
            *(uint *)(*(int *)(this + 0x9c) + iVar10 + 0x18) = uVar5;
          }
          else {
            iVar9 = *(int *)(this + 0x9c) + iVar10;
            *(undefined4 *)(iVar9 + 0x10) = *param_1;
            *(undefined4 *)(iVar9 + 0x14) = param_1[1];
            *(undefined4 *)(iVar9 + 0x18) = param_1[2];
            *(undefined4 *)(iVar9 + 0x1c) = param_1[3];
          }
          if ((int)param_6 == 1) {
            cVar8 = (**(code **)(*piVar4 + 0x10))(piVar4,uVar2,*(undefined4 *)(this + 0x38));
            if (cVar8 == '\0') {
              return 0;
            }
            local_44 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar10 + 8);
            local_4c = *(undefined4 *)(this + 0x38);
            local_48 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar10 + 0xc);
            local_60 = getMipmapWidth(this,param_4);
            local_5c = getMipmapHeight(this,param_4);
            local_50 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar10);
            local_58 = (undefined4)uVar2;
            local_54 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar10 + 4);
            (**(code **)(*piVar4 + 0xc))(piVar4,&local_60);
          }
          iVar9 = *(int *)(this + 0x9c);
          uVar2 = 1;
          *param_5 = *(int *)(iVar9 + iVar10 + 8);
          param_5[1] = *(int *)(iVar9 + iVar10 + 0xc);
        }
      }
      else {
        iVar9 = *(int *)(this + 0x9c);
        uVar2 = 1;
        *param_5 = *(int *)(iVar10 + iVar9);
        param_5[1] = *(int *)(iVar9 + iVar10 + 4);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


