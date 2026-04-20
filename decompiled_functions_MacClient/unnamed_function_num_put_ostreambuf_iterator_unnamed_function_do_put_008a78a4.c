/*
 * Program: Battlefield 1942
 * Function: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
 * Entry: 008a78a4
 * Naming: semantic
 */


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   double) const */

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
               (undefined8 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uStack00000018;
  int *piStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined8 uStack0000002c;
  
  uStack00000018 = param_2;
  piStack0000001c = param_3;
  uStack00000020 = param_4;
  uStack00000024 = param_5;
  uStack00000028 = param_6;
  uStack0000002c = param_1;
  (**(code **)(*param_3 + 0x20))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


