/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::release
 * Entry: 0084f3b0
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::release() */

longlong __thiscall dice::ref2::io::FlatLZOReadStream::release(FlatLZOReadStream *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FlatLZOReadStream *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


