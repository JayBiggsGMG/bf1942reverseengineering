/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::release
 * Entry: 0084f194
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::release() */

longlong __thiscall dice::ref2::io::FlatArchive::release(FlatArchive *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FlatArchive *)0x0)) {
    (**(code **)(*(int *)this + 0x54))();
  }
  return lVar1;
}


