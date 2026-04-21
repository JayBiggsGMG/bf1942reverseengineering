/*
 * Program: Battlefield 1942
 * Function: std::__putoct<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
 * Entry: 007f4e98
 * Naming: semantic
 */


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__putoct<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >, unsigned long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long long, __bool8) */

void std::__putoct<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
               longlong param_5,longlong param_6,undefined1 param_7)

{
  ctype *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 auStack_70 [4];
  uint local_6c;
  locale alStack_68 [8];
  undefined1 local_60;
  undefined1 auStack_5f [95];
  
  ios_base::getloc();
  local_6c = local_6c & 0xffffff;
  pcVar1 = __use_facet<std::ctype<char>>(alStack_68,local_6c);
  locale::~locale(alStack_68);
  puVar3 = &local_60;
  lVar4 = 0;
  if ((param_6 == 0 && param_5 == 0) || ((*(ushort *)(param_3 + 0x30) & 0x200) != 0)) {
    local_60 = (**(code **)(*(int *)pcVar1 + 0x18))(pcVar1,0x30);
    lVar4 = 1;
    puVar3 = auStack_5f;
  }
  if (param_6 != 0 || param_5 != 0) {
    iVar2 = __putdigits<char,unsigned_long_long>(param_3,param_5,param_6,puVar3,pcVar1,param_7);
    lVar4 = lVar4 + iVar2;
  }
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_2,param_3,param_4,auStack_70,0,&local_60,lVar4);
  return;
}


