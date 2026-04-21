/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::release
 * Entry: 00850b30
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::release() */

longlong __thiscall dice::ref2::io::MemStream::release(MemStream *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (MemStream *)0x0)) {
    (**(code **)(*(int *)this + 0x4c))();
  }
  return lVar1;
}


