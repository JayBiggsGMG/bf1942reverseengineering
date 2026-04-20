/*
 * Program: Battlefield 1942
 * Function: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
 * Entry: 008a77dc
 * Naming: semantic
 */


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long long) const */

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ushort uVar1;
  undefined4 uStack00000020;
  
  uVar1 = *(ushort *)(param_4 + 0x30) & 0x4a;
  uStack00000020 = param_3;
  if (uVar1 == 0x40) {
    __putoct<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
              (param_1,param_3,param_4,param_5,param_6,param_7,0);
  }
  else if ((uVar1 < 0x40) && (uVar1 == 8)) {
    __puthex<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
              (param_1,param_3,param_4,param_5,param_6,param_7,0);
  }
  else {
    __putdec<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>,unsigned_long_long>
              (param_1,param_3,param_4,param_5,param_6,param_7,0);
  }
  return;
}


