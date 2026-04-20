/*
 * Program: Battlefield 1942
 * Function: std::wstring::reserve
 * Entry: 007f114c
 * Naming: semantic
 */


/* std::wstring::reserve(unsigned long) */

void __thiscall std::wstring::reserve(wstring *this,ulong param_1)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  size_t sVar5;
  void *pvVar6;
  wstring *pwVar7;
  wstring *pwVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 *local_a0 [16];
  uint local_60;
  undefined **local_5c;
  char *local_58 [7];
  undefined1 **local_3c;
  
  local_a0[0] = (undefined1 *)register0x0000000c;
  if (0x3ffffffe < param_1) {
    local_5c = &PTR__logic_error_00966094;
    sVar5 = _strlen("basic_string::reserve length_error");
    pvVar6 = operator_new__(sVar5 + 1);
    local_60 = local_60 & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_58,pvVar6,local_60);
    _strcpy(local_58[0],"basic_string::reserve length_error");
    local_5c = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_5c,
             length_error::~length_error);
  }
  lVar3 = -(((ulonglong)(byte)*this << 0x20) >> 0x27);
  lVar1 = lVar3 << 0x20;
  if (lVar3 << 0x20 < 0) {
    uVar10 = (ulonglong)*(uint *)(this + 4);
    uVar4 = (ulonglong)*(uint *)this & 0x7fffffff;
  }
  else {
    uVar10 = (ulonglong)(byte)*this & 0x7f;
    uVar4 = 2;
  }
  uVar9 = (longlong)(int)param_1;
  if (param_1 < uVar10) {
    uVar9 = uVar10;
  }
  uVar11 = 2;
  if (2 < (uVar9 + 1 & 0xffffffff)) {
    uVar11 = uVar9 + 4 & 0xfffffffc;
  }
  if (uVar11 != uVar4) {
    if (uVar11 == 2) {
      pwVar8 = *(wstring **)(this + 8);
      pwVar7 = this + 4;
      bVar2 = false;
    }
    else {
      if (uVar4 < uVar11) {
        pwVar7 = operator_new((ulong)(uVar11 << 2));
      }
      else {
        local_3c = local_a0;
        pwVar7 = operator_new((ulong)(uVar11 << 2));
      }
      bVar2 = true;
      if (lVar1 < 0) {
        pwVar8 = *(wstring **)(this + 8);
      }
      else {
        pwVar8 = this + 4;
      }
    }
    sVar5 = ((int)((uint)(uVar10 << 2) | (uint)uVar10 >> 0x1e) >> 2) * 4;
    _memmove(pwVar7,pwVar8,sVar5);
    *(undefined4 *)(pwVar7 + sVar5) = 0;
    if (lVar1 < 0) {
      operator_delete(pwVar8);
    }
    *this = (wstring)(bVar2 << 7 | (byte)*this & 0x7f);
    if (bVar2) {
      *(wstring **)(this + 8) = pwVar7;
      *(uint *)(this + 4) = (uint)uVar10;
      *(uint *)this = (uint)uVar11 & 0x7fffffff | *(uint *)this & 0x80000000;
    }
    else {
      *this = (wstring)((byte)uVar10 & 0x7f | (byte)*this & 0x80);
    }
  }
  return;
}


