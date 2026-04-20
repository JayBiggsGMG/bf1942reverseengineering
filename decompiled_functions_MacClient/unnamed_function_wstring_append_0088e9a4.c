/*
 * Program: Battlefield 1942
 * Function: std::wstring::append
 * Entry: 0088e9a4
 * Naming: semantic
 */


/* std::wstring::append(wchar_t const*) */

void __thiscall std::wstring::append(wstring *this,wchar_t *param_1)

{
  ulong uVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(this + 4);
  }
  replace(this,uVar1,0,param_1);
  return;
}


