/*
 * Program: Battlefield 1942
 * Function: std::wstring::do_replace
 * Entry: 007f0c40
 * Naming: semantic
 */


/* std::wstring::do_replace(unsigned long, unsigned long, wchar_t const*, wchar_t const*,
   std::random_access_iterator_tag) */

longlong std::wstring::do_replace
                   (longlong param_1,ulonglong param_2,uint param_3,wchar_t *param_4,
                   ulonglong param_5)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  size_t sVar7;
  void *pvVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uStack00000020;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined **local_64;
  char *local_60 [2];
  undefined **local_58;
  char *local_54 [2];
  undefined4 local_4c;
  wchar_t local_48 [2];
  wchar_t *local_44;
  
  puVar6 = (uint *)param_1;
  lVar2 = -(((ulonglong)*(byte *)puVar6 << 0x20) >> 0x27) << 0x20;
  if (lVar2 < 0) {
    uVar13 = (ulonglong)puVar6[2];
    uVar12 = (ulonglong)puVar6[1];
    uVar14 = (ulonglong)*puVar6 & 0x7fffffff;
  }
  else {
    uVar12 = (ulonglong)*(byte *)puVar6 & 0x7f;
    uVar13 = param_1 + 4;
    uVar14 = 2;
  }
  uStack00000020 = param_3;
  if (uVar12 < (param_2 & 0xffffffff)) {
    local_64 = &PTR__logic_error_00966094;
    sVar7 = _strlen("basic_string: out_of_range");
    pvVar8 = operator_new__(sVar7 + 1);
    local_70 = local_70 & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_60,pvVar8,local_70);
    _strcpy(local_60[0],"basic_string: out_of_range");
    local_64 = &PTR__out_of_range_00966028;
    ___throw("!std::exception!!std::logic_error!!std::out_of_range!!",&local_64,
             out_of_range::~out_of_range);
  }
  local_68 = (int)uVar12 - (size_t)param_2;
  puVar5 = &stack0x00000020;
  if (local_68 < uStack00000020) {
    puVar5 = &local_68;
  }
  uVar4 = (int)param_5 - (int)param_4;
  uVar1 = *puVar5;
  uVar15 = (ulonglong)uVar1;
  uVar16 = (longlong)((int)uVar4 >> 2) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0);
  if ((0x3ffffffe < (uVar16 & 0xffffffff)) ||
     ((0x3ffffffe - uVar16 & 0xffffffff) < (uVar12 - uVar15 & 0xffffffff))) {
    local_58 = &PTR__logic_error_00966094;
    sVar7 = _strlen("basic_string: length_error");
    pvVar8 = operator_new__(sVar7 + 1);
    local_6c = local_6c & 0xffffff;
    tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_54,pvVar8,local_6c);
    _strcpy(local_54[0],"basic_string: length_error");
    local_58 = &PTR__length_error_0096605c;
    ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_58,
             length_error::~length_error);
  }
  uVar11 = uVar16 + (uVar12 - uVar15);
  uVar15 = uVar12 - (param_2 + uVar15);
  pwVar9 = (wchar_t *)uVar13;
  if ((uVar11 & 0xffffffff) < uVar14) {
    local_4c = 0;
    local_48[0] = L'\0';
    local_48[1] = L'\0';
    local_44 = (wchar_t *)0x0;
    if ((((uVar15 & 0xffffffff) != 0) &&
        (((uVar16 & 0x3fffffff) * 4 + uVar13 + (param_2 & 0x3fffffff) * 4 & 0xffffffff) <
         (param_5 & 0xffffffff))) &&
       ((param_5 & 0xffffffff) <= (uVar13 + (uVar12 & 0x3fffffff) * 4 & 0xffffffff))) {
      __ZNSbIwSt11char_traitsIwESaIwEE6assignIPKwEERSbIwS0_SaIwEET_S7_PNN10Metrowerks11restrict_toIXsrNS8_4_notINS8_11is_integralIS7_EEEE5valueEvEE4typeE
                (&local_4c,param_4,param_5,0);
      param_4 = local_44;
      if (((ulonglong)(byte)local_4c._0_1_ << 0x20) >> 0x27 == 0) {
        param_4 = local_48;
      }
    }
    if ((uVar15 & 0xffffffff) != 0) {
      iVar3 = (int)((param_2 & 0xffffffff) << 2);
      _wmemmove((wchar_t *)((int)pwVar9 + (int)((uVar16 & 0xffffffff) << 2) + iVar3),
                (wchar_t *)((int)pwVar9 + uVar1 * 4 + iVar3),(size_t)uVar15);
    }
    _wmemmove((wchar_t *)((int)pwVar9 + (int)((param_2 & 0xffffffff) << 2)),param_4,(size_t)uVar16);
    *(undefined4 *)((int)pwVar9 + (int)((uVar11 & 0xffffffff) << 2)) = DAT_008f2ce8;
    if (lVar2 < 0) {
      puVar6[1] = (uint)uVar11;
    }
    else {
      *(byte *)puVar6 = (byte)uVar11 & 0x7f | *(byte *)puVar6 & 0x80;
    }
    ~wstring((wstring *)&local_4c);
  }
  else {
    for (uVar14 = uVar14 + 3; uVar12 = uVar14 & 0xfffffffc, uVar12 < (uVar11 + 1 & 0xffffffff);
        uVar14 = (uVar14 & 0x7ffffffc) * 2 + 3 & 0xffffffff) {
    }
    pwVar10 = operator_new((ulong)(uVar12 << 2));
    if ((param_2 & 0xffffffff) != 0) {
      _wmemcpy(pwVar10,pwVar9,(size_t)param_2);
    }
    uVar4 = (int)param_5 - (int)param_4;
    iVar3 = (int)((param_2 & 0x3fffffff) << 2);
    pvVar8 = (void *)((int)pwVar10 + iVar3);
    _memmove(pvVar8,param_4,(((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0)) * 4);
    if ((uVar15 & 0xffffffff) != 0) {
      _wmemcpy((wchar_t *)((int)pvVar8 + (int)((uVar16 & 0xffffffff) << 2)),
               (wchar_t *)((int)pwVar9 + uVar1 * 4 + iVar3),(size_t)uVar15);
    }
    *(undefined4 *)((int)pwVar10 + (int)((uVar11 & 0xffffffff) << 2)) = DAT_008f2ce4;
    if (lVar2 < 0) {
      operator_delete(pwVar9);
    }
    else {
      *(byte *)puVar6 = *(byte *)puVar6 & 0x7f | 0x80;
    }
    puVar6[2] = (uint)pwVar10;
    puVar6[1] = (uint)uVar11;
    *puVar6 = (uint)uVar12 & 0x7fffffff | *puVar6 & 0x80000000;
  }
  return param_1;
}


