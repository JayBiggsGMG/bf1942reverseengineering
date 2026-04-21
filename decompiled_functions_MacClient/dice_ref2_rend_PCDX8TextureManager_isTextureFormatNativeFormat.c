/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::isTextureFormatNativeFormat
 * Entry: 00240400
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::isTextureFormatNativeFormat(dice::ref2::rend::TextureFormat,
   unsigned int) */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureManager::isTextureFormatNativeFormat
          (PCDX8TextureManager *this,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = getEngineFormatFromNativeFormat(this,param_3);
  return (ulonglong)(LZCOUNT(param_2 - iVar1) << 0x20) >> 0x25;
}


