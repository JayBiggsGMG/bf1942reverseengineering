/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::haveAllMipMapsData
 * Entry: 0023c260
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::haveAllMipMapsData() */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture3D::haveAllMipMapsData(PCDX8Texture3D *this)

{
  ulonglong uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x88) == 0) {
    return 0;
  }
  uVar1 = (ulonglong)*(uint *)(this + 0x38);
  iVar2 = 0;
  while( true ) {
    if (uVar1 == 0) {
      return 1;
    }
    if (*(char *)(*(int *)(this + 0x88) + iVar2 + 0x35) == '\0') break;
    iVar2 = iVar2 + 0x38;
    uVar1 = uVar1 - 1;
  }
  return 0;
}


