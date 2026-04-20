/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::doCaching
 * Entry: 0023c3e0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::doCaching(dice::ref2::io::IAsyncMultiStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture3D::doCaching(PCDX8Texture3D *this,int *param_1,char param_3)

{
  undefined4 uVar1;
  char cVar8;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  if (((param_3 == '\0') || (*(int *)(this + 0x20) != 0)) ||
     (cVar8 = PCDX8TextureManager::createNativeTexture3D
                        (*(PCDX8TextureManager **)(this + 0x1c),(ITexture3D *)this), cVar8 != '\0'))
  {
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    uVar3 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                      (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x2c));
    uVar2 = 1;
    lVar11 = 0x1c;
    for (uVar10 = 0; (uVar10 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x38); uVar10 = uVar10 + 1)
    {
      cVar8 = (**(code **)(*(int *)this + 0x58))(this,uVar10,0,&local_40);
      uVar1 = local_40;
      if (cVar8 == '\0') {
        return 0;
      }
      uVar9 = (uint)uVar10;
      iVar4 = getMipmapWidth(this,uVar9);
      iVar5 = getMipmapHeight(this,uVar9);
      iVar6 = getMipmapDepth(this,uVar9);
      iVar7 = (int)uVar3;
      uVar12 = 0;
      if (((iVar7 != 0xc) && (iVar7 != 0xd)) &&
         ((iVar7 != 0xe && ((iVar7 != 0xf && (iVar7 != 0x10)))))) {
        iVar7 = getBitSize(uVar3);
        uVar12 = (ulonglong)((longlong)(iVar6 * iVar4 * iVar5) * (longlong)iVar7 << 0x20) >> 0x23;
      }
      if (param_3 != '\0') {
        (**(code **)(*param_1 + 0x18))(param_1,uVar1,lVar11,uVar12);
      }
      lVar11 = lVar11 + uVar12;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


