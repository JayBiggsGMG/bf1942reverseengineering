/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::underflow
 * Entry: 007a1008
 * Naming: semantic
 */


/* std::strstreambuf::underflow() */

ulonglong __thiscall std::strstreambuf::underflow(strstreambuf *this)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(this + 8);
  if (pbVar1 < *(byte **)(this + 0xc)) {
    return (ulonglong)*pbVar1;
  }
  if (*(byte **)(this + 0xc) < *(byte **)(this + 0x14)) {
    *(byte **)(this + 8) = pbVar1;
    *(byte **)(this + 0xc) = *(byte **)(this + 0x14);
    return (ulonglong)*pbVar1;
  }
  return 0xffffffffffffffff;
}


