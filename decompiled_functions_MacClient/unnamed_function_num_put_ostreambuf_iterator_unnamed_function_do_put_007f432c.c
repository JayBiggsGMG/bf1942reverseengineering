/*
 * Program: Battlefield 1942
 * Function: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
 * Entry: 007f432c
 * Naming: semantic
 */


/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long long) const */

void std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_4 + 0x30) & 0x4a;
  if (uVar1 == 0x40) {
    __putoct<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
              (param_1,param_3,param_4,param_5,param_6,param_7,0);
  }
  else if ((uVar1 < 0x40) && (uVar1 == 8)) {
    __puthex<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
              (param_1,param_3,param_4,param_5,param_6,param_7,0);
  }
  else {
    __putdec<char,std::ostreambuf_iterator<char,std::char_traits<char>>,unsigned_long_long>
              (param_1,param_3,param_4,param_5,param_6,param_7,0);
  }
  return;
}


