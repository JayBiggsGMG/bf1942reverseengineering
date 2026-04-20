/*
 * Program: Battlefield 1942
 * Function: std::__put_f_digits<long_double,std::wstring>
 * Entry: 008a8f20
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__put_f_digits<long double, std::wstring >(std::ios_base&, long double, std::wstring&)
    */

void std::__put_f_digits<long_double,std::wstring>
               (ios_base *param_1,longdouble param_2,wstring *param_3)

{
  uint uVar1;
  ctype *pcVar2;
  numpunct *pnVar3;
  wchar_t wVar5;
  wchar_t wVar6;
  wchar_t wVar7;
  int iVar4;
  wstring *in_r6;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined1 local_ec;
  locale alStack_a0 [8];
  _BCD a_Stack_98 [12];
  short local_8c;
  wstring local_88 [4];
  uint local_84;
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [100];
  
  ios_base::getloc();
  pcVar2 = __use_facet<std::ctype<wchar_t>>
                     (alStack_a0,(uint)CONCAT21(CONCAT11(uStack_ef,uStack_ee),uStack_ed));
  pnVar3 = __use_facet<std::numpunct<wchar_t>>
                     (alStack_a0,(uint)CONCAT21(CONCAT11(uStack_ee,uStack_ed),local_ec));
  wVar5 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x30);
  wVar6 = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x31);
  wVar7 = (**(code **)(*(int *)pnVar3 + 8))(pnVar3);
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((double)param_2 == 0.0) {
    __put_f_zero<wchar_t,std::wstring>(param_1,wVar5,wVar7,in_r6);
    locale::~locale(alStack_a0);
  }
  else {
    _BCD::_BCD(a_Stack_98,param_2);
    iVar4 = (int)local_8c;
    lVar10 = (ulonglong)uVar1 + (longlong)local_8c + 1;
    if (lVar10 < 0) {
      __put_f_zero<wchar_t,std::wstring>(param_1,wVar5,wVar7,in_r6);
      string::~string((string *)a_Stack_98);
      locale::~locale(alStack_a0);
    }
    else if ((int)lVar10 == 0) {
      if (iVar4 == -1) {
        iVar4 = _BCD::must_round(a_Stack_98,0);
        if (iVar4 == 1) {
          wstring::operator=(in_r6,wVar6);
        }
        else {
          wstring::operator=(in_r6,wVar5);
        }
        if ((*(ushort *)(param_1 + 0x30) & 0x400) != 0) {
          wstring::operator+=(in_r6,wVar7);
        }
      }
      else {
        wstring::operator=(in_r6,wVar5);
        wstring::operator+=(in_r6,wVar7);
        if (iVar4 < -2) {
          wstring::append(in_r6,0xfffffffe - iVar4,wVar5);
        }
        iVar4 = _BCD::must_round(a_Stack_98,0);
        if (iVar4 == 1) {
          wstring::operator+=(in_r6,wVar6);
        }
        else {
          wstring::operator+=(in_r6,wVar5);
        }
      }
      string::~string((string *)a_Stack_98);
      locale::~locale(alStack_a0);
    }
    else {
      _BCD::to_string((int)asStack_7c,(int *)a_Stack_98);
      ctype<wchar_t>::widen(asStack_70);
      wstring::assign(in_r6,(wstring *)asStack_70);
      wstring::~wstring((wstring *)asStack_70);
      string::~string(asStack_7c);
      if (iVar4 < 0) {
        for (uVar9 = 0; uVar9 < 3; uVar9 = uVar9 + 1) {
          *(undefined4 *)(local_88 + uVar9 * 4) = 0;
        }
        wstring::operator=(local_88,wVar5);
        wstring::operator+=(local_88,wVar7);
        if (iVar4 < -1) {
          wstring::append(local_88,0xffffffff - iVar4,wVar5);
        }
        wstring::append(local_88);
        wstring::assign(in_r6,local_88);
        if ((longlong)(-(((ulonglong)(byte)local_88[0] << 0x20) >> 0x27) << 0x20) < 0) {
          uVar8 = (ulonglong)local_84;
        }
        else {
          uVar8 = (ulonglong)(byte)local_88[0] & 0x7f;
        }
        if ((((ulonglong)uVar1 + 2) - uVar8 & 0xffffffff) == 1) {
          wstring::operator+=(in_r6,wVar5);
        }
        wstring::~wstring(local_88);
        string::~string((string *)a_Stack_98);
        locale::~locale(alStack_a0);
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)*in_r6 << 0x20) >> 0x27) << 0x20) < 0) {
          uVar9 = *(uint *)(in_r6 + 4);
        }
        else {
          uVar9 = (byte)*in_r6 & 0x7f;
        }
        wstring::append(in_r6,(uVar1 + iVar4 + 1) - uVar9,wVar5);
        if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar1)) {
          wstring::replace(in_r6,iVar4 + 1,0,1,wVar7);
        }
        numpunct<wchar_t>::grouping();
        wVar5 = (**(code **)(*(int *)pnVar3 + 0xc))(pnVar3);
        __put_grouping_float<wchar_t,std::wstring>(wVar7,wVar5,asStack_64,in_r6);
        string::~string(asStack_64);
        string::~string((string *)a_Stack_98);
        locale::~locale(alStack_a0);
      }
    }
  }
  return;
}


