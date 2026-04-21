/*
 * Program: Battlefield 1942
 * Function: std::string::at
 * Entry: 0083cfa4
 * Naming: semantic
 */


/* std::string::at(unsigned long) */

longlong __thiscall std::string::at(string *this,ulong param_1)

{
  uint uVar2;
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(LZCOUNT((uint)((byte)*this >> 7)) << 0x20) >> 0x25;
  if (uVar1 == 0) {
    uVar2 = *(uint *)(this + 4);
  }
  else {
    uVar2 = (byte)*this & 0x7f;
  }
  if (uVar2 <= param_1) {
    _fprintf((FILE *)&DAT_00950758,"basic_string::at index out of range");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (uVar1 == 0) {
    uVar1 = (ulonglong)*(uint *)(this + 8);
  }
  else {
    uVar1 = (longlong)(int)this + 1;
  }
  return uVar1 + (longlong)(int)param_1;
}


