/*
 * Program: Battlefield 1942
 * Function: std::__puthex<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
 * Entry: 007f48b8
 * Naming: semantic
 */


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__puthex<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >, unsigned long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long long, __bool8) */

void std::__puthex<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  ctype *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  locale alStack_58 [8];
  undefined1 auStack_50 [80];
  
  uVar3 = 0;
  ios_base::getloc();
  local_60 = (uint)local_60._1_3_;
  pcVar1 = __use_facet<std::ctype<char>>(alStack_58,local_60);
  locale::~locale(alStack_58);
  if ((*(ushort *)(param_3 + 0x30) & 0x200) != 0) {
    local_5c = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x30);
    if ((*(ushort *)(param_3 + 0x30) & 0x4000) == 0) {
      local_5b = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x78);
    }
    else {
      local_5b = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x58);
    }
    uVar3 = 2;
  }
  iVar2 = __putdigits<char,unsigned_long_long>(param_3,param_5,param_6,auStack_50,pcVar1,param_7);
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_2,param_3,param_4,&local_5c,uVar3,auStack_50,iVar2);
  return;
}


