/*
 * Program: BF1942_r.exe
 * Function: FUN_0044a185
 * Entry: 0044a185
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044a185(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [132]
  ;
  
  if (param_1 == 1) {
    if ((_DAT_00c1b4dc & 1) == 0) {
      _DAT_00c1b4dc = _DAT_00c1b4dc | 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c1b4b8);
      _atexit(thunk_FUN_00ae6e9a);
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_88,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00c1b4b8);
    *(undefined **)(in_ECX + 0x20) = &DAT_00c1b4b8;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


