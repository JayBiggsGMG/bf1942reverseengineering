/*
 * Program: Battlefield 1942
 * Function: std::__puthex<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long>
 * Entry: 007f49dc
 * Naming: semantic
 */


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__puthex<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >, unsigned
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long, __bool8) */

void std::__puthex<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long>
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
               undefined8 param_5,undefined1 param_6)

{
  ctype *pcVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  locale alStack_48 [8];
  undefined1 auStack_40 [64];
  
  uVar3 = 0;
  ios_base::getloc();
  local_50 = (uint)local_50._1_3_;
  pcVar1 = __use_facet<std::ctype<char>>(alStack_48,local_50);
  locale::~locale(alStack_48);
  if ((*(ushort *)(param_3 + 0x30) & 0x200) != 0) {
    local_4c = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x30);
    if ((*(ushort *)(param_3 + 0x30) & 0x4000) == 0) {
      local_4b = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x78);
    }
    else {
      local_4b = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x58);
    }
    uVar3 = 2;
  }
  iVar2 = __putdigits<char,unsigned_long>(param_3,param_5,auStack_40,pcVar1,param_6);
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_2,param_3,param_4,&local_4c,uVar3,auStack_40,iVar2);
  return;
}


