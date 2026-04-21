/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::doCachingOld
 * Entry: 0023cbb0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::doCachingOld(dice::ref2::io::IStream*, __bool8) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture3D::doCachingOld(PCDX8Texture3D *this,int *param_1,char param_3)

{
  void *pvVar1;
  char cVar8;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int local_40;
  void *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (((param_3 == '\0') || (*(int *)(this + 0x20) != 0)) ||
     (cVar8 = PCDX8TextureManager::createNativeTexture3D
                        (*(PCDX8TextureManager **)(this + 0x1c),(ITexture3D *)this), cVar8 != '\0'))
  {
    local_3c = (void *)0x0;
    local_38 = 0;
    local_34 = 0;
    local_40 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                         (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x2c));
    uVar2 = 1;
    if (param_3 == '\0') {
      (**(code **)(*param_1 + 0x10))(param_1,&IID_ITexture3D,4);
      (**(code **)(*param_1 + 0x10))(param_1,this + 0x3c,4);
      (**(code **)(*param_1 + 0x10))(param_1,this + 0x40,4);
      (**(code **)(*param_1 + 0x10))(param_1,this + 0x44,4);
      (**(code **)(*param_1 + 0x10))(param_1,this + 0x38,4);
      (**(code **)(*param_1 + 0x10))(param_1,&local_40,4);
      (**(code **)(*param_1 + 0x10))(param_1,this + 0x30,4);
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1,this + 0x68,4);
      (**(code **)(*param_1 + 0xc))(param_1,this + 0x6c,4);
      (**(code **)(*param_1 + 0xc))(param_1,this + 0x70,4);
      (**(code **)(*param_1 + 0xc))(param_1,this + 0x74,4);
      (**(code **)(*param_1 + 0xc))(param_1,this + 0x78,4);
      (**(code **)(*param_1 + 0xc))(param_1,this + 0x7c,4);
      (**(code **)(*param_1 + 0xc))(param_1,this + 0x80,4);
    }
    for (uVar10 = 0; (uVar10 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x38); uVar10 = uVar10 + 1)
    {
      cVar8 = (**(code **)(*(int *)this + 0x58))(this,uVar10,0,&local_3c);
      pvVar1 = local_3c;
      if (cVar8 == '\0') {
        return 0;
      }
      uVar9 = (uint)uVar10;
      iVar3 = getMipmapWidth(this,uVar9);
      iVar4 = getMipmapHeight(this,uVar9);
      iVar5 = getMipmapDepth(this,uVar9);
      uVar11 = 0;
      if (((local_40 != 0xc) && (local_40 != 0xd)) &&
         ((local_40 != 0xe && ((local_40 != 0xf && (local_40 != 0x10)))))) {
        iVar6 = getBitSize(local_40);
        uVar11 = (ulonglong)((longlong)(iVar5 * iVar3 * iVar4) * (longlong)iVar6 << 0x20) >> 0x23;
      }
      if (param_3 == '\0') {
        pvVar7 = operator_new__((ulong)uVar11);
        _memcpy(pvVar7,pvVar1,(ulong)uVar11);
        (**(code **)(*param_1 + 0x10))(param_1,pvVar7,uVar11);
        operator_delete__(pvVar7);
      }
      (**(code **)(*(int *)this + 0x5c))(this,uVar10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


