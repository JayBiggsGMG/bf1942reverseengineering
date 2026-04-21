/*
 * Program: Battlefield 1942
 * Function: std::wstring::c_str
 * Entry: 0089e8ec
 * Naming: semantic
 */


/* std::wstring::c_str() const */

ulonglong __thiscall std::wstring::c_str(wstring *this)

{
  ulonglong uVar1;
  
  if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = (ulonglong)*(uint *)(this + 8);
  }
  else {
    uVar1 = (longlong)(int)this + 4;
  }
  return uVar1;
}


