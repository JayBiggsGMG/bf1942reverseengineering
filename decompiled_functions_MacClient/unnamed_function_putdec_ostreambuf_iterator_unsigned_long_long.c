/*
 * Program: Battlefield 1942
 * Function: std::__putdec<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
 * Entry: 007f4af8
 * Naming: semantic
 */


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__putdec<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >, unsigned long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long long, __bool8) */

void std::__putdec<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  ctype *pcVar1;
  int iVar2;
  undefined1 auStack_60 [4];
  uint local_5c;
  locale alStack_58 [8];
  undefined1 auStack_50 [80];
  
  ios_base::getloc();
  local_5c = local_5c & 0xffffff;
  pcVar1 = __use_facet<std::ctype<char>>(alStack_58,local_5c);
  locale::~locale(alStack_58);
  iVar2 = __putdigits<char,unsigned_long_long>(param_3,param_5,param_6,auStack_50,pcVar1,param_7);
  __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_2,param_3,param_4,auStack_60,0,auStack_50,iVar2);
  return;
}


