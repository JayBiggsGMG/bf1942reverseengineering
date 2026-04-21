/*
 * Program: Battlefield 1942
 * Function: std::wstring::resize
 * Entry: 008398e0
 * Naming: semantic
 */


/* std::wstring::resize(unsigned long, wchar_t) */

void __thiscall std::wstring::resize(wstring *this,ulong param_1,wchar_t param_2)

{
  ulong uVar1;
  ulonglong uVar2;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*this & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(this + 4);
  }
  uVar1 = (ulong)uVar2;
  if (uVar2 < param_1) {
    replace(this,uVar1,0,param_1 - uVar1,param_2);
  }
  else {
    replace(this,param_1,uVar1 - param_1,0,L'\0');
  }
  return;
}


