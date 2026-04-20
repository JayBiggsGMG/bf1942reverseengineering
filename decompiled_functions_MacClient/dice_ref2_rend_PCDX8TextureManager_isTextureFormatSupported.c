/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::isTextureFormatSupported
 * Entry: 002405cc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::isTextureFormatSupported(dice::ref2::rend::TextureFormat)
    */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::isTextureFormatSupported
          (PCDX8TextureManager *this,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if (*(uint *)(this + 0x44) <= uVar3) {
      return 0;
    }
    iVar1 = *(int *)(this + 0x40);
    iVar2 = getNativeFormatFromEngineFormat(this,param_2);
    if (iVar2 == *(int *)(iVar1 + iVar4)) break;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 4;
  }
  return 1;
}


