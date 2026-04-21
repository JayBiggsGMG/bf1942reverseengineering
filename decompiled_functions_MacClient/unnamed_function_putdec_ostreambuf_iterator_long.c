/*
 * Program: Battlefield 1942
 * Function: std::__putdec<char,std::ostreambuf_iterator<char,std::char_traits<char>>,long>
 * Entry: 007f4d8c
 * Naming: semantic
 */


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__putdec<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >, long>(std::ostreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, char, long, __bool8) */

void std::__putdec<char,std::ostreambuf_iterator<char,std::char_traits<char>>,long>
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
               longlong param_5,undefined1 param_6)

{
  ctype *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_60 [4];
  uint local_5c;
  locale alStack_58 [8];
  undefined1 auStack_50 [80];
  
  ios_base::getloc();
  local_5c = local_5c & 0xffffff;
  pcVar1 = __use_facet<std::ctype<char>>(alStack_58,local_5c);
  locale::~locale(alStack_58);
  uVar3 = 0;
  if (((int)param_5 < 0) || ((*(ushort *)(param_3 + 0x30) & 0x800) == 0)) {
    if ((int)param_5 < 0) {
      uVar3 = 1;
      local_60[0] = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x2d);
      param_5 = -param_5;
    }
  }
  else {
    local_60[0] = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x2b);
    uVar3 = 1;
  }
  iVar2 = __putdigits<char,unsigned_long>(param_3,param_5,auStack_50,pcVar1,param_6);
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_2,param_3,param_4,local_60,uVar3,auStack_50,iVar2);
  return;
}


