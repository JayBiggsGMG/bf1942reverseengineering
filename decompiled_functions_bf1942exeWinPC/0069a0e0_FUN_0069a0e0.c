// Function: FUN_0069a0e0
// Address: 0069a0e0


void __thiscall
FUN_0069a0e0(int param_1,basic_istream<char,struct_std::char_traits<char>_> *param_2)

{
  char local_24 [36];
  
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
            (param_2,(uint *)(param_1 + 0x30));
  std::operator>>(param_2,local_24);
  std::basic_istream<char,struct_std::char_traits<char>_>::putback(param_2,local_24[0]);
  std::basic_istream<char,struct_std::char_traits<char>_>::getline(param_2,local_24,0x21);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3c),local_24);
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
            (param_2,(uint *)(param_1 + 0x34));
  if (*(uint *)(param_1 + 0x30) < 2) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x34);
  }
  else {
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
              (param_2,(uint *)(param_1 + 0x38));
  }
  std::basic_istream<char,struct_std::char_traits<char>_>::operator>>
            (param_2,(float *)(param_1 + 0x74));
  return;
}


