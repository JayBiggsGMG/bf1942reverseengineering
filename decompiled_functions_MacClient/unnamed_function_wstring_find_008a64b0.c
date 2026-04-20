/*
 * Program: Battlefield 1942
 * Function: std::wstring::find
 * Entry: 008a64b0
 * Naming: semantic
 */


/* std::wstring::find(std::wstring const&, unsigned long) const */

void __thiscall std::wstring::find(wstring *this,wstring *param_1,ulong param_2)

{
  wstring *pwVar1;
  ulong uVar2;
  wstring *pwStack00000018;
  ulong uStack00000020;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    pwVar1 = param_1 + 4;
    uVar2 = (byte)*param_1 & 0x7f;
  }
  else {
    pwVar1 = *(wstring **)(param_1 + 8);
    uVar2 = *(ulong *)(param_1 + 4);
  }
  pwStack00000018 = this;
  uStack00000020 = param_2;
  find(this,(wchar_t *)pwVar1,param_2,uVar2);
  return;
}


