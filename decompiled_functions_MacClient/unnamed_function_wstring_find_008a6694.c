/*
 * Program: Battlefield 1942
 * Function: std::wstring::find
 * Entry: 008a6694
 * Naming: semantic
 */


/* std::wstring::find(wchar_t const*, unsigned long, unsigned long) const */

longlong __thiscall std::wstring::find(wstring *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  wstring *pwVar2;
  wstring *pwVar3;
  wstring *pwVar4;
  wchar_t *pwVar5;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    pwVar2 = this + 4;
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    pwVar2 = *(wstring **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if (param_2 <= uVar1) {
    pwVar3 = pwVar2 + param_2 * 4;
    for (uVar1 = uVar1 - param_2; pwVar5 = param_1, pwVar4 = pwVar3, param_3 <= uVar1;
        uVar1 = uVar1 - 1) {
      while( true ) {
        if (param_1 + param_3 * 2 <= pwVar5) {
          uVar1 = (int)pwVar3 - (int)pwVar2;
          return (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
        }
        if (*(int *)pwVar5 != *(int *)pwVar4) break;
        pwVar5 = pwVar5 + 2;
        pwVar4 = pwVar4 + 4;
      }
      pwVar3 = pwVar3 + 4;
    }
  }
  return -1;
}


