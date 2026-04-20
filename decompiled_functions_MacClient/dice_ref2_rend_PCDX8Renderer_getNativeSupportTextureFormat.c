/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::getNativeSupportTextureFormat
 * Entry: 00232c40
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::getNativeSupportTextureFormat(dice::ref2::rend::TextureFormat)
    */

undefined8 dice::ref2::rend::PCDX8Renderer::getNativeSupportTextureFormat(int param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0xf8) != 0) &&
     (cVar1 = PCDX8TextureManager::isTextureFormatSupported(), cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


