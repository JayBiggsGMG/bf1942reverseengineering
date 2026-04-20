/*
 * Program: Battlefield 1942
 * Function: std::__put_f_digits<long_double,std::string>
 * Entry: 007f5b3c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__put_f_digits<long double, std::string >(std::ios_base&, long double, std::string&) */

void std::__put_f_digits<long_double,std::string>
               (ios_base *param_1,longdouble param_2,string *param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ctype *pcVar4;
  numpunct *pnVar5;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar6;
  undefined1 uVar10;
  longlong lVar11;
  string *in_r6;
  uint local_90;
  uint local_8c;
  locale alStack_80 [8];
  _BCD a_Stack_78 [12];
  short local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [68];
  
  ios_base::getloc();
  local_90 = (uint)local_90._1_3_;
  pcVar4 = __use_facet<std::ctype<char>>(alStack_80,local_90);
  local_8c = (uint)local_8c._1_3_;
  pnVar5 = __use_facet<std::numpunct<char>>(alStack_80,local_8c);
  cVar7 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,0x30);
  cVar8 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,0x31);
  cVar9 = (**(code **)(*(int *)pnVar5 + 8))(pnVar5);
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((double)param_2 == 0.0) {
    __ZSt12__put_f_zeroIcSsEvRSt8ios_baseT_S3_RT0_(param_1,cVar7,cVar9,in_r6);
    locale::~locale(alStack_80);
  }
  else {
    _BCD::_BCD(a_Stack_78,param_2);
    iVar6 = (int)local_6c;
    lVar11 = (longlong)local_6c + (ulonglong)uVar1 + 1;
    if (lVar11 < 0) {
      __ZSt12__put_f_zeroIcSsEvRSt8ios_baseT_S3_RT0_(param_1,cVar7,cVar9,in_r6);
      string::~string((string *)a_Stack_78);
      locale::~locale(alStack_80);
    }
    else if ((int)lVar11 == 0) {
      if (iVar6 == -1) {
        iVar6 = _BCD::must_round(a_Stack_78,0);
        if (iVar6 == 1) {
          string::operator=(in_r6,cVar8);
        }
        else {
          string::operator=(in_r6,cVar7);
        }
        if ((*(ushort *)(param_1 + 0x30) & 0x400) != 0) {
          string::operator+=(in_r6,cVar9);
        }
      }
      else {
        string::operator=(in_r6,cVar7);
        string::operator+=(in_r6,cVar9);
        if (iVar6 < -2) {
          string::append(in_r6,-iVar6 - 2,cVar7);
        }
        iVar6 = _BCD::must_round(a_Stack_78,0);
        if (iVar6 == 1) {
          string::operator+=(in_r6,cVar8);
        }
        else {
          string::operator+=(in_r6,cVar7);
        }
      }
      string::~string((string *)a_Stack_78);
      locale::~locale(alStack_80);
    }
    else {
      _BCD::to_string((int)asStack_5c,(int *)a_Stack_78);
      ctype<char>::widen(asStack_50);
      string::assign(in_r6,asStack_50);
      string::~string(asStack_50);
      string::~string(asStack_5c);
      if (iVar6 < 0) {
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        string::operator=((string *)&local_68,cVar7);
        string::operator+=((string *)&local_68,cVar9);
        if (iVar6 < -1) {
          string::append((string *)&local_68,-iVar6 - 1,cVar7);
        }
        string::append((string *)&local_68);
        string::assign(in_r6,(string *)&local_68);
        if (((ulonglong)(byte)local_68._0_1_ << 0x20) >> 0x27 == 0) {
          uVar3 = (ulonglong)(byte)local_68._0_1_ & 0x7f;
        }
        else {
          uVar3 = (ulonglong)local_64;
        }
        if ((((ulonglong)uVar1 + 2) - uVar3 & 0xffffffff) == 1) {
          string::operator+=(in_r6,cVar7);
        }
        string::~string((string *)&local_68);
        string::~string((string *)a_Stack_78);
        locale::~locale(alStack_80);
      }
      else {
        if (((ulonglong)(byte)*in_r6 << 0x20) >> 0x27 == 0) {
          uVar2 = (byte)*in_r6 & 0x7f;
        }
        else {
          uVar2 = *(uint *)(in_r6 + 4);
        }
        string::append(in_r6,(iVar6 + uVar1 + 1) - uVar2,cVar7);
        if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar1)) {
          string::replace(in_r6,iVar6 + 1,0,1,cVar9);
        }
        numpunct<char>::grouping();
        uVar10 = (**(code **)(*(int *)pnVar5 + 0xc))(pnVar5);
        __ZSt20__put_grouping_floatIcSsEvT_S1_RKSsRT0_(cVar9,uVar10,asStack_44,in_r6);
        string::~string(asStack_44);
        string::~string((string *)a_Stack_78);
        locale::~locale(alStack_80);
      }
    }
  }
  return;
}


