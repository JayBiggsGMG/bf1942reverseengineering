/*
 * Program: Battlefield 1942
 * Function: std::wstring::find
 * Entry: 007f1060
 * Naming: semantic
 */


/* std::wstring::find(wchar_t const*, unsigned long, unsigned long) const */

longlong __thiscall std::wstring::find(wstring *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  wchar_t *pwVar2;
  wstring *pwVar3;
  wstring *pwVar4;
  ulonglong uVar5;
  wstring *pwVar6;
  ulonglong uVar7;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar5 = (ulonglong)(byte)*this & 0x7f;
    pwVar6 = this + 4;
  }
  else {
    pwVar6 = *(wstring **)(this + 8);
    uVar5 = (ulonglong)*(uint *)(this + 4);
  }
  if (param_2 <= uVar5) {
    pwVar4 = pwVar6 + param_2 * 4;
    for (uVar5 = uVar5 - (longlong)(int)param_2; (ulonglong)param_3 <= (uVar5 & 0xffffffff);
        uVar5 = uVar5 - 1) {
      uVar7 = ((ulonglong)(uint)((int)(param_1 + param_3 * 2) + (3 - (int)param_1)) << 0x20) >> 0x22
      ;
      pwVar2 = param_1;
      pwVar3 = pwVar4;
      if (param_1 + param_3 * 2 <= param_1) {
LAB_007f10dc:
        uVar1 = (int)pwVar4 - (int)pwVar6;
        return (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
      }
      while (*(int *)pwVar2 == *(int *)pwVar3) {
        pwVar2 = pwVar2 + 2;
        pwVar3 = pwVar3 + 4;
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) goto LAB_007f10dc;
      }
      pwVar4 = pwVar4 + 4;
    }
  }
  return -1;
}


