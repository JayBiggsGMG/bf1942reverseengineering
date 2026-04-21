/*
 * Program: Battlefield 1942
 * Function: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
 * Entry: 007f43fc
 * Naming: semantic
 */


/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long
   double) const */

void std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
               (double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ios_base *param_5,undefined8 param_6)

{
  string *psVar1;
  uint uVar2;
  ushort uVar3;
  ctype *pcVar4;
  int iVar5;
  undefined8 uVar6;
  double dStack0000002c;
  undefined1 local_60 [4];
  uint local_5c;
  locale alStack_58 [8];
  undefined8 local_50;
  undefined4 local_48;
  uint local_44;
  int local_40;
  
  dStack0000002c = param_1;
  ios_base::getloc();
  local_5c = local_5c & 0xffffff;
  pcVar4 = __use_facet<std::ctype<char>>(alStack_58,local_5c);
  locale::~locale(alStack_58);
  uVar6 = 0;
  if (((longlong)dStack0000002c < 0) || ((*(ushort *)(param_5 + 0x30) & 0x800) == 0)) {
    if ((longlong)dStack0000002c < 0) {
      uVar6 = 1;
      local_60[0] = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,0x2d);
      param_1 = -param_1;
      dStack0000002c = param_1;
    }
  }
  else {
    uVar6 = 1;
    local_60[0] = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,0x2b);
  }
  local_50._0_4_ = (string *)((ulonglong)param_1 >> 0x20);
  psVar1 = local_50._0_4_;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_50._4_4_ = SUB84(param_1,0);
  if (((uint)local_50._0_4_ & 0x7ff00000) == 0x7ff00000) {
    if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_50._4_4_ == 0)) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else if ((((uint)local_50._0_4_ & 0x7ff00000) < 0x7ff00000) &&
          (((ulonglong)param_1 & 0x7ff0000000000000) == 0)) {
    if ((((ulonglong)param_1 & 0xfffff00000000) == 0) && (local_50._4_4_ == 0)) {
      uVar2 = 3;
    }
    else {
      uVar2 = 5;
    }
  }
  else {
    uVar2 = 4;
  }
  local_50 = (longdouble)param_1;
  if (uVar2 < 3) {
    __put_nan_digits<long_double,std::string>(param_5,(longdouble)param_1,psVar1);
  }
  else {
    uVar3 = *(ushort *)(param_5 + 0x30) & 0x104;
    if (uVar3 == 0x100) {
      __put_e_digits<long_double,std::string>(param_5,(longdouble)param_1,psVar1);
    }
    else if ((uVar3 < 0x100) && (uVar3 == 4)) {
      __put_f_digits<long_double,std::string>(param_5,(longdouble)param_1,psVar1);
    }
    else {
      __put_g_digits<long_double,std::string>(param_5,(longdouble)param_1,psVar1);
    }
  }
  iVar5 = local_40;
  uVar2 = local_44;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_48._0_1_ >> 7)) << 0x20) >> 0x25 != 0) {
    iVar5 = (int)&local_48 + 1;
    uVar2 = (byte)local_48._0_1_ & 0x7f;
  }
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_2,param_4,param_5,param_6,local_60,uVar6,iVar5,uVar2);
  string::~string((string *)&local_48);
  return;
}


