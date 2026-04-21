/*
 * Program: Battlefield 1942
 * Function: std::wstring::find_first_of
 * Entry: 0089de64
 * Naming: semantic
 */


/* std::wstring::find_first_of(wchar_t const*, unsigned long, unsigned long) const */

longlong __thiscall
std::wstring::find_first_of(wstring *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  wstring *pwVar3;
  wchar_t *pwVar4;
  wstring *pwVar5;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    pwVar3 = this + 4;
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    pwVar3 = *(wstring **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if ((param_2 < uVar1) && (param_3 != 0)) {
    for (pwVar5 = pwVar3 + param_2 * 4; pwVar5 < pwVar3 + uVar1 * 4; pwVar5 = pwVar5 + 4) {
      pwVar4 = param_1;
      for (uVar2 = 0; uVar2 < param_3; uVar2 = uVar2 + 1) {
        if (*(int *)pwVar5 == *(int *)pwVar4) {
          uVar1 = (int)pwVar5 - (int)pwVar3;
          return (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
        }
        pwVar4 = pwVar4 + 2;
      }
    }
  }
  return -1;
}


