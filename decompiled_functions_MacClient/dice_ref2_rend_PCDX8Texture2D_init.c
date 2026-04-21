/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::init
 * Entry: 00239a44
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::init(dice::ref2::rend::PCDX8TextureManager*, unsigned int,
   unsigned int, unsigned int, dice::ref2::rend::TextureFormat, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8Texture2D::init
          (PCDX8Texture2D *this,PCDX8TextureManager *param_2_00,undefined4 param_2,
          undefined4 param_3,undefined4 param_4,undefined8 param_6,undefined4 param_7)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x4c) = param_2;
  *(undefined4 *)(this + 0x50) = param_3;
  *(undefined4 *)(this + 0x48) = param_4;
  *(int *)(this + 0x34) = (int)param_6;
  *(undefined4 *)(this + 0x40) = param_7;
  *(int *)(this + 0x1c) = (int)_param_2_00;
  *(undefined4 *)(this + 0x38) = 0;
  uVar2 = PCDX8TextureManager::mapEngineFormatToNativeFormat(_param_2_00,param_6);
  *(undefined4 *)(this + 0x3c) = uVar2;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0x6c] = (PCDX8Texture2D)0x1;
  this[0x98] = (PCDX8Texture2D)0x1;
  *(undefined2 *)(this + 100) = 0;
  *(undefined2 *)(this + 0x66) = 100;
  *(undefined4 *)(this + 0x68) = 0;
  *(float *)(this + 4) = -NAN;
  this[8] = (PCDX8Texture2D)0x1;
  uVar2 = getBitSize(*(undefined4 *)(this + 0x34));
  *(undefined4 *)(this + 0x58) = uVar2;
  PCDX8TextureManager::getEngineFormatFromNativeFormat
            (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x3c));
  uVar2 = getBitSize();
  *(undefined4 *)(this + 0x54) = uVar2;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if (*(int *)(this + 0x20) == 0) {
    uVar6 = 0;
    while( true ) {
      if (*(uint *)(this + 0x48) <= uVar6) break;
      iVar3 = getMipmapHeight(this,uVar6);
      iVar4 = getMipmapWidth(this,uVar6);
      *(uint *)(this + 0x5c) =
           *(int *)(this + 0x5c) + ((uint)(*(int *)(this + 0x58) * iVar4 * iVar3) >> 3);
      iVar3 = getMipmapHeight(this,uVar6);
      iVar4 = getMipmapWidth(this,uVar6);
      *(uint *)(this + 0x60) =
           *(int *)(this + 0x60) + ((uint)(*(int *)(this + 0x54) * iVar4 * iVar3) >> 3);
      uVar6 = uVar6 + 1;
    }
  }
  if (((ulonglong)(byte)this[0x70] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0x70] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x74);
  }
  if (((uVar1 == 0) || (io::resourceManager == 0)) || (io::cacheManager == (int *)0x0)) {
    this[0x98] = (PCDX8Texture2D)0x0;
  }
  if ((io::cacheManager != (int *)0x0) &&
     (cVar5 = (**(code **)(*io::cacheManager + 0x14))(io::cacheManager,this + 0x70), cVar5 != '\0'))
  {
    validate(this);
  }
  return;
}


