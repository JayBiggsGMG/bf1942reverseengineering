/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::mapEngineFormatToNativeFormat
 * Entry: 0024057c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::mapEngineFormatToNativeFormat(dice::ref2::rend::TextureFormat)
    */

undefined4 __thiscall
dice::ref2::rend::PCDX8TextureManager::mapEngineFormatToNativeFormat
          (PCDX8TextureManager *this,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)
            (*(int *)(this + 0x34) +
            (param_2 - (param_2 / *(uint *)(this + 0x38)) * *(uint *)(this + 0x38)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
LAB_002405c0:
      return *(undefined4 *)*puVar1;
    }
    if (puVar1[1] == param_2) {
      puVar1 = puVar1 + 2;
      goto LAB_002405c0;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


