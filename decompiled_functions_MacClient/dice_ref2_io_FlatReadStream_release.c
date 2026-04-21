/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::release
 * Entry: 0084f414
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::release() */

longlong __thiscall dice::ref2::io::FlatReadStream::release(FlatReadStream *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (FlatReadStream *)0x0)) {
    (**(code **)(*(int *)this + 0x38))();
  }
  return lVar1;
}


