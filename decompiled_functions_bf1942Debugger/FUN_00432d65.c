/*
 * Program: BF1942_r.exe
 * Function: FUN_00432d65
 * Entry: 00432d65
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00432d65(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [132]
  ;
  
  if (param_1 == 1) {
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
              ((basic_istream<char,struct_std::char_traits<char>_> *)local_88,(int *)&DAT_00c1ac20);
    *(undefined **)(in_ECX + 0x20) = &DAT_00c1ac20;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  if (param_1 == 2) {
    if ((_DAT_00c1ac1c & 1) == 0) {
      _DAT_00c1ac1c = _DAT_00c1ac1c | 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c1abf8);
      _atexit(thunk_FUN_00ae6c6b);
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_88,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00c1abf8);
    *(undefined **)(in_ECX + 0x24) = &DAT_00c1abf8;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  if (param_1 == 3) {
    if ((_DAT_00c1ac1c & 2) == 0) {
      _DAT_00c1ac1c = _DAT_00c1ac1c | 2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c1abd4);
      _atexit(thunk_FUN_00ae6c5e);
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_88,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00c1abd4);
    *(undefined **)(in_ECX + 0x28) = &DAT_00c1abd4;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


