/*
 * Program: Battlefield 1942
 * Function: std::__putoct<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
 * Entry: 008a82e8
 * Naming: semantic
 */


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__putoct<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, unsigned long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long long, __bool8) */

void std::
     __putoct<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               longlong param_5,longlong param_6,undefined1 param_7)

{
  ctype *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  undefined1 uStack00000033;
  uint local_f0;
  undefined1 auStack_ec [4];
  locale alStack_e8 [8];
  undefined4 local_e0;
  undefined4 auStack_dc [55];
  
  uStack00000018 = param_1;
  uStack0000001c = param_2;
  uStack00000024 = param_4;
  uStack00000033 = param_7;
  ios_base::getloc();
  local_f0 = (uint)local_f0._1_3_;
  pcVar1 = __use_facet<std::ctype<wchar_t>>(alStack_e8,local_f0);
  locale::~locale(alStack_e8);
  puVar3 = &local_e0;
  lVar4 = 0;
  if ((param_6 == 0 && param_5 == 0) || ((*(ushort *)(param_3 + 0x30) & 0x200) != 0)) {
    local_e0 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x30);
    puVar3 = auStack_dc;
    lVar4 = 1;
  }
  if (param_6 != 0 || param_5 != 0) {
    iVar2 = __putdigits<wchar_t,unsigned_long_long>
                      (param_3,param_5,param_6,puVar3,pcVar1,uStack00000033);
    lVar4 = lVar4 + iVar2;
  }
  __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
            (uStack00000018,uStack0000001c,param_3,uStack00000024,auStack_ec,0,&local_e0,lVar4);
  return;
}


