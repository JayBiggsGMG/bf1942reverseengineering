/*
 * Program: BF1942_r.exe
 * Function: FUN_0045de75
 * Entry: 0045de75
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045de75(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [132]
  ;
  
  if (param_1 == 1) {
    if ((_DAT_00c1bb90 & 1) == 0) {
      _DAT_00c1bb90 = _DAT_00c1bb90 | 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c1bb6c);
      _atexit(thunk_FUN_00ae703a);
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_88,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00c1bb6c);
    *(undefined **)(in_ECX + 0x20) = &DAT_00c1bb6c;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  if (param_1 == 2) {
    if ((_DAT_00c1bb90 & 2) == 0) {
      _DAT_00c1bb90 = _DAT_00c1bb90 | 2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c1bb48);
      _atexit(thunk_FUN_00ae702d);
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_88,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00c1bb48);
    *(undefined **)(in_ECX + 0x24) = &DAT_00c1bb48;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  if (param_1 == 3) {
    if ((_DAT_00c1bb90 & 4) == 0) {
      _DAT_00c1bb90 = _DAT_00c1bb90 | 4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_00c1bb24);
      _atexit(thunk_FUN_00ae7020);
    }
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,param_2,1);
    std::operator>>((basic_istream<char,struct_std::char_traits<char>_> *)local_88,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &DAT_00c1bb24);
    *(undefined **)(in_ECX + 0x28) = &DAT_00c1bb24;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


