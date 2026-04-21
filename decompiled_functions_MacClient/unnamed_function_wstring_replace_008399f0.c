/*
 * Program: Battlefield 1942
 * Function: std::wstring::replace
 * Entry: 008399f0
 * Naming: semantic
 */


/* std::wstring::replace(unsigned long, unsigned long, unsigned long, wchar_t) */

wstring * __thiscall
std::wstring::replace(wstring *this,ulong param_1,ulong param_2,ulong param_3,wchar_t param_4)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  wchar_t *pwVar4;
  wstring *pwVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulong uStack00000020;
  uint local_50 [20];
  
  lVar2 = -(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20;
  if (lVar2 < 0) {
    pwVar5 = *(wstring **)(this + 8);
    uVar6 = (ulonglong)*(uint *)(this + 4);
    uVar7 = (ulonglong)*(uint *)this & 0x7fffffff;
  }
  else {
    uVar6 = (ulonglong)(byte)*this & 0x7f;
    pwVar5 = this + 4;
    uVar7 = 2;
  }
  uStack00000020 = param_2;
  if (uVar6 < param_1) {
    _fprintf((FILE *)&DAT_00950758,"basic_string: out_of_range");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_50[0] = (int)uVar6 - param_1;
  puVar3 = &stack0x00000020;
  if (local_50[0] < param_2) {
    puVar3 = local_50;
  }
  uVar1 = *puVar3;
  if ((param_3 < 0x3fffffff) &&
     (uVar9 = uVar6 - uVar1,
     (uVar9 & 0xffffffff) <= (0x3ffffffeU - (longlong)(int)param_3 & 0xffffffff))) {
    uVar9 = (longlong)(int)param_3 + uVar9;
    uVar6 = uVar6 - ((longlong)(int)param_1 + (ulonglong)uVar1);
    if ((uVar9 & 0xffffffff) < uVar7) {
      if ((uVar6 & 0xffffffff) != 0) {
        _wmemmove((wchar_t *)(pwVar5 + param_3 * 4 + param_1 * 4),
                  (wchar_t *)(pwVar5 + uVar1 * 4 + param_1 * 4),(size_t)uVar6);
      }
      _wmemset((wchar_t *)(pwVar5 + param_1 * 4),param_4,param_3);
      *(undefined4 *)(pwVar5 + (int)((uVar9 & 0xffffffff) << 2)) = DAT_009139f0;
      if (lVar2 < 0) {
        *(int *)(this + 4) = (int)uVar9;
      }
      else {
        *this = (wstring)((byte)uVar9 & 0x7f | (byte)*this & 0x80);
      }
    }
    else {
      uVar7 = uVar7 + 3;
      while( true ) {
        uVar8 = uVar7 & 0xfffffffc;
        if ((uVar9 + 1 & 0xffffffff) <= uVar8) break;
        uVar7 = (uVar7 & 0x7ffffffc) * 2 + 3 & 0xffffffff;
      }
      pwVar4 = operator_new((ulong)(uVar8 << 2));
      if (pwVar4 == (wchar_t *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      if (param_1 != 0) {
        _wmemcpy(pwVar4,(wchar_t *)pwVar5,param_1);
      }
      _wmemset(pwVar4 + param_1 * 2,param_4,param_3);
      if ((uVar6 & 0xffffffff) != 0) {
        _wmemcpy(pwVar4 + param_1 * 2 + param_3 * 2,(wchar_t *)(pwVar5 + uVar1 * 4 + param_1 * 4),
                 (size_t)uVar6);
      }
      *(undefined4 *)((int)pwVar4 + (int)((uVar9 & 0xffffffff) << 2)) = DAT_009139ec;
      if (lVar2 < 0) {
        operator_delete(pwVar5);
      }
      else {
        *this = (wstring)((byte)*this & 0x7f | 0x80);
      }
      *(wchar_t **)(this + 8) = pwVar4;
      *(int *)(this + 4) = (int)uVar9;
      *(uint *)this = (uint)uVar8 & 0x7fffffff | *(uint *)this & 0x80000000;
    }
    return this;
  }
  _fprintf((FILE *)&DAT_00950758,"basic_string: length_error");
                    /* WARNING: Subroutine does not return */
  _abort();
}


