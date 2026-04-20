/*
 * Program: Battlefield 1942
 * Function: std::__put_e_digits<long_double,std::string>
 * Entry: 007f5f38
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__put_e_digits<long double, std::string >(std::ios_base&, long double, std::string&) */

int std::__put_e_digits<long_double,std::string>
              (ios_base *param_1,longdouble param_2,string *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  uint uVar5;
  ulonglong uVar3;
  int iVar6;
  ulonglong uVar4;
  ulonglong uVar7;
  ctype *pcVar9;
  numpunct *pnVar10;
  char cVar12;
  char cVar13;
  char cVar14;
  string *this;
  ulonglong uVar8;
  uint uVar11;
  uint uVar15;
  longlong in_r6;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined1 auStack_64 [4];
  locale alStack_60 [8];
  _BCD a_Stack_58 [16];
  string asStack_48 [12];
  string asStack_3c [60];
  
  uVar11 = local_68;
  ios_base::getloc();
  local_70 = (uint)local_70._1_3_;
  pcVar9 = __use_facet<std::ctype<char>>(alStack_60,local_70);
  local_6c = (uint)local_6c._1_3_;
  pnVar10 = __use_facet<std::numpunct<char>>(alStack_60,local_6c);
  cVar12 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x30);
  (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x31);
  cVar13 = (**(code **)(*(int *)pnVar10 + 8))(pnVar10);
  if ((*(ushort *)(param_1 + 0x30) & 0x4000) == 0) {
    cVar14 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x65);
  }
  else {
    cVar14 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x45);
  }
  uVar2 = *(ulong *)(param_1 + 0x28);
  this = (string *)in_r6;
  if ((double)param_2 == 0.0) {
    string::operator=(this,cVar12);
    if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar2)) {
      string::operator+=(this,cVar13);
    }
    if (0 < (int)uVar2) {
      string::append(this,uVar2,cVar12);
    }
    string::operator+=(this,cVar14);
    cVar13 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x2b);
    string::operator+=(this,cVar13);
    string::append(this,2,cVar12);
    locale::~locale(alStack_60);
    uVar11 = 0;
  }
  else {
    _BCD::_BCD(a_Stack_58,param_2);
    _BCD::to_string((int)asStack_48,(int *)a_Stack_58);
    ctype<char>::widen(asStack_3c);
    string::assign(this,asStack_3c);
    string::~string(asStack_3c);
    string::~string(asStack_48);
    iVar6 = 0;
    if (((*(ushort *)(param_1 + 0x30) & 0x400) != 0) || (0 < (int)uVar2)) {
      if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
        uVar7 = in_r6 + 1;
      }
      else {
        uVar7 = (ulonglong)*(uint *)(this + 8);
      }
      string::insert(auStack_64,in_r6,uVar7 + 1,cVar13);
      iVar6 = 1;
    }
    uVar7 = (ulonglong)(LZCOUNT((uint)((byte)*this >> 7)) << 0x20) >> 0x25;
    if (uVar7 == 0) {
      uVar5 = *(uint *)(this + 4);
    }
    else {
      uVar5 = (byte)*this & 0x7f;
    }
    uVar15 = iVar6 + uVar2 + 1;
    if (uVar5 < uVar15) {
      if (uVar7 == 0) {
        uVar5 = *(uint *)(this + 4);
      }
      else {
        uVar5 = (byte)*this & 0x7f;
      }
      string::append(this,uVar15 - uVar5,cVar12);
    }
    string::operator+=(this,cVar14);
    if ((int)local_68 < 0) {
      cVar12 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x2d);
      string::operator+=(this,cVar12);
      local_68 = -local_68;
    }
    else {
      cVar12 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x2b);
      string::operator+=(this,cVar12);
    }
    if ((int)local_68 < 10) {
      cVar12 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,0x30);
      string::operator+=(this,cVar12);
      cVar12 = (**(code **)(*(int *)pcVar9 + 0x18))(pcVar9,(char)local_68 + '0');
      string::operator+=(this,cVar12);
    }
    else {
      if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
        uVar7 = (ulonglong)(byte)*this & 0x7f;
      }
      else {
        uVar7 = (ulonglong)*(uint *)(this + 4);
      }
      uVar3 = (ulonglong)local_68;
      while (iVar6 = (int)uVar3, 0 < iVar6) {
        cVar12 = (char)(uVar3 >> 0x18) >> 7;
        cVar12 = (**(code **)(*(int *)pcVar9 + 0x18))
                           (pcVar9,(char)uVar3 +
                                   (((char)(iVar6 / 10) + cVar12) -
                                   ((char)((char)(iVar6 / 0xa000000) + cVar12) >> 7)) * -10 + '0');
        string::operator+=(this,cVar12);
        uVar3 = (longlong)((int)local_68 / 10 + ((int)local_68 >> 0x1f)) +
                (ulonglong)(local_68 >> 0x1f);
        local_68 = (uint)uVar3;
      }
      uVar3 = ((ulonglong)(byte)*this << 0x20) >> 0x27;
      if (uVar3 == 0) {
        uVar4 = (ulonglong)(byte)*this & 0x7f;
        uVar8 = in_r6 + 1;
      }
      else {
        uVar8 = (ulonglong)*(uint *)(this + 8);
        uVar4 = (ulonglong)*(uint *)(this + 4);
      }
      uVar8 = uVar8 + uVar4;
      if (uVar3 == 0) {
        uVar3 = in_r6 + 1;
      }
      else {
        uVar3 = (ulonglong)*(uint *)(this + 8);
      }
      uVar3 = uVar3 + uVar7;
      if ((uVar3 & 0xffffffff) != (uVar8 & 0xffffffff)) {
        while( true ) {
          uVar8 = uVar8 - 1;
          if ((uVar8 & 0xffffffff) <= (uVar3 & 0xffffffff)) break;
          uVar1 = *(undefined1 *)uVar3;
          *(undefined1 *)uVar3 = *(undefined1 *)uVar8;
          uVar3 = uVar3 + 1;
          *(undefined1 *)uVar8 = uVar1;
        }
      }
    }
    string::~string((string *)a_Stack_58);
    locale::~locale(alStack_60);
  }
  return uVar11;
}


