/*
 * Program: Battlefield 1942
 * Function: std::wstringbuf::underflow
 * Entry: 008a6338
 * Naming: semantic
 */


/* std::wstringbuf::underflow() */

ulonglong __thiscall std::wstringbuf::underflow(wstringbuf *this)

{
  ulonglong uVar1;
  
  if (*(int *)(this + 8) == 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    if (*(uint *)(this + 0xc) < *(uint *)(this + 0x14)) {
      *(undefined4 *)(this + 4) = *(undefined4 *)(this + 4);
      *(undefined4 *)(this + 8) = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x14);
    }
    if (*(uint *)(this + 8) < *(uint *)(this + 0xc)) {
      uVar1 = (ulonglong)**(uint **)(this + 8);
    }
    else {
      uVar1 = 0xffffffffffffffff;
    }
  }
  return uVar1;
}


