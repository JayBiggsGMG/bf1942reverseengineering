/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::toggleUseThumbnailMap
 * Entry: 005ddda0
 * Naming: semantic
 */


/* dice::bf::Setup::toggleUseThumbnailMap() */

void __thiscall dice::bf::Setup::toggleUseThumbnailMap(Setup *this)

{
  uint uVar1;
  
  uVar1 = getUseThumbnailMap();
  setUseThumbnailMap(this,(ulonglong)(LZCOUNT(uVar1 & 0xff) << 0x20) >> 0x25);
  return;
}


