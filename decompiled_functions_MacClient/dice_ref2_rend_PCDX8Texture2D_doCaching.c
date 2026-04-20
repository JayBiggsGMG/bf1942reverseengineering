/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::doCaching
 * Entry: 0023aba4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::doCaching(dice::ref2::io::IAsyncMultiStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture2D::doCaching(PCDX8Texture2D *this,int *param_1,char param_3)

{
  undefined4 uVar2;
  char cVar6;
  longlong lVar1;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 local_40;
  uint local_3c;
  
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
  local_40 = 0;
  local_3c = 0;
  lVar1 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                    (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x3c));
  getBitSize();
  uVar7 = 0;
  lVar8 = 0x18;
  while( true ) {
    if ((ulonglong)*(uint *)(this + 0x48) <= (uVar7 & 0xffffffff)) {
      return 1;
    }
    cVar6 = (**(code **)(*(int *)this + 0x5c))(this,uVar7,0,&local_40,2);
    uVar2 = local_40;
    if (cVar6 == '\0') break;
    iVar3 = getMipmapWidth(this,(uint)uVar7);
    uVar4 = getMipmapHeight(this,(uint)uVar7);
    if ((lVar1 - 0xcU & 0xffffffff) < 5) {
      if (uVar4 < 4) {
        uVar9 = (ulonglong)local_3c;
      }
      else {
        uVar9 = (ulonglong)((longlong)(int)local_3c * (longlong)(int)uVar4 << 0x20) >> 0x22;
      }
    }
    else {
      iVar5 = getBitSize(lVar1);
      uVar9 = (ulonglong)((longlong)(int)(iVar3 * uVar4) * (longlong)iVar5 << 0x20) >> 0x23;
    }
    if (param_3 == '\0') {
      (**(code **)(*param_1 + 0x1c))(param_1,uVar2,lVar8,uVar9);
    }
    else {
      (**(code **)(*param_1 + 0x18))(param_1,uVar2,lVar8,uVar9);
    }
    lVar8 = lVar8 + uVar9;
    uVar7 = uVar7 + 1;
  }
  return 0;
}


