/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::haveAllMipMapsData
 * Entry: 0023a808
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::haveAllMipMapsData() */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture2D::haveAllMipMapsData(PCDX8Texture2D *this)

{
  ulonglong uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x9c) == 0) {
    return 0;
  }
  uVar1 = (ulonglong)*(uint *)(this + 0x48);
  iVar2 = 0;
  while( true ) {
    if (uVar1 == 0) {
      return 1;
    }
    if (*(char *)(*(int *)(this + 0x9c) + iVar2 + 0x24) == '\0') break;
    iVar2 = iVar2 + 0x28;
    uVar1 = uVar1 - 1;
  }
  return 0;
}


