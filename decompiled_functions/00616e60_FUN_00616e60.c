// Function: FUN_00616e60
// Address: 00616e60


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00616e60(basic_istream<char,struct_std::char_traits<char>_> *param_1,int *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"MOVE");
  if (iVar1 == 0) {
    *param_2 = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"ROTATE");
  if (iVar1 == 0) {
    *param_2 = 2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"SCALE");
  *param_2 = (-(uint)(iVar1 != 0) & 0xfffffffd) + 3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


