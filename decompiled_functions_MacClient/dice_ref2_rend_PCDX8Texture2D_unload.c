/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::unload
 * Entry: 0023b770
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::unload() */

ulonglong __thiscall dice::ref2::rend::PCDX8Texture2D::unload(PCDX8Texture2D *this)

{
  ulonglong uVar1;
  undefined4 uVar2;
  
  if (this[0x98] == (PCDX8Texture2D)0x0) {
    uVar1 = 0;
  }
  else if (io::cacheManager == 0) {
    uVar1 = 0;
  }
  else if (*(int **)(this + 0x20) == (int *)0x0) {
    uVar2 = releaseNativeTexture(this);
    uVar1 = (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x20) + 0x68))();
  }
  return uVar1;
}


