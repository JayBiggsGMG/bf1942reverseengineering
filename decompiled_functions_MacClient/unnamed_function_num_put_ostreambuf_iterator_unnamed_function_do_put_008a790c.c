/*
 * Program: Battlefield 1942
 * Function: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
 * Entry: 008a790c
 * Naming: semantic
 */


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   long double) const */

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
               (double param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               ios_base *param_5,undefined4 param_6)

{
  longdouble lVar1;
  ushort uVar2;
  ctype *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uStack00000018;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  double dStack0000002c;
  wstring *local_90;
  undefined4 local_80;
  ctype *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  wstring *local_70;
  locale alStack_68 [8];
  undefined8 local_60;
  wstring local_58 [4];
  uint local_54;
  uint *local_50;
  
  uStack00000018 = param_2;
  uStack00000020 = param_4;
  uStack00000028 = param_6;
  dStack0000002c = param_1;
  ios_base::getloc();
  local_90 = (wstring *)(uint)local_90._1_3_;
  pcVar3 = __use_facet<std::ctype<wchar_t>>(alStack_68);
  local_7c = pcVar3;
  locale::~locale(alStack_68);
  uVar4 = 0;
  if (((longlong)dStack0000002c < 0) || ((*(ushort *)(param_5 + 0x30) & 0x800) == 0)) {
    if ((longlong)dStack0000002c < 0) {
      local_90 = (wstring *)0x2d;
      uVar4 = 1;
      local_80 = (**(code **)(*(int *)pcVar3 + 0x28))(pcVar3);
      dStack0000002c = -dStack0000002c;
      local_74 = local_80;
    }
  }
  else {
    local_90 = (wstring *)0x2b;
    uVar4 = 1;
    local_80 = (**(code **)(*(int *)pcVar3 + 0x28))(pcVar3);
    local_78 = local_80;
  }
  local_70 = local_58;
  for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
    *(undefined4 *)(local_70 + uVar5 * 4) = 0;
  }
  local_60 = (longdouble)dStack0000002c;
  lVar1 = local_60;
  local_60._0_4_ = (uint)((ulonglong)dStack0000002c >> 0x20);
  local_60._4_4_ = SUB84(dStack0000002c,0);
  if ((local_60._0_4_ & 0x7ff00000) == 0x7ff00000) {
    if ((((ulonglong)dStack0000002c & 0xfffff00000000) == 0) && (local_60._4_4_ == 0)) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
  }
  else if (((local_60._0_4_ & 0x7ff00000) < 0x7ff00000) &&
          (((ulonglong)dStack0000002c & 0x7ff0000000000000) == 0)) {
    if ((((ulonglong)dStack0000002c & 0xfffff00000000) == 0) && (local_60._4_4_ == 0)) {
      uVar5 = 3;
    }
    else {
      uVar5 = 5;
    }
  }
  else {
    uVar5 = 4;
  }
  local_60 = lVar1;
  if (uVar5 < 3) {
    __put_nan_digits<long_double,std::wstring>(param_5,(longdouble)dStack0000002c,local_90);
  }
  else {
    uVar2 = *(ushort *)(param_5 + 0x30) & 0x104;
    if (uVar2 == 0x100) {
      __put_e_digits<long_double,std::wstring>(param_5,(longdouble)dStack0000002c,local_90);
    }
    else if ((uVar2 < 0x100) && (uVar2 == 4)) {
      __put_f_digits<long_double,std::wstring>(param_5,(longdouble)dStack0000002c,local_90);
    }
    else {
      __put_g_digits<long_double,std::wstring>(param_5,(longdouble)dStack0000002c,local_90);
    }
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58[0] << 0x20) >> 0x27) << 0x20)) {
    local_54 = (byte)local_58[0] & 0x7f;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58[0] << 0x20) >> 0x27) << 0x20)) {
    local_50 = &local_54;
  }
  __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
            (uStack00000018,uStack00000020,param_5,uStack00000028,&local_80,uVar4,local_50,local_54)
  ;
  wstring::~wstring(local_58);
  return;
}


