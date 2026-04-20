/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::underflow
 * Entry: 007f35b4
 * Naming: semantic
 */


/* std::stringbuf::underflow() */

ulonglong __thiscall std::stringbuf::underflow(stringbuf *this)

{
  if (*(int *)(this + 8) == 0) {
    return 0xffffffffffffffff;
  }
  if (*(uint *)(this + 0xc) < *(uint *)(this + 0x14)) {
    *(int *)(this + 8) = *(int *)(this + 8);
    *(uint *)(this + 0xc) = *(uint *)(this + 0x14);
  }
  if (*(byte **)(this + 8) < *(byte **)(this + 0xc)) {
    return (ulonglong)**(byte **)(this + 8);
  }
  return 0xffffffffffffffff;
}


