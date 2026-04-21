/*
 * Program: Battlefield 1942
 * Function: std::__putdec<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,long>
 * Entry: 008a6df0
 * Naming: semantic
 */


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__putdec<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   long, __bool8) */

void std::__putdec<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,long>
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               longlong param_5,undefined1 param_6)

{
  ctype *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  undefined1 uStack0000002f;
  uint local_e0;
  undefined4 local_dc;
  locale alStack_d8 [8];
  undefined1 auStack_d0 [208];
  
  uStack00000018 = param_1;
  uStack0000001c = param_2;
  uStack00000024 = param_4;
  uStack0000002f = param_6;
  ios_base::getloc();
  local_e0 = (uint)local_e0._1_3_;
  pcVar1 = __use_facet<std::ctype<wchar_t>>(alStack_d8,local_e0);
  locale::~locale(alStack_d8);
  uVar3 = 0;
  if (((int)param_5 < 0) || ((*(ushort *)(param_3 + 0x30) & 0x800) == 0)) {
    if ((int)param_5 < 0) {
      uVar3 = 1;
      local_dc = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x2d);
      param_5 = -param_5;
    }
  }
  else {
    local_dc = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x2b);
    uVar3 = 1;
  }
  iVar2 = __putdigits<wchar_t,unsigned_long>(param_3,param_5,auStack_d0,pcVar1,uStack0000002f);
  __putnumber<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
            (uStack00000018,uStack0000001c,param_3,uStack00000024,&local_dc,uVar3,auStack_d0,iVar2);
  return;
}


