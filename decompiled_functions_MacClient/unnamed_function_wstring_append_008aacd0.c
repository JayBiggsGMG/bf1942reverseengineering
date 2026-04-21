/*
 * Program: Battlefield 1942
 * Function: std::wstring::append
 * Entry: 008aacd0
 * Naming: semantic
 */


/* std::wstring::append(unsigned long, wchar_t) */

void __thiscall std::wstring::append(wstring *this,ulong param_1,wchar_t param_2)

{
  ulong uVar1;
  ulong uStack0000001c;
  int iStack00000020;
  
  iStack00000020 = (int)param_2;
  if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = *(ulong *)(this + 4);
  }
  else {
    uVar1 = (byte)*this & 0x7f;
  }
  uStack0000001c = param_1;
  replace(this,uVar1,0,param_1,param_2);
  return;
}


