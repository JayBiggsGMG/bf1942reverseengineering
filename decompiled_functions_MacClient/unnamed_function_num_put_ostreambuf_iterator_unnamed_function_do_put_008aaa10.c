/*
 * Program: Battlefield 1942
 * Function: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
 * Entry: 008aaa10
 * Naming: semantic
 */


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   __bool8) const */

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
               (undefined4 param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
               char param_6)

{
  bool bVar1;
  wstring *pwVar2;
  undefined4 uStack00000018;
  int *piStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  char cStack0000002f;
  undefined4 local_80;
  locale alStack_70 [8];
  wstring local_68 [4];
  uint local_64;
  uint *local_60;
  wstring awStack_5c [12];
  wstring awStack_50 [80];
  
  local_80 = CONCAT22(local_80._0_2_,*(ushort *)(param_4 + 0x30));
  uStack00000018 = param_1;
  piStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000028 = param_5;
  cStack0000002f = param_6;
  if ((*(ushort *)(param_4 + 0x30) & 1) == 0) {
    (**(code **)(*param_2 + 0xc))(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    ios_base::getloc();
    local_80 = local_80 & 0xffffff;
    __use_facet<std::numpunct<wchar_t>>(alStack_70,local_80);
    locale::~locale(alStack_70);
    bVar1 = cStack0000002f == '\0';
    if (bVar1) {
      numpunct<wchar_t>::falsename();
      pwVar2 = awStack_50;
    }
    else {
      numpunct<wchar_t>::truename();
      pwVar2 = awStack_5c;
    }
    wstring::wstring(local_68,pwVar2);
    if (bVar1) {
      wstring::~wstring(awStack_50);
    }
    else {
      wstring::~wstring(awStack_5c);
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_68[0] << 0x20) >> 0x27) << 0x20)) {
      local_64 = (byte)local_68[0] & 0x7f;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_68[0] << 0x20) >> 0x27) << 0x20)) {
      local_60 = &local_64;
    }
    __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
              (uStack00000018,uStack00000020,param_4,uStack00000028,0,0,local_60,local_64);
    wstring::~wstring(local_68);
  }
  return;
}


