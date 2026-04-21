/*
 * Program: Battlefield 1942
 * Function: std::__putdec<char,std::ostreambuf_iterator<char,std::char_traits<char>>,long_long>
 * Entry: 007f4ba4
 * Naming: semantic
 */


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__putdec<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >, long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long long,
   __bool8) */

void std::__putdec<char,std::ostreambuf_iterator<char,std::char_traits<char>>,long_long>
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
               ulonglong param_5,longlong param_6,undefined1 param_7)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_70 [4];
  uint local_6c;
  locale alStack_68 [8];
  undefined1 auStack_60 [96];
  
  ios_base::getloc();
  local_6c = local_6c & 0xffffff;
  pcVar2 = __use_facet<std::ctype<char>>(alStack_68,local_6c);
  locale::~locale(alStack_68);
  uVar4 = 0;
  if (((param_5 ^ 0x80000000) < 0x80000000) || ((*(ushort *)(param_3 + 0x30) & 0x800) == 0)) {
    if ((param_5 ^ 0x80000000) < 0x80000000) {
      uVar4 = 1;
      local_70[0] = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,0x2d);
      bVar1 = param_6 != 0;
      param_6 = -param_6;
      param_5 = -(bVar1 + param_5);
    }
  }
  else {
    local_70[0] = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,0x2b);
    uVar4 = 1;
  }
  iVar3 = __putdigits<char,unsigned_long_long>(param_3,param_5,param_6,auStack_60,pcVar2,param_7);
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_2,param_3,param_4,local_70,uVar4,auStack_60,iVar3);
  return;
}


