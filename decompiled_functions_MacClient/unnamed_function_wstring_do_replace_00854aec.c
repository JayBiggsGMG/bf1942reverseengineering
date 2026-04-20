/*
 * Program: Battlefield 1942
 * Function: std::wstring::do_replace
 * Entry: 00854aec
 * Naming: semantic
 */


/* std::wstring::do_replace(unsigned long, unsigned long, wchar_t const*, wchar_t const,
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
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  void *pvVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uStack00000020;
  uint local_50;
  undefined4 local_4c;
  wchar_t local_48 [2];
  wchar_t *local_44;
  
  puVar6 = (uint *)param_1;
  lVar2 = -(((ulonglong)*(byte *)puVar6 << 0x20) >> 0x27) << 0x20;
  if (lVar2 < 0) {
    uVar15 = (ulonglong)puVar6[2];
    uVar13 = (ulonglong)puVar6[1];
    uVar12 = (ulonglong)*puVar6 & 0x7fffffff;
  }
  else {
    uVar13 = (ulonglong)*(byte *)puVar6 & 0x7f;
    uVar15 = param_1 + 4;
    uVar12 = 2;
  }
  uStack00000020 = param_3;
  if ((param_2 & 0xffffffff) <= uVar13) {
    local_50 = (int)uVar13 - (size_t)param_2;
    puVar5 = &stack0x00000020;
    if (local_50 < param_3) {
      puVar5 = &local_50;
    }
    uVar4 = (int)param_5 - (int)param_4;
    uVar1 = *puVar5;
    uVar10 = (longlong)((int)uVar4 >> 2) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0);
    if ((0x3ffffffe < (uVar10 & 0xffffffff)) ||
       (uVar14 = uVar13 - uVar1, (0x3ffffffe - uVar10 & 0xffffffff) < (uVar14 & 0xffffffff))) {
      _fprintf((FILE *)&DAT_00950758,"basic_string: length_error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    uVar14 = uVar10 + uVar14;
    uVar11 = uVar13 - (param_2 + uVar1);
    pwVar7 = (wchar_t *)uVar15;
    if ((uVar14 & 0xffffffff) < uVar12) {
      local_4c = 0;
      local_48[0] = L'\0';
      local_48[1] = L'\0';
      local_44 = (wchar_t *)0x0;
      if ((((uVar11 & 0xffffffff) != 0) &&
          (((uVar10 & 0x3fffffff) * 4 + uVar15 + (param_2 & 0x3fffffff) * 4 & 0xffffffff) <
           (param_5 & 0xffffffff))) &&
         ((param_5 & 0xffffffff) <= (uVar15 + (uVar13 & 0x3fffffff) * 4 & 0xffffffff))) {
        __ZNSbIwSt11char_traitsIwESaIwEE6assignIPKwEERSbIwS0_SaIwEET_S7_PNN10Metrowerks11restrict_toIXsrNS8_4_notINS8_11is_integralIS7_EEEE5valueEvEE4typeE
                  (&local_4c,param_4,param_5,0);
        param_4 = local_44;
        if (((ulonglong)(byte)local_4c._0_1_ << 0x20) >> 0x27 == 0) {
          param_4 = local_48;
        }
      }
      if ((uVar11 & 0xffffffff) != 0) {
        iVar3 = (int)((param_2 & 0xffffffff) << 2);
        _wmemmove((wchar_t *)((int)pwVar7 + (int)((uVar10 & 0xffffffff) << 2) + iVar3),
                  (wchar_t *)((int)pwVar7 + uVar1 * 4 + iVar3),(size_t)uVar11);
      }
      _wmemmove((wchar_t *)((int)pwVar7 + (int)((param_2 & 0xffffffff) << 2)),param_4,(size_t)uVar10
               );
      *(undefined4 *)((int)pwVar7 + (int)((uVar14 & 0xffffffff) << 2)) = DAT_0091c5d8;
      if (lVar2 < 0) {
        puVar6[1] = (uint)uVar14;
      }
      else {
        *(byte *)puVar6 = (byte)uVar14 & 0x7f | *(byte *)puVar6 & 0x80;
      }
      ~wstring((wstring *)&local_4c);
    }
    else {
      for (uVar12 = uVar12 + 3; uVar13 = uVar12 & 0xfffffffc, uVar13 < (uVar14 + 1 & 0xffffffff);
          uVar12 = (uVar12 & 0x7ffffffc) * 2 + 3 & 0xffffffff) {
      }
      pwVar8 = operator_new((ulong)(uVar13 << 2));
      if (pwVar8 == (wchar_t *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      if ((param_2 & 0xffffffff) != 0) {
        _wmemcpy(pwVar8,pwVar7,(size_t)param_2);
      }
      uVar4 = (int)param_5 - (int)param_4;
      iVar3 = (int)((param_2 & 0x3fffffff) << 2);
      pvVar9 = (void *)((int)pwVar8 + iVar3);
      _memmove(pvVar9,param_4,(((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0)) * 4);
      if ((uVar11 & 0xffffffff) != 0) {
        _wmemcpy((wchar_t *)((int)pvVar9 + (int)((uVar10 & 0xffffffff) << 2)),
                 (wchar_t *)((int)pwVar7 + uVar1 * 4 + iVar3),(size_t)uVar11);
      }
      *(undefined4 *)((int)pwVar8 + (int)((uVar14 & 0xffffffff) << 2)) = DAT_0091c5d4;
      if (lVar2 < 0) {
        operator_delete(pwVar7);
      }
      else {
        *(byte *)puVar6 = *(byte *)puVar6 & 0x7f | 0x80;
      }
      puVar6[2] = (uint)pwVar8;
      puVar6[1] = (uint)uVar14;
      *puVar6 = (uint)uVar13 & 0x7fffffff | *puVar6 & 0x80000000;
    }
    return param_1;
  }
  _fprintf((FILE *)&DAT_00950758,"basic_string: out_of_range");
                    /* WARNING: Subroutine does not return */
  _abort();
}


