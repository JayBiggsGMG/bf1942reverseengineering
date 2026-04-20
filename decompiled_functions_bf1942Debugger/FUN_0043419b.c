/*
 * Program: BF1942_r.exe
 * Function: FUN_0043419b
 * Entry: 0043419b
 * Naming: address-based
 */


void FUN_0043419b(int param_1,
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
              ((basic_istream<char,struct_std::char_traits<char>_> *)local_88,(int *)&DAT_00c1ac68);
    *(undefined **)(in_ECX + 0x20) = &DAT_00c1ac68;
    std::basic_istringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_88);
  }
  return;
}


