/*
 * Program: Battlefield 1942
 * Function: std::wstring::compare
 * Entry: 008a079c
 * Naming: semantic
 */


/* std::wstring::compare(std::wstring const&) const */

void __thiscall std::wstring::compare(wstring *this,wstring *param_1)

{
  wstring *pwVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    pwVar1 = param_1 + 4;
    uVar2 = (byte)*param_1 & 0x7f;
  }
  else {
    pwVar1 = *(wstring **)(param_1 + 8);
    uVar2 = *(ulong *)(param_1 + 4);
  }
  if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
    uVar3 = *(ulong *)(this + 4);
  }
  else {
    uVar3 = (byte)*this & 0x7f;
  }
  compare(this,0,uVar3,(wchar_t *)pwVar1,uVar2);
  return;
}


