/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::release
 * Entry: 0084c714
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::release() */

longlong __thiscall dice::ref2::io::AsyncMultiStreamer::release(AsyncMultiStreamer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AsyncMultiStreamer *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))();
  }
  return lVar1;
}


