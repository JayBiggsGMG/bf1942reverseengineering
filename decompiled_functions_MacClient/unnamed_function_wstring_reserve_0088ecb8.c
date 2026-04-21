/*
 * Program: Battlefield 1942
 * Function: std::wstring::reserve
 * Entry: 0088ecb8
 * Naming: semantic
 */


/* std::wstring::reserve(unsigned long) */

void __thiscall std::wstring::reserve(wstring *this,ulong param_1)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  size_t sVar4;
  wstring *pwVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  wstring *pwVar9;
  
  if (0x3ffffffe < param_1) {
    _fprintf((FILE *)&DAT_00950758,"basic_string::reserve length_error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar1 = -(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20;
  if (lVar1 < 0) {
    uVar8 = (ulonglong)*(uint *)(this + 4);
    uVar3 = (ulonglong)*(uint *)this & 0x7fffffff;
  }
  else {
    uVar8 = (ulonglong)(byte)*this & 0x7f;
    uVar3 = 2;
  }
  uVar7 = (longlong)(int)param_1;
  if (param_1 < uVar8) {
    uVar7 = uVar8;
  }
  uVar6 = 2;
  if (2 < (uVar7 + 1 & 0xffffffff)) {
    uVar6 = uVar7 + 4 & 0xfffffffc;
  }
  if (uVar6 != uVar3) {
    if (uVar6 == 2) {
      pwVar9 = *(wstring **)(this + 8);
      pwVar5 = this + 4;
      bVar2 = false;
    }
    else {
      if (uVar3 < uVar6) {
        pwVar5 = operator_new((ulong)(uVar6 << 2));
        if (pwVar5 == (wstring *)0x0) {
          _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
          _abort();
        }
      }
      else {
        pwVar5 = operator_new((ulong)(uVar6 << 2));
        if (pwVar5 == (wstring *)0x0) {
          _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
          _abort();
        }
        if (pwVar5 == (wstring *)0x0) {
          return;
        }
      }
      bVar2 = true;
      if (lVar1 < 0) {
        pwVar9 = *(wstring **)(this + 8);
      }
      else {
        pwVar9 = this + 4;
      }
    }
    sVar4 = ((int)((uint)(uVar8 << 2) | (uint)uVar8 >> 0x1e) >> 2) * 4;
    _memmove(pwVar5,pwVar9,sVar4);
    *(undefined4 *)(pwVar5 + sVar4) = 0;
    if (lVar1 < 0) {
      operator_delete(pwVar9);
    }
    *this = (wstring)(bVar2 << 7 | (byte)*this & 0x7f);
    if (bVar2) {
      *(wstring **)(this + 8) = pwVar5;
      *(uint *)(this + 4) = (uint)uVar8;
      *(uint *)this = (uint)uVar6 & 0x7fffffff | *(uint *)this & 0x80000000;
    }
    else {
      *this = (wstring)((byte)uVar8 & 0x7f | (byte)*this & 0x80);
    }
  }
  return;
}


