/*
 * Program: Battlefield 1942
 * Function: std::__putdec<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,long_long>
 * Entry: 008a8190
 * Naming: semantic
 */


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__putdec<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   long long, __bool8) */

void std::__putdec<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,long_long>
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               ulonglong param_5,longlong param_6,undefined1 param_7)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  undefined1 uStack00000033;
  uint local_e0;
  undefined4 local_dc;
  locale alStack_d8 [8];
  undefined1 auStack_d0 [208];
  
  uStack00000018 = param_1;
  uStack0000001c = param_2;
  uStack00000024 = param_4;
  uStack00000033 = param_7;
  ios_base::getloc();
  local_e0 = (uint)local_e0._1_3_;
  pcVar2 = __use_facet<std::ctype<wchar_t>>(alStack_d8,local_e0);
  locale::~locale(alStack_d8);
  uVar4 = 0;
  if (((param_5 ^ 0x80000000) < 0x80000000) || ((*(ushort *)(param_3 + 0x30) & 0x800) == 0)) {
    if ((param_5 ^ 0x80000000) < 0x80000000) {
      uVar4 = 1;
      local_dc = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x2d);
      bVar1 = param_6 != 0;
      param_6 = -param_6;
      param_5 = -(bVar1 + param_5);
    }
  }
  else {
    local_dc = (**(code **)(*(int *)pcVar2 + 0x28))(pcVar2,0x2b);
    uVar4 = 1;
  }
  iVar3 = __putdigits<wchar_t,unsigned_long_long>
                    (param_3,param_5,param_6,auStack_d0,pcVar2,uStack00000033);
  __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
            (uStack00000018,uStack0000001c,param_3,uStack00000024,&local_dc,uVar4,auStack_d0,iVar3);
  return;
}


