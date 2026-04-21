/*
 * Program: Battlefield 1942
 * Function: std::wstring::pop_back
 * Entry: 008aad4c
 * Naming: semantic
 */


/* std::wstring::pop_back() */

void __thiscall std::wstring::pop_back(wstring *this)

{
  int iVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    iVar1 = ((byte)*this & 0x7f) - 1;
    *(undefined4 *)(this + iVar1 * 4 + 4) = 0;
    *this = (wstring)((byte)iVar1 & 0x7f | (byte)*this & 0x80);
  }
  else {
    iVar1 = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 8) + (iVar1 + -1) * 4) = 0;
    *(int *)(this + 4) = iVar1 + -1;
  }
  return;
}


