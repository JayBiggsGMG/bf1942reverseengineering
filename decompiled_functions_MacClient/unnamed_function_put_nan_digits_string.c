/*
 * Program: Battlefield 1942
 * Function: std::__put_nan_digits<long_double,std::string>
 * Entry: 007f693c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__put_nan_digits<long double, std::string >(std::ios_base&, long double, std::string&)
    */

void std::__put_nan_digits<long_double,std::string>
               (ios_base *param_1,longdouble param_2,string *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  string *psVar4;
  ctype *pcVar5;
  string *psVar6;
  string *in_r6;
  uint local_40;
  locale alStack_38 [8];
  undefined8 local_30;
  string asStack_28 [12];
  string asStack_1c [28];
  
  local_30._0_4_ = (uint)((ulonglong)param_2 >> 0x20);
  local_30._4_4_ = SUB84(param_2,0);
  if ((local_30._0_4_ & 0x7ff00000) == 0x7ff00000) {
    if ((((ulonglong)param_2 & 0xfffff00000000) == 0) && (local_30._4_4_ == 0)) {
      iVar3 = 2;
    }
    else {
      iVar3 = 1;
    }
  }
  else if (((local_30._0_4_ & 0x7ff00000) < 0x7ff00000) &&
          (((ulonglong)param_2 & 0x7ff0000000000000) == 0)) {
    if ((((ulonglong)param_2 & 0xfffff00000000) == 0) && (local_30._4_4_ == 0)) {
      iVar3 = 3;
    }
    else {
      iVar3 = 5;
    }
  }
  else {
    iVar3 = 4;
  }
  local_30 = param_2;
  if (iVar3 == 1) {
    __literal((char *)asStack_28,-0x44);
    string::assign(in_r6,asStack_28);
    string::~string(asStack_28);
  }
  else {
    __literal((char *)asStack_1c,-0x48);
    string::assign(in_r6,asStack_1c);
    string::~string(asStack_1c);
  }
  if ((*(ushort *)(param_1 + 0x30) & 0x4000) != 0) {
    ios_base::getloc();
    local_40 = (uint)local_40._1_3_;
    pcVar5 = __use_facet<std::ctype<char>>(alStack_38,local_40);
    locale::~locale(alStack_38);
    uVar2 = (ulonglong)(LZCOUNT((uint)((byte)*in_r6 >> 7)) << 0x20) >> 0x25;
    if (uVar2 == 0) {
      uVar1 = *(uint *)(in_r6 + 4);
      psVar4 = *(string **)(in_r6 + 8);
    }
    else {
      uVar1 = (byte)*in_r6 & 0x7f;
      psVar4 = in_r6 + 1;
    }
    if (uVar2 == 0) {
      psVar6 = *(string **)(in_r6 + 8);
    }
    else {
      psVar6 = in_r6 + 1;
    }
    (**(code **)(*(int *)pcVar5 + 0xc))(pcVar5,psVar6,psVar4 + uVar1);
  }
  return;
}


