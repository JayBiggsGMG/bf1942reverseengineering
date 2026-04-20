/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::release
 * Entry: 0084cd7c
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::release() */

longlong __thiscall dice::ref2::io::BufferedStream::release(BufferedStream *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
  *(int *)(this + 0xc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BufferedStream *)0x0)) {
    (**(code **)(*(int *)this + 0x3c))();
  }
  return lVar1;
}


