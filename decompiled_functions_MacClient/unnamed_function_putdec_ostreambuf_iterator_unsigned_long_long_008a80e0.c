/*
 * Program: Battlefield 1942
 * Function: std::__putdec<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
 * Entry: 008a80e0
 * Naming: semantic
 */


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__putdec<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, unsigned long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long long, __bool8) */

void std::
     __putdec<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  ctype *pcVar1;
  int iVar2;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  undefined1 uStack00000033;
  uint local_e0;
  undefined1 auStack_dc [4];
  locale alStack_d8 [8];
  undefined1 auStack_d0 [208];
  
  uStack00000018 = param_1;
  uStack0000001c = param_2;
  uStack00000024 = param_4;
  uStack00000033 = param_7;
  ios_base::getloc();
  local_e0 = (uint)local_e0._1_3_;
  pcVar1 = __use_facet<std::ctype<wchar_t>>(alStack_d8,local_e0);
  locale::~locale(alStack_d8);
  iVar2 = __putdigits<wchar_t,unsigned_long_long>
                    (param_3,param_5,param_6,auStack_d0,pcVar1,uStack00000033);
  __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
            (uStack00000018,uStack0000001c,param_3,uStack00000024,auStack_dc,0,auStack_d0,iVar2);
  return;
}


