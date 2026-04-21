// Function: FUN_0051c2a0
// Address: 0051c2a0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0051c2a0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  *param_2 = 0;
  bVar1 = std::operator==(local_1c,"CRD_NONE");
  if (bVar1) {
    *param_2 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"CRD_UNIFORM");
  if (bVar1) {
    *param_2 = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"CRD_EXPONENTIAL");
  if (bVar1) {
    *param_2 = 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  bVar1 = std::operator==(local_1c,"CRD_NORMAL");
  if (bVar1) {
    *param_2 = 3;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


