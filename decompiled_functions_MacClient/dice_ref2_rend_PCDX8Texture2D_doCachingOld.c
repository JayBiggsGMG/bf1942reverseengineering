/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::doCachingOld
 * Entry: 0023b364
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::doCachingOld(dice::ref2::io::IStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture2D::doCachingOld(PCDX8Texture2D *this,int *param_1,char param_3)

{
  undefined4 uVar2;
  char cVar6;
  longlong lVar1;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar7;
  ulonglong uVar8;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  
  if ((param_3 != '\0') && (*(int *)(this + 0x2c) == 0)) {
    uVar2 = PCDX8TextureManager::mapEngineFormatToNativeFormat
                      (*(PCDX8TextureManager **)(this + 0x1c),*(undefined4 *)(this + 0x34));
    *(undefined4 *)(this + 0x3c) = uVar2;
    cVar6 = PCDX8TextureManager::createNativeTexture2D
                      (*(PCDX8TextureManager **)(this + 0x1c),(ITexture2D *)this);
    if (cVar6 == '\0') {
      return 0;
    }
  }
  local_38 = 0;
  local_34 = 0;
  lVar1 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                    (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x3c));
  getBitSize();
  if (param_3 == '\0') {
    iVar3 = (**(code **)(*(int *)this + 8))(this,0x7a125);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)this + 8))(this,0x7a126);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*(int *)this + 8))(this,0x7a127);
        if (iVar3 != 0) {
          local_40 = 7.00659e-40;
        }
      }
      else {
        local_40 = 7.00658e-40;
      }
    }
    else {
      local_40 = 7.00656e-40;
    }
    (**(code **)(*param_1 + 0x10))(param_1,&local_40,4);
    (**(code **)(*param_1 + 0x10))(param_1,this + 0x4c,4);
    (**(code **)(*param_1 + 0x10))(param_1,this + 0x50,4);
    (**(code **)(*param_1 + 0x10))(param_1,this + 0x48,4);
    local_3c = PCDX8TextureManager::getEngineFormatFromNativeFormat
                         (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x3c));
    (**(code **)(*param_1 + 0x10))(param_1,&local_3c,4);
    (**(code **)(*param_1 + 0x10))(param_1,this + 0x40,4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,this + 0x80,4);
    (**(code **)(*param_1 + 0xc))(param_1,this + 0x84,4);
    (**(code **)(*param_1 + 0xc))(param_1,this + 0x88,4);
    (**(code **)(*param_1 + 0xc))(param_1,this + 0x8c,4);
    (**(code **)(*param_1 + 0xc))(param_1,this + 0x90,4);
    (**(code **)(*param_1 + 0xc))(param_1,this + 0x94,4);
  }
  uVar8 = 0;
  while( true ) {
    if ((ulonglong)*(uint *)(this + 0x48) <= (uVar8 & 0xffffffff)) {
      return 1;
    }
    cVar6 = (**(code **)(*(int *)this + 0x5c))(this,uVar8,0,&local_38,2);
    uVar2 = local_38;
    if (cVar6 == '\0') break;
    iVar3 = getMipmapWidth(this,(uint)uVar8);
    uVar4 = getMipmapHeight(this,(uint)uVar8);
    if ((lVar1 - 0xcU & 0xffffffff) < 5) {
      if (uVar4 < 4) {
        uVar7 = (ulonglong)local_34;
      }
      else {
        uVar7 = (ulonglong)((longlong)(int)local_34 * (longlong)(int)uVar4 << 0x20) >> 0x22;
      }
    }
    else {
      iVar5 = getBitSize(lVar1);
      uVar7 = (ulonglong)((longlong)(int)(iVar3 * uVar4) * (longlong)iVar5 << 0x20) >> 0x23;
    }
    if (param_3 == '\0') {
      (**(code **)(*param_1 + 0x10))(param_1,uVar2,uVar7);
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1,uVar2);
    }
    (**(code **)(*(int *)this + 0x60))(this,uVar8);
    uVar8 = uVar8 + 1;
  }
  return 0;
}


