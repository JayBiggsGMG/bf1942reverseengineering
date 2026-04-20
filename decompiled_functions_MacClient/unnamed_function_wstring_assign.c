/*
 * Program: Battlefield 1942
 * Function: std::wstring::assign
 * Entry: 008398a0
 * Naming: semantic
 */


/* std::wstring::assign(wchar_t const*) */

void __thiscall std::wstring::assign(wstring *this,wchar_t *param_1)

{
  ulong uVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(this + 4);
  }
  replace(this,0,uVar1,param_1);
  return;
}


