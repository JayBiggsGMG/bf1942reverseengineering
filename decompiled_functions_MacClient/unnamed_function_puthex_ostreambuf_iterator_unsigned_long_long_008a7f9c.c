/*
 * Program: Battlefield 1942
 * Function: std::__puthex<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
 * Entry: 008a7f9c
 * Naming: semantic
 */


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__puthex<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, unsigned long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long long, __bool8) */

void std::
     __puthex<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  ctype *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000033;
  uint local_e0;
  locale alStack_d8 [8];
  undefined1 local_d0 [12];
  undefined1 auStack_c4 [196];
  
  uVar3 = 0;
  uStack00000018 = param_1;
  uStack0000001c = param_2;
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000033 = param_7;
  ios_base::getloc();
  local_e0 = (uint)local_e0._1_3_;
  pcVar1 = __use_facet<std::ctype<wchar_t>>(alStack_d8,local_e0);
  locale::~locale(alStack_d8);
  if ((*(ushort *)(param_3 + 0x30) & 0x200) != 0) {
    (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x30);
    if ((*(ushort *)(param_3 + 0x30) & 0x4000) == 0) {
      (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x78);
    }
    else {
      (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x58);
    }
    uVar3 = 2;
  }
  iVar2 = __putdigits<wchar_t,unsigned_long_long>
                    (param_3,uStack00000028,uStack0000002c,auStack_c4,pcVar1,uStack00000033);
  __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
            (uStack00000018,uStack0000001c,param_3,uStack00000024,local_d0,uVar3,auStack_c4,iVar2);
  return;
}


