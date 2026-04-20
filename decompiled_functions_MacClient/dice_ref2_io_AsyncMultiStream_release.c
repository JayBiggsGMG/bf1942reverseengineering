/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::release
 * Entry: 0084c7c8
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::release() */

longlong __thiscall dice::ref2::io::AsyncMultiStream::release(AsyncMultiStream *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AsyncMultiStream *)0x0)) {
    (**(code **)(*(int *)this + 0x30))();
  }
  return lVar1;
}


