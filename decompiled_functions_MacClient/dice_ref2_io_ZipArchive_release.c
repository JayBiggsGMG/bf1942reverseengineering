/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::release
 * Entry: 0085259c
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::release() */

longlong __thiscall dice::ref2::io::ZipArchive::release(ZipArchive *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ZipArchive *)0x0)) {
    (**(code **)(*(int *)this + 0x40))();
  }
  return lVar1;
}


