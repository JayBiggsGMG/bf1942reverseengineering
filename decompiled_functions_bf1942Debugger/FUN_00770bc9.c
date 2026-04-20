/*
 * Program: BF1942_r.exe
 * Function: FUN_00770bc9
 * Entry: 00770bc9
 * Naming: address-based
 */


void FUN_00770bc9(basic_istream<char,struct_std::char_traits<char>_> *param_1)

{
  int in_ECX;
  char local_28 [36];
  
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
            (param_1,(uint *)(in_ECX + 0x30));
  std::operator>>(param_1,local_28);
  std::basic_istream<char,struct_std::char_traits<char>_>::putback(param_1,local_28[0]);
  std::basic_istream<char,struct_std::char_traits<char>_>::getline(param_1,local_28,0x21);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x3c),local_28);
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
            (param_1,(uint *)(in_ECX + 0x34));
  if (*(uint *)(in_ECX + 0x30) < 2) {
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x34);
  }
  else {
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
              (param_1,(uint *)(in_ECX + 0x38));
  }
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
            (param_1,(float *)(in_ECX + 0x74));
  return;
}


