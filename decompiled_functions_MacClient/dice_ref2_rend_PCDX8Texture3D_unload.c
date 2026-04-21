/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::unload
 * Entry: 0023cf20
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::unload() */

ulonglong __thiscall dice::ref2::rend::PCDX8Texture3D::unload(PCDX8Texture3D *this)

{
  ulonglong uVar1;
  undefined4 uVar2;
  
  if (this[0x84] == (PCDX8Texture3D)0x0) {
    uVar1 = 0;
  }
  else if (io::cacheManager == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = releaseNativeTexture(this);
    uVar1 = (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25;
  }
  return uVar1;
}


