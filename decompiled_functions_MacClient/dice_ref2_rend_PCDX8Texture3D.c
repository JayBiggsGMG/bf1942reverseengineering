/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::PCDX8Texture3D
 * Entry: 0023b938
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::PCDX8Texture3D(dice::ref2::rend::PCDX8TextureManager&, unsigned
   int, unsigned int, unsigned int, unsigned int, dice::ref2::rend::TextureFormat, unsigned int,
   std::string const&) */

void __thiscall
dice::ref2::rend::PCDX8Texture3D::PCDX8Texture3D
          (PCDX8Texture3D *this,PCDX8TextureManager *param_2_00,int param_2,int param_3,int param_4,
          undefined4 param_5,undefined8 param_7,undefined4 param_8)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  string *in_stack_00000038;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009691c8;
  *(undefined **)this = &DAT_009691f8;
  *(undefined **)(this + 0x10) = &DAT_00966b88;
  *(undefined **)(this + 0x10) = &DAT_00969b70;
  *(undefined **)(this + 0x14) = &DAT_00966b88;
  *(undefined **)(this + 0x14) = &DAT_00969b58;
  *(undefined ***)this = &PTR_addRef_00914aa0;
  *(undefined ***)(this + 0x10) = &PTR_addRef_00914b40;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00914b74;
  *(undefined4 *)(this + 0x18) = 1;
  *(int *)(this + 0x1c) = (int)_param_2_00;
  *(undefined4 *)(this + 0x20) = 0;
  *(int *)(this + 0x24) = (int)param_7;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = param_8;
  *(undefined4 *)(this + 0x38) = param_5;
  *(int *)(this + 0x3c) = param_2;
  *(int *)(this + 0x40) = param_3;
  *(int *)(this + 0x44) = param_4;
  this[0x54] = (PCDX8Texture3D)0x1;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x84] = (PCDX8Texture3D)0x1;
  *(undefined4 *)(this + 0x88) = 0;
  uVar2 = PCDX8TextureManager::mapEngineFormatToNativeFormat(_param_2_00,param_7);
  *(undefined4 *)(this + 0x2c) = uVar2;
  std::string::assign((string *)(this + 0x58),in_stack_00000038);
  uVar2 = getBitSize(*(undefined4 *)(this + 0x24));
  *(undefined4 *)(this + 0x4c) = uVar2;
  PCDX8TextureManager::getEngineFormatFromNativeFormat
            (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x2c));
  uVar2 = getBitSize();
  *(undefined4 *)(this + 0x48) = uVar2;
  *(undefined4 *)(this + 0x50) = 0;
  if (*(int *)(this + 0x38) == 0) {
    uVar2 = PCDX8TextureManager::getNumLods
                      (*(PCDX8TextureManager **)(this + 0x1c),param_2,param_3,param_4);
    *(undefined4 *)(this + 0x38) = uVar2;
  }
  uVar7 = 0;
  while( true ) {
    if (*(uint *)(this + 0x38) <= uVar7) break;
    iVar3 = getMipmapHeight(this,uVar7);
    iVar4 = getMipmapWidth(this,uVar7);
    iVar5 = getMipmapDepth(this,uVar7);
    *(uint *)(this + 0x50) =
         *(int *)(this + 0x50) + ((uint)(*(int *)(this + 0x48) * iVar5 * iVar4 * iVar3) >> 3);
    uVar7 = uVar7 + 1;
  }
  if (((ulonglong)(byte)this[0x58] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0x58] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x5c);
  }
  if (((uVar1 == 0) || (io::resourceManager == 0)) || (io::cacheManager == (int *)0x0)) {
    this[0x84] = (PCDX8Texture3D)0x0;
  }
  if ((io::cacheManager != (int *)0x0) &&
     (cVar6 = (**(code **)(*io::cacheManager + 0x14))(io::cacheManager,this + 0x58), cVar6 != '\0'))
  {
    validate(this);
  }
  return;
}


