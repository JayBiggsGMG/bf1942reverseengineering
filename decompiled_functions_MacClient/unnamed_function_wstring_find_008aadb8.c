/*
 * Program: Battlefield 1942
 * Function: std::wstring::find
 * Entry: 008aadb8
 * Naming: semantic
 */


/* std::wstring::find(wchar_t, unsigned long) const */

longlong __thiscall std::wstring::find(wstring *this,wchar_t param_1,ulong param_2)

{
  uint uVar1;
  wstring *pwVar2;
  wstring *pwVar3;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    pwVar2 = this + 4;
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    pwVar2 = *(wstring **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if (param_2 < uVar1) {
    for (pwVar3 = pwVar2 + param_2 * 4; pwVar3 < pwVar2 + uVar1 * 4; pwVar3 = pwVar3 + 4) {
      if ((int)param_1 == *(int *)pwVar3) {
        uVar1 = (int)pwVar3 - (int)pwVar2;
        return (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
      }
    }
  }
  return -1;
}


